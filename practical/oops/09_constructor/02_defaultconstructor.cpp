/* Mistake: A constructor with parameters is a PARAMETERIZED constructor, not a default constructor.
   A default constructor takes NO parameters (manual or compiler-generated). */
#include<iostream>
#include<iomanip> // Mistake: Unused header in this code (clean, not a crash).
using namespace std;

class teacher{
    public:
    int salary; // Mistake: Uninitialized if not set in constructor; also 'name' member is missing below.
    teacher(name){ // Mistake: Missing type for 'name' (e.g., string name), missing member assignment, and 'name' is not declared in class.
        
    }
    void teaching(){
        cout<< " the teacher is teaching"<< name ; // Mistake: 'name' is out of scope / undeclared here (and missing #include <string> for std::string).
    }
};

int main(){
    teacher t1; // Mistake: Fails to compile once a parameterized constructor exists unless a default constructor exists or arguments are passed (e.g., teacher t1("Ali");).
    t1.teaching; // Mistake: Missing parentheses '()' to actually call the member function: t1.teaching();
    return 0;
}