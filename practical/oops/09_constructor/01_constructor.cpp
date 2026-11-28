/* 
Definition: A constructor is a special member function of a class that is 
            automaticaly called when an object of that class is created it is used to 
            initialize objects. 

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

    // Default constructor ( Teacher(){The body stays empty }) will automaticaly written 

    int salary(){ // Variable is salary also function name is salary too - wrong.
        cout<< " the salary is  "<< salary;
        // Here is no return , if we dont want to return anything then we should make a void function.
    }

};
int main(){
    Teacher t1;
    t1.salary();
    return 0;

}