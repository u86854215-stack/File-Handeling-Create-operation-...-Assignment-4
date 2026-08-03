#include <iostream>
#include <fstream>
using namespace std;

int main()
{
ofstream file("students.txt", ios::out);
 if (!file.is_open())
    {
cout << "Error! File could not be created." << endl;
 return 1;
    }
int rollNo;
string name;
float marks;
cout << "Enter details of 5 students:\n";
 for (int i = 1; i <= 5; i++)
    {
cout << "Student " << i << endl;
cout << "Enter Roll Number: ";
cin >> rollNo;
cout << "Enter Name: ";
cin >> name;
cout << "Enter Marks: ";
cin >> marks;
file << rollNo << " "<< name << " " << marks << endl;}
file.close();
cout << "\nRecords saved successfully." << endl;
 return 0;
}
