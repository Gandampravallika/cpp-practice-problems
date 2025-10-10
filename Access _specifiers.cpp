
#include <iostream>
 using namespace std;
  class Student   
{  
private:      
   int roll; // private  protected:  
    string name; // protected  public:
      void setData(int r, stringn)   
    {         
       roll = r;  
       name = n;  
    }  
    void display()  
    {  
        cout << "Roll: " << roll << ", Name: " << name << endl;  
    }  
};  
int main()   
{  
    Student s;  
    s.setData(10, "Apple");  
    s.display();      
	return 0;  
}  



