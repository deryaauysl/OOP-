// chaining olmayan

#include <iostream>

using namespace std;

class Student
{
public:
    Student(string name, int age);
    void setName(string name);
    void setAge(int age);

    void printInfo();

private:
    string name;
    int age;
};

Student::Student(string name, int age)
{
    this->name = name;
    this->age = age;
}

void Student::setName(string name)
{
    this->name = name;
}

void Student::setAge(int age)
{
    this->age = age;
}

void Student::printInfo()
{
    cout << "Name: " << name << ", Age: " << age << endl;
}

int main()
{

    Student s1("Derya", 25);

    s1.printInfo();
    s1.setName("Derya Uysal");
    s1.setAge(22);
    s1.printInfo();

    return 0;
}

