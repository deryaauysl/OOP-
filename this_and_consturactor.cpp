// chaining olan

#include <iostream>
using namespace std;

class Student
{
public:
    Student(string name, int age);

    Student &setName(string name);
    Student &setAge(int age);
    void printInfo();

private:
    string name;
    int age;
};

Student ::Student(string name, int age)
{
    this->name = name;
    this->age = age;
}

Student &Student::setName(string name)
{
    this->name = name;
    return *this;
}

Student &Student::setAge(int age)
{
    this->age = age;
    return *this;
}

void Student::printInfo()
{
    cout << "Name: " << name << ", Age: " << age << endl;
}

int main()
{
    Student s("Derya", 25);
    s.setName("Derya Uysal").setAge(26).printInfo();

    return 0;
}