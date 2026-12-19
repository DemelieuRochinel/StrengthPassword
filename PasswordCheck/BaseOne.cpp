#include "BaseOne.h"
#include <iostream> // this library will give me the standard input and output of the 
#include <string> // this will give me the string and the getkine
#include <cctype> 
using namespace std;
    

double PasswordCheck(){
     string holdPassword; // this will get the input that i just enter for the console 
     int score = 0;


    cout<<"Please Enter you Password: ";

    getline(std::cin, holdPassword);

    int TheLength = holdPassword.length();

    if(TheLength < 8){std::cout<<"the password must be at least 8 character. \n";}
    
    
    //now when it return i have to check it if i containe any of this boolean
    bool hasUpper = false;
    bool hasLower = false; 
    bool hasSymbole = false;
    bool hasDigit = false;

    for(char c : holdPassword){

        //the static_cast<unsigned char>(c) convert c to an unsigend char but it doesn't change thhe original c.
        if(isupper(static_cast<unsigned char>(c))) {
            hasUpper = true;
        }

        if(islower(static_cast<unsigned char>(c))) {
            hasLower = true;
        }

        if(isdigit(static_cast<unsigned char>(c))) {
            hasDigit = true;
        }

        if(ispunct(static_cast<unsigned char>(c))) {
            hasSymbole = true;
        }
    }


    if(!hasDigit){cout<<"Please your password must have a number \n";}
    if(!hasLower){cout<<"Please your password must have a small letter \n";}
    if(!hasUpper){cout<<"Please your password must have a capital letter \n";}
    if(!hasSymbole){cout<<"Please your password must have a symbole \n";}
    
        if(TheLength >= 8){
            score++;
        } 

        if(hasUpper){score++;}
        if(hasDigit){score++;}
        if(hasLower){score++;}
        if(hasSymbole){score++;}

        if(score == 5){
            cout<<"Strong password \n";
            cout<<"The password is valie! \n";
        }
        else if (score >= 3)
        {
            cout<<"Medium password \n";
        }
        else{
            cout<<"Weak password\n";
        }

        return 0;

}
