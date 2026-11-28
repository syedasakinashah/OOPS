// Definition
/*  A setter  is a member function used to modify  or update
    the values of a private data member of a class.

( Means we have written some value in the private access specifier
  of the class so we cant access it directly outside the class or
  inside any other function of the class but theres a way too access 
  it which is get function. But with get first we have to set the value then we will get it.
  It gets the value of a private data outside 
  the private and then we can change that value. )*/

// Practical

#include<iostream>
#include<iomanip>
using namespace std;
class Teacher{
    
    private:
     // This can not be accessed outside but we will use get function by which it can be accessed.
     int salary=6000;
    public: // This can be accessed anywhere.
        string name;

    void teaching(){
        cout<< " teacher "<< name <<" is teaching in the class room ";
      


    }
    void setsalary(int s){
        salary = s;

    }
    int getsalary(){
        cout<<"The salary is "<< salary;
        return salary;
    }

    


};
int main(){
    Teacher t1;
    t1.name = " Ali";
    t1.teaching();
    cout << endl;

    t1.setsalary(7000); // Tirst set
    t1.getsalary(); // Then get

    return 0;

}

