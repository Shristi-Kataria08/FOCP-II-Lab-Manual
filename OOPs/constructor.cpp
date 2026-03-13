#include <iostream> 
using namespace std  ; 

class Hero {

    //properties
    public :  
    int health ; 
    char level ;

    // our own constructor 
    Hero () {
        // constructor called 
        cout << "Constructor called " << endl ; 
    }

};

int main () {

    //creation of object statically 
    
    cout << "Hi" << endl ; 
    Hero ramesh ;   
    cout << "Hola " << endl ; 

    // creation dynamically 
    Hero *h = new Hero ; 





 
}