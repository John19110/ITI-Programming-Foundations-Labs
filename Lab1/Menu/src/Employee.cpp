#include "Employee.h"
#include "Menu.h"
#include <iostream>
#include <string>
#include <limits>  
#include"Stack.h"

using namespace std;

Employee::Employee() {
  this->name = "";
  this->age = 0;
  this->salary = 0;
  this->department = "";
}

Employee::Employee(string name, int age, int salary, string department) {
  this->name = name;
  this->age = age;
  this->salary = salary;
  this->department = department;
}

Employee Employee::inputEmployee() {
  string name;
  string department;
  int age;
  int salary;

  Menu::stringValidation(name, "Enter Employee Name: ");
  Menu::integerValidation(age, "Enter Employee Age: ", 1, 120);
  Menu::integerValidation(salary, "Enter Employee Salary: ", 1, 10000000);
  Menu::stringValidation(department, "Enter Employee Department: ");

  return Employee(name, age, salary, department);
}

void Employee::addFixedNumber() {
  int count;

  Menu::integerValidation(count,
                          "How many employees do you want to add? ", 1,
                          MAX_EMPLOYEES);


  Stack Employees(count);

  for (int i = 0; i < count; i++) {
    cout << "\n========== Employee " << i + 1
         << " ==========\n";

        Employees.push(Employee::inputEmployee());

  }

  cout << "\n========== Employees Created ==========\n";

      Employees.display();

}

void Employee::addUntilFinished() {
  int capacity = 20;
  int count = 0;

    Stack* employees=new Stack(capacity);

  char choice = 'y';

  while (choice == 'y' || choice == 'Y') {
    if (count == capacity) {
      int newCapacity = capacity * 2;
      Stack* newEmployees = new Stack(newCapacity);

      delete employees;
      employees = newEmployees;
      capacity = newCapacity;
    }

    cout << "\n========== Employee " << count + 1<< " ==========\n";

    employees->push( Employee::inputEmployee());
    count++;

    cout << "\nAdd another employee? (y/n): ";
    cin>>choice;;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
  }

  cout << "\n========== Employees Created ==========\n";

      employees->display();


  delete employees;
}
