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

    char getlevel() {
        return level; 
    }

    void sethealth ( int h ) {
        health = h ; 
    }

    void setlevel ( char ch ) {
        level = ch ; 
    }

};

int main () {

    //creation of object 
    Hero ramesh ; 
    cout << " size of ramesh " << sizeof(ramesh) <<endl ;

    cout << "Ramesh health is:" << ramesh.gethealth() << endl ;  // here ramdom value aayegi because koi bhi garbage value aayegi 

    // use setter to set the value 
    ramesh.sethealth(80) ;  
    ramesh.level = 'B' ; 

    cout << "health is :" << ramesh.gethealth() << endl ;
    cout << "level is :" << ramesh.level << endl ;



}