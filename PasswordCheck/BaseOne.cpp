#include "BaseOne.h"
#include <iostream> // this library will give me the standard input and output of the 
#include <string> // this will give me the string and the getkine
#include <cctype> 

double PasswordCheck(){
     std::string holdPassword; // this will get the input that i just enter for the console 
     int score = 0;


    std::cout<<"Please Enter you Password: ";

    std::getline(std::cin, holdPassword);

    int TheLength = holdPassword.length();

    if(TheLength < 8){std::cout<<"the password must be at least 8 character. \n";}
    
    
    //now when it return i have to check it if i containe any of this boolean
    bool hasUpper = false;
    bool hasLower = false; 
    bool hasSymbole = false;
    bool hasDigit = false;

    for(char c : holdPassword){

        //the static_cast<unsigned char>(c) convert c to an unsigend char but it doesn't change thhe original c.
        if(std::isupper(static_cast<unsigned char>(c))) {
            hasUpper = true;
        }

        if(std::islower(static_cast<unsigned char>(c))) {
            hasLower = true;
        }

        if(std::isdigit(static_cast<unsigned char>(c))) {
            hasDigit = true;
        }

        if(std::ispunct(static_cast<unsigned char>(c))) {
            hasSymbole = true;
        }
    }


    if(!hasDigit){std::cout<<"Please your password must have a number \n";}
    if(!hasLower){std::cout<<"Please your password must have a small letter \n";}
    if(!hasUpper){std::cout<<"Please your password must have a capital letter \n";}
    if(!hasSymbole){std::cout<<"Please your password must have a symbole \n";}
    
        if(TheLength >= 8){
            score++;
        } 

        if(hasUpper){score++;}
        if(hasDigit){score++;}
        if(hasLower){score++;}
        if(hasSymbole){score++;}

        if(score == 5){
            std::cout<<"Strong password \n";
            std::cout<<"The password is valie \n!";
        }
        else if (score >= 3)
        {
            std::cout<<"Medium password \n";
        }
        else{
            std::cout<<"Weak password\n";
        }

        return 0;

}
