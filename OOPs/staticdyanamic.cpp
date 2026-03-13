#include <iostream> 
using namespace std  ; 

class Hero {

    //properties
    private :
    int health ; 

    public :
    char level ; 

    int gethealth() {
        return health ; 
    }

    void sethealth ( int h ){
        health = h ; 
    }

};

int main () { 

    //static allocation 
    Hero a ; 

    a.sethealth(70) ;
    a.level = 'B' ; 
    cout << "Health is " << a.gethealth() << endl ;
    cout << "Level is " << a.level << endl ;

    //dynamic allocation
    // 2 ways h dynamic me access krne ke liye 
    // 1st - (*b) and 2nd b-> 
    
    Hero *b = new Hero ;  

    b-> level = 'A' ; 
    (*b).sethealth(80) ; 

    cout << "Health is " << (*b).gethealth() << endl ;
    cout << "Level is " << (*b).level << endl ;

    //OR 

    cout << "Health is " << b->gethealth() << endl ;
    cout << "Level is " << b->level << endl ;
    

}