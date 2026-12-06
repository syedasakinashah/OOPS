/* Definition: A constructor is a special member function of a class that is 
            automaticaly called when an object of that class is created it is used to 
            initialize objects.*/
/*
Concept : Means when we create an object in the main function ,
          a constructor with the same name as the class name is automatically
          called but it is not showed, just to show that the object is created.
*/
// Example :
#include<iostream>
#include<iomanip>
using namespace std;
class Teacher{
    public:
    int salary = 5000;

    // Default constructor is a constructor with the no aguments 
    Teacher(){
        
    }

    int earning(){ 
        cout<< " The salary is  "<< salary;
        
        return 0;
    }

};
int main(){
    Teacher t1;
    t1.earning();
    return 0;

}