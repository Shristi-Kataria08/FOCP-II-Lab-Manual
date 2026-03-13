//we can also create class in diffewrent file and jb usko kisi dusri file me access krn aho toh 
//starting me likh do (  #include <Hero.cpp   ) [suppopse file ka naam hero h ]

#include <iostream> 
using namespace std  ; 

class Hero {

    //properties
    public : 
    char Name[100] ; 
    int health ; 
    char level ; 

};

int main () {

    //creation of object 
    Hero ramesh ; 

    ramesh.health = 80 ; 
    ramesh.level = 'B' ; 

    cout << "health is :" << ramesh.health << endl ;
    cout << "level is :" << ramesh.level << endl ;



}