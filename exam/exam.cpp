// exam.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include "exam.h"
#include <cstring>
#include <cctype>
#include<fstream>
using namespace std;
/*

union Name { //union one memory for all variables (the  biggest size is used for all)
    int age;
    char year;

};
int main()

{
    Name obj;
    obj.age = 65;
    

    std::cout <<obj.year;
}
*/
/*
class Name { //class every variable has its own memory
public:
    int age;
    char year;

};


int main()

{
    Name obj;
    obj.age = 65;
    obj.year = 'A';


    std::cout << obj.year;
}
*/
/*

int main() { //atof(reads till the next ineligible character then stops. only prints all characters before the ineligible character
    int result = atof("-1.5-123+44");
    std::cout << result;
}
*/
/*

class Integer { //prototype and implementation for class
private:
    int age;
    int year;
public:
    Integer();
    Integer(int a, int y);
    void print() const;

};
Integer::Integer() {
    age = 0;
    year = 2005;
}
Integer::Integer(int a, int y) {
    age = a;
    year = y;
}
void Integer::print() const {
    std::cout << "Age" << age << "Year:" << year;
}
int main() {
    Integer i1;
    Integer i2 (3, 2005);
    i1.print();
    i2.print();
}
*/
/*

class Number {//operator!
public:
    int value;
    Number(int v) {
        value = v;
    }
    bool operator!() {
        return value == 0;
    }
    void print() const {
        std::cout << "VALUE:"<< value<<std::endl;
    }
};

class Food { //operator!
public:
    float age;
    Food (int a) {
        age = a;
    }
    bool operator!() {
        return age == 0;
    }
    void print()const {
        std::cout <<"Age:"<< age;
    }
    };
    int main() {
        Number num(5);
        Food foodie(2.5);
        num.print();
        foodie.print();
    }
 */
/*

class Ewo { //one prototype and one implementation
public:
    int mom;
    Ewo(int m);
    void print() const;
};
Ewo::Ewo(int m) {
    mom = m;
}
void Ewo::print() const {
    std::cout << "DML:"<< mom;

}
int main() {
    Ewo num(5);
    num.print();
}
*/
/*

class Myclass { //static you don't need an object
public:
    static int age;
    static void statfunc() {
        std::cout << "Static function:" << std::endl;
    }
};
 int Myclass::age = 100;
 int main() {
     Myclass::age = 200;
     Myclass::statfunc();
     std::cout <<"Stat func:"<<Myclass::age;
 }
 */
/*

class Yemi { //prototype of a function making use of return reference
private:
    int count = 0;
public:
    int& getcount() {
        return count;
    }
};
int main() {
    std::cout << "Answer is:";
    Yemi c;
    c.getcount() = 5;
    std::cout << c.getcount();
}
*/
/*

class Demilade {// 4 ways to access inside a class static object direct pointer
public:
    int age;
    static int year;
    void show(Demilade obj, Demilade* ptr) {
        age = 30;
        obj.age = 45;
        ptr->age = 70;
        Demilade::year = 100;
        std::cout << " First:" << age << std::endl;
        std::cout << "Second:" << obj.age << std::endl;
        std::cout << "Third:" << ptr->age << std::endl;
        std::cout << "Fourth" << Demilade::year << std::endl;
    }
};
int Demilade::year = 0;
int main() {
    Demilade y, o;
    Demilade* ptr=&o;
    y.show(y, ptr);
    return 0;
}
*/
/*

class Papa { //what happens when we change struct to class
public:
    int x;
    int y;

    Papa() {
    }
};
int main() {
    Papa m;
    m.x = 30;
    m.y = 45;
    std::cout << m.x;
}
*/
/*

class Mama { //operator + using float data type
public:
    float age;
    Mama(float a) {
        age = a;
    }
    Mama operator+(const Mama& obj) {
        return Mama(age + obj.age);
    }
    void print()const {
        std::cout << age;
    }
};
int main() {
    std::cout << "Age of both is:";
    Mama b(5),c(3.3);
    Mama result = b + c;
    result.print();
}
*/
/*

int main() { // how strcpy works
    const char*source = "Sapa wan finish me";
    char destination[200];
    strcpy_s(destination, source);
    std::cout << "Destination:" << destination;
}
*/
/*

class Employee {//setter and getter encapsulation
private:
    int salary;
public:
    void setSalary(int s) {
        salary = s;
    }
    int getSalary() {
        return salary;
    }
};
int main() { 
    Employee oyo;
    oyo.setSalary(5000);
    std::cout << "His salary is: " << oyo.getSalary();
}
*/
/*

int main() { // isalpha()-checks for alphabets(A-Z), isalnum()-checks for numbers and alphaets 
    char c1= '5A';
    char c2= 'D';
    char c3='C';
    std::cout << "C1: " << isalnum(c1)<<std::endl;
    std::cout << "C1: " << isalpha(c2)<<std::endl;
    std::cout << "C1: " << isalpha(c3);
    return 0;
}
*/
/*

int main() { //file
    ofstream Myfile("data.txt");//fopen
    Myfile << "Ewo only one uzama";//fwrite
    Myfile.close();
    ifstream ewo("dat.txt");//fread
    if (!ewo.is_open()  ) {
        std::cerr << "Don't delete open file";
        return 1;
    }
    int a;
    int b;
    ewo.seekg(4 * sizeof(int), ios::beg);
    ewo.read(reinterpret_cast<char*>(&a), sizeof(int));
    ewo.close();
    std::cout << a;
}
*/
