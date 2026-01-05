#include <iostream>
using std::string;


class AbstractEmployee {
public:
    virtual void AskForPromotion() = 0;
};


class Employee: AbstractEmployee{

    private:
        string Name;
        string Company;
        int Age;


    // Getters and Setters.    
    public:
        void setName(string name) {
            Name = name;
        }
        string getName() {
            return Name;
        }
        void setCompany(string company){
            Company = company;
        }    
        string getCompany() {
            return Company;
        }

        void setAge(int age){
            if (age >= 18)
                Age = age;
    
        }
        int getAge(){
            return Age;
        }

    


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

    void AskForPromotion() {
        if (Age > 30)
            std::cout<< Name << " got promoted!" << std::endl;
        else
            std::cout<< Name << ", sorry no promotion for you!" << std::endl;
    }
};


class Developer : Employee{
    public:
        string FavProgrammingLanguage;
        
        Developer(string favProgrammingLanguage){
            FavProgrammingLanguage = favProgrammingLanguage;
        }

//         Developer(string name, string company, int age, strig FavProgrammingLanguage)
};


int main() {
    // Employee employee1 = Employee("John", "Google", 30); 

    // employee1.IntroduceYourSelf();

    // Employee employee2 = Employee("Alice", "Microsoft", 28);
    // employee2.IntroduceYourSelf();


    // employee1.setAge(13);
    // std::cout<<employee1.getName()<<" is "<<employee1.getAge()<<" years old" << std::endl;

    Employee employee3 = Employee("Kongnyuy", "Amazon", 35);
    employee3.AskForPromotion();
    Employee employee4 = Employee("Bob", "Facebook", 25);
    employee4.AskForPromotion();



    Developer developer = Developer();
    std::cout<< developer.FavProgrammingLanguage << std::endl;

}   