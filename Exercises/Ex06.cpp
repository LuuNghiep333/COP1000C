#include <iostream> 
using namespace std;
int main()
{
   // variable declaration
   int num, n3;
   int n1 = 1, n2 = 1;
   // variable initialization
   cout << "Enter a number ";
   cin >> num;
   if(num == 1)
       cout << "1";
   else if (num == 2)
       cout << "1\t1";
   else {
       cout << n1 << '\t' << n2 << "\t";
       n3 = n1 + n2;
       for (int i = 3; i <= num; i++){
           cout << n3 << "\t";
           n1 = n2;
           n2 = n3;
           
           n3 = n1 + n2;
           if (i%10 == 0)
               cout << endl;
       }
   }
   return 0;
}
