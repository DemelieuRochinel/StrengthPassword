#include <iostream> // this library will give me the standard input and output of the 
#include "BaseOne.h"
#include "../CalculateNumbers/math1.h"
#include "../TerminalToDoList/ListTodo.h"

using namespace std;


int main() {
    // the problem was at the level of passing the parrameter into the function.
    calcul();

    //the main password check for the password...
    cout<<PasswordCheck();

    Oplist();

   return 0;
}