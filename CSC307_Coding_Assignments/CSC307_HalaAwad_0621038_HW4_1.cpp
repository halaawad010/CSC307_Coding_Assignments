#include <iostream>
using namespace std;

    struct Employee
{
    string firstName;
    string lastName;
    int personID;
    string deptID;
    double yearlySalary;
    double monthlySalary;
    double yearToDatePaid;
    double monthlyBonus;
};

int main()
{
    Employee test = {"Jackie", "Hong", 1, "Temp01", 120000, 10000, 240000.00, 1000.00};
    Employee employees[50];
    for(int i = 0; i < 50; i++)
    {
        employees[i] = test;
        employees[i].personID = i + 1;
    }
    cout << "Details of employees" << endl;
    for (int x = 0; x < 50; x++) {
        cout << x + 1 <<  "\t" << employees[x].firstName << "\t" << employees[x].lastName << "\t" <<  employees[x].deptID << "\t" << employees[x].yearlySalary << "\t" << employees[x].monthlySalary << "\t" << employees[x].yearToDatePaid << "\t" << employees[x].monthlyBonus << endl;
    
    }

    return 0;
}
