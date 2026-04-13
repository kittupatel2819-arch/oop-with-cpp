#include<iostream>
#include<string>
using namespace std;

class Teacher{
    public:
    //properties/attributes
    string name;
    string dept;
    string subject;
    double salary;

    //methods/member functios
    void changeDept(string newDept){
        dept=newDept;
    }

};

int main(){
    Teacher t1;
    t1.name="Keyur Patel";
    t1.dept="Information Technology";
    t1.subject="c++";
    t1.salary=30000;
    cout<<t1.name<<endl;
    return 0;
}