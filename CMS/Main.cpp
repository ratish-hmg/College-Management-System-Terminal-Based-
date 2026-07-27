#include<iostream>
#include<fstream>
using namespace std;

class Student{
    public:
        string name;
        int roll;
        string email;
        string course;
        int semester;


        void SetDetails(){
            cout << "Enter the name of Student:\t";
            getline(cin, name);
            cout << "\nEnter the roll number:\t";
            cin >> roll;
            cin.ignore(); // To ignore the newline character left in the buffer
            cout << "\nEnter the email:\t";
            getline(cin, email);
            cout << "\nEnter the course:\t";
            getline(cin, course);
            cout << "\nEnter the semester:\t";
            cin >> semester;
            cin.ignore(); // To ignore the newline character left in the buffer
        }
};

class Employee{
    public:
        string name;
        int id;
        int salary;
        string position;
        

        void SetDetails(){
            cout << "Enter the name of Employee:\t";
            getline(cin, name);
            cout << "\nEnter the ID:\t";
            cin >> id;
            cin.ignore(); // To ignore the newline character left in the buffer
            cout << "\nEnter the salary:\t";
            cin >> salary;
            cin.ignore(); // To ignore the newline character left in the buffer
            cout << "\nEnter the position:\t";
            getline(cin, position);
        }
};

class Teacher : public Employee{
    public:
        string subject;

        void SetDetails(){
            Employee::SetDetails();
            cout << "\nEnter the subject:\t";
            getline(cin, subject);
        }

};


void AddStudent(){
    Student s1;
    s1.SetDetails();
    fstream Studentfile("Student.txt",ios::app);
    Studentfile << "Name: " << s1.name
         << "\tRoll: " << s1.roll
         << "\t Email: " << s1.email
         << "\tCourse: " << s1.course
         << "\tSemester: " << s1.semester << endl;
}

void AddEmployee(){
    Employee e1;
    e1.SetDetails();
    fstream Employeefile("Employee.txt",ios::app);
    Employeefile << "Name: " << e1.name
         << "\tRoll: " << e1.id
         << "\t Email: " << e1.salary
         << "\tCourse: " << e1.position<< endl;
}

void AddTeacher(){
    Teacher t1;
    t1.SetDetails();
    
}

int main(){
    cout<<"------Welcome to College Management System------\n";
    int choice;
    cout<<"1. Add Student\n";
    cout<<"2. Add Employee\n";
    cout<<"3. Add Teacher\n";
    cout<<"Enter your choice:\t";
    cin >> choice;
    cin.ignore(); // To ignore the newline character left in the buffer

    return 0;
}