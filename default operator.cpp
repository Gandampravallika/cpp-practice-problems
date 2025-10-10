
#include <iostream>
using namespace std;
class Student 
{
private:    
    string name;
    int age;
public:     
    Student(string n = "Unknown", int a = 18) {
    


    name = n;
        age = a;
    }
    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};
int main() 
{
    Student s1("Alice", 20);  
    Student s2;                
    s1.display();
    s2.display();
    return 0;
}

