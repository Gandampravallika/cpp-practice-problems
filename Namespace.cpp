

 #include <iostream>
 using namespace std;
 int add(int a=3, int b=10, int c=20)   
{  
    return a + b + c;  
}  
int main()   
{  
    cout << "Call with 1 argument: " << add() << endl; 
    cout << "Call with 2 arguments: " << add(5, 15) << endl;
     cout << "Call with 3 arguments: " << add(5, 15, 25) << endl;  
	    return 0;  
} 

