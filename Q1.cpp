#include <iostream> 
using namespace std ; 

int main ( ){ 

    cout << "Enter the marks of students " ; 
    int a ; 
    cin >> a ; 
    int b ; 
    cin >> b; 
    int c ; 
    cin >> c ; 

    int total = a+b+c ; 
    float average = (total/3 )  ; 

    cout << "Average is " << average << endl ;


}