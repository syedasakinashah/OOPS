// Definition
/*  A Getter is a member function used to access or retrive 
the values of a private data member of a class.

( Means we have written some value in the private access specifier
  of the class so we cant access it directly outside the class or
  inside any other function of the class but theres a way too access 
  it which is get function. It gets the value of a private data outside 
  the private and then we can change that value. )*/

// Practical

#include<iostream>
#include<iomanip>
using namespace std;
class Teacher{
    
    private:
     // This can not be accessed outside but we will use get function by which it can be accessed.
     int salary=6000;
    public: // This can be assessed anywhere.
        string name;

    void teaching(){
        cout<< " teacher "<< name <<" is teaching in the class room ";
        /* name set hi nhi kiya aur teaching bhi call nhi kiya */


    }
    void setsalary(int salary){
        salary = 7000;/* yahn 2 salary ho gay hy ak uper private wala,
         ek function ke andr wala, yeh line salary = 7000 ko hi 7000 kr rhi hy uper waly ko change nhi kr rhi hy 
         aisy shadowing bolty hain */

    }
    int getsalary(){
        cout<<"The salary is "<< salary;
        return salary;
    }

    


};
int main(){
    Teacher t1;
    t1.salary();/* salary ak variable hy koi function nhi aur
                wo bhi private hy to ausy bahr sy access nhi kr skty */
    return 0;

}

