/* Parameterized constructor: A constructor that we write manually with parameters
   to pass values when an object is created. */

#include <iostream>
#include <string>
using namespace std;

class teacher {
public:
    string name;
    int salary;

    // Parameterized constructor: assigns passed values to class members
    teacher(string teacherName, int teacherSalary) {
        name = teacherName;
        salary = teacherSalary;
    }

    void teaching() {
        cout << "The teacher " << name << " is teaching and salary is " << salary << '\n';
    }
};

int main() {
    teacher t1("Sara", 50000); // Passing values into the constructor
    t1.teaching();             // Calling the member function
    return 0;
}
////