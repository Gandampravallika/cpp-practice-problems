 #include <iostream>
 using namespace std;
 int num = 100; // global variable 
  int main()  
 {  
    int num = 50; // local variable
    cout << "Local num = " << num << endl; 
    cout << "Global num using scope resolution = " << ::num << endl;
    return 0;  
} 

