/* An object is an instance of a class that holds actual 
   values for the attributes and can perform the functions (methods)
   defined inside the class."*/

// Example

#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
class Teacher{
    public:
        string name;
        string subject;
        void teaching(){
            cout<<"Sir "<<name <<" is not teaching "<<subject<<endl;

        }
};
int main(){
    Teacher t1;
    t1.name="asad";
    t1.subject="urdu";
    t1.teaching();
    return 0;
}