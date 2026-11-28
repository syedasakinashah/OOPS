/* Member function is a function written inside a class ,
   used to perform specific operations on the data members 
   written inside that class*/

#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
class Student{
    public:
        int age;
        string name ;
        void student(){ //Member function
            cout<< name << " is studying";
            
        }

};
int main(){
    Student s1;
    s1.name = " nina ";
    s1.age = 19 ;
    s1.student();
    return 0;

}
