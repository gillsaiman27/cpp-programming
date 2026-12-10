#include <iostream>
#include <string>

struct Person{
    std :: string name;
    int age;

};

void PersonInfo(Person p1){
    std :: cout << "Name  : " << p1.name << std :: endl;
    std :: cout << "Age   : " << p1.age  << std :: endl;
}


int main(){
    Person p1;
    p1.name = "John";
    p1.age  = 35;

    Person p2;
    p2.name = "Peter";
    p2.age  = 38;

    Person p3;
    p3.name = "Matthew";
    p3.age  = 31;

    std :: cout << "\n-----------------------------------------------" << std :: endl;

    std :: cout << "\n--- First Person's Info --- " << std :: endl;
    PersonInfo(p1);

    std :: cout << "\n--- Second Person's Info --- " << std :: endl;
    PersonInfo(p2);

    std :: cout << "\n--- Third Person's Info --- " << std :: endl;
    PersonInfo(p3);

    std :: cout << "-----------------------------------------------" << std :: endl;
    return 0;
}