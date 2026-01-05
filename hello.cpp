#include <iostream>
using std::string;

class Employee {
    public:
        string Name;
        string Company;
        int Age;



    public:
        void IntroduceYourSelf() {
            std::cout<< "Name - " << Name << std::endl;
            std::cout<< "Company - " << Company << std::endl;
            std::cout<< "Age - " << Age << std::endl;
        }


    // create a constructor
    public:
            Employee(string name, string company, int age) {
                Name = name;
                Company = company;
                Age = age;

            }
};



int main() {
    Employee employee1 = Employee("John", "Google", 30);

    employee1.IntroduceYourSelf();


    Employee employee2 = Employee("Alice", "Microsoft", 28);
    employee2.IntroduceYourSelf();

}   