/* Access specifiers are the keywords in cpp that deine 
    the accessibility or visibiity of class member or member function.
There are three types of access specifiers.
public: The data member and member function written
         inside the class can be accessed outside of
         the class too.

private: The data member and member function written
         inside the class cannot be accessed outside of
         the class.
         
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
        string name; // sab use kr skty hy 
    private:
        int password= 1234; // sirf aisi cllass my 
    protected:
     /* aisky liya hamyn ak parent and ak chilld clllass chahiya hoti hy kuky just 
        child hi protected ko use kr skta hy.*/
        int salary = 5000; // isi class + child class
    class CollegeTeacher : publllic Teacher{
        public:
        void show(){
            cout << " Name :" << name << endll;
            // salary protected hy ais liya child use kr skta hy 
            cout << " salary : " << salary  << endl;
            // password private hy ais liya yhn bhi nhi chaly ga
        }
    };

   
};
int main(){
    CollegeTeacher t1;
    t1.name = "ali"; // publlic hy ais liya chal gya;
    t1.show();
    // privt ko set sy change kr skty hain.
    // pehy meny yhn pr vod function likh diya tha but main my function nhi likha jata
    //t1.employe(); yeh function protected my liha tha to yeh bahr calll nhi ho skta 
    return 0;

}