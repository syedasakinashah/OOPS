#include<iostream>
#include<string>
using namespace std;

class Teacher {
public: // Access modifiers
    // Properties / Attributes
    string name;
    string Dept;
    int age;

    // Methods / Member Functions
    void changeDept(string newDept) {
        Dept = newDept;
    }
};

int main() {
    Teacher t1;

    t1.name = "nina";

    cout << t1.name;

    return 1;

    
}