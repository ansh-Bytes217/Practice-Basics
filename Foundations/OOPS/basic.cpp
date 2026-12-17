#include <iostream>
#include <string>
using namespace std;

class Employee{
    public :
         string name;
         int employeeId;
         double salary;

       void getDetails(){
        cout << "Enter employee name :";
        getline(cin,name);

        cout << "Enter employee Id :";
        cin >> employeeId;

        cout << "Enter employee salary : ";
        cin >> salary;
        
        cin.ignore();
       }

       void displayDetails(){
         cout << "Employee name : " << name << endl;
         cout << "Employee Id : " << employeeId << endl;
         cout << "Salary : " << salary << endl;
       }
};

int main() {
    Employee e1;
    Employee e2;

    cout << "Enter details of Employee 1\n";
    e1.getDetails();

    cout << "Enter details of Employee 2\n";
    e2.getDetails();

    cout << "\nEmployee Records:\n";
    e1.displayDetails();
    e2.displayDetails();
    
    return 0;
}