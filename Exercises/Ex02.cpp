#include <iostream>
using namespace std;
int main()
{
   // variable declaration
   int num;
   // variable initialization
   cout << "Enter a Number ";
   cin >> num;
   // use while because we don't know the repetition times
   while(num >= 0){
       // display a multiplication table
       cout << "The Multiplication Table for " << num << " is:" << endl;
       // use for because we know the repetition times
       for(int i = 0; i <= 9; i++)
           cout << num << " x " << i << " = " << num*i << endl;
       cout << "Enter a Number ";
       cin >> num;
   }
   return 0;
}
