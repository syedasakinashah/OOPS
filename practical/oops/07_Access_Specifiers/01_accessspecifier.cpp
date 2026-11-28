/*  Access specifiers are the keywords in cpp that define 
    the accessibility or visibiity of class member or member function.
    There are three types of access specifiers.
        public: The data member and member function written
                 inside the class can be accessed outside of
                 the class too.

        private: The data member and member function written
                 inside the class cannot be accessed outside of
                 the class ( means in int main ).
         
        protected: The data member and member function written
                   inside the class can be accessed inside
                   the class and by its derived class,
                   but cannot be accessed outside of
                   the class directly.( This concept is mosty used in inheritence )
*/
// example

#include<iostream>
#include<iomanip>
using namespace std;
class Teacher{
    public:
        string name; // can be accessed outside. 
    private:
        int password= 1234; // Can not be assessed outside. 
    protected:
     /* For this we need a parent and a child class because
        only the child can access it.*/
        int salary = 5000; // parent class + child class
    class CollegeTeacher : public Teacher{
        public:
        void show(){
            cout << " Name :" << name << endll;
            // Salary is protected so that we can use child. 
            cout << " salary : " << salary  << endl;
            // Password is private so that we cant use it here.
        }
    };

   
};
int main(){
    CollegeTeacher t1;
    t1.name = "ali"; // Its in public thats why useable.
    t1.show();
    // Private can be changed by the set function.
    
    return 0;

}