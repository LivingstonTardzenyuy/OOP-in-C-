#include <iostream>
using std::string;

class Employee {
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
};



int main() {
    Employee employee1 = Employee("John", "Google", 30);

    employee1.IntroduceYourSelf();

    Employee employee2 = Employee("Alice", "Microsoft", 28);
    employee2.IntroduceYourSelf();


    employee1.setAge(13);
    std::cout<<employee1.getName()<<" is "<<employee1.getAge()<<" years old" << std::endl;
}   