// Q1

#include <iostream>
using namespace std;

class Student
{
public:
    Student(string name, int age);

    friend ostream &operator<<(ostream &out, const Student &s1);

    bool operator==(const Student &other);
    bool operator!=(const Student &other);

private:
    string name = "";
    int age = 0;
};

ostream &operator<<(ostream &out, const Student &s1)
{
    out << "Student name: " << s1.name << endl;
    out << "Student age: " << s1.age << endl;
    return out;
}

bool Student::operator==(const Student &other)
{

    return (name == other.name && age == other.age);
}

bool Student::operator!=(const Student &other)
{

    return (name != other.name || age != other.age);
}

// Q2

#include <iostream>
#include <vector>
using namespace std;

// Student sınıfı daha önce tanımlandığı varsayılıyor
class Student {
public:
    Student(string name, int age) {
        this->name = name;
        this->age = age;
    }

    friend ostream& operator<<(ostream& out, const Student& s) {
        out << "Student name: " << s.name << endl;
        out << "Student age: " << s.age << endl;
        return out;
    }

    bool operator==(const Student& other) const {
        return name == other.name && age == other.age;
    }

private:
    string name = "";
    int age = 0;
};

// =======================
// Course sınıfı başlıyor
// =======================

class Course {
private:
    string name;
    int capacity;
    vector<Student> students;

public:
    // Default constructor
    Course() {
        name = "";
        capacity = 0;
    }

    // 2 parametreli constructor
    Course(string n, int c) {
        name = n;
        capacity = c;
    }

    // 3 parametreli constructor (Student listesi ile)
    Course(string n, int c, vector<Student> s) {
        name = n;
        capacity = c;
        for (int i = 0; i < s.size(); i++) {
            if (students.size() < capacity) {
                students.push_back(s[i]);
            }
        }
    }

    // operator << overload
    friend ostream& operator<<(ostream& out, const Course& c) {
        out << "Course name: " << c.name << endl;
        out << "Capacity: " << c.capacity << endl;
        out << "Enrolled students: " << c.students.size() << endl;

        for (int i = 0; i < c.students.size(); i++) {
            out << c.students[i];  // Student sınıfındaki << çalışır
        }

        return out;
    }

    // operator[] overload – sadece okuma (read-only)
    const Student& operator[](int index) const {
        if (index < 0 || index >= students.size()) {
            throw out_of_range("Invalid index.");
        }
        return students[index];
    }

    // operator+ overload – aynı öğrenci varsa ekleme
    Course& operator+(const Student& s) {
        for (int i = 0; i < students.size(); i++) {
            if (students[i] == s) {
                return *this; // zaten eklenmiş
            }
        }
        if (students.size() < capacity) {
            students.push_back(s);
        }
        return *this;
    }
};  


//Q3
