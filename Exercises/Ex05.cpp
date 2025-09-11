#include <iostream>
using namespace std;

int main()
{  
   char answer;
   cout << "1. What is the result of 8*5?" << endl;
   cout << "A.30" << endl;
   cout << "B.40" << endl;
   cout << "C.50" << endl;
   cout << "D.60" << endl;
   cin >> answer;
   answer = tolower(answer); // convert to lower case
   while(answer != 'b')
   {
       cout << "1. Incorrect answer. Please try again!" << endl;
       cout << "What is the result of 8*5?" << endl;
       cout << "A.30" << endl;
       cout << "B.40" << endl;
       cout << "C.50" << endl;
       cout << "D.60" << endl;
       cin >> answer;
       answer = tolower(answer);
   }
   cout << "Congratulations! You got it right!" << endl;
   cout << "2. What is the result of 5^3?" << endl;
   cout << "A.25" << endl;
   cout << "B.125" << endl;
   cout << "C.625" << endl;
   cout << "D.All the above answers are incorrect" << endl;
   cin >> answer;
   answer = tolower(answer); // convert to lower case
   while(answer != 'b')
   {
       cout << "Incorrect answer. Please try again!" << endl;
       cout << "2. What is the result of 5^3?" << endl;
       cout << "A.25" << endl;
       cout << "B.125" << endl;
       cout << "C.625" << endl;
       cout << "D.All the above answers are incorrect" << endl;
       cin >> answer;
       answer = tolower(answer); // convert to lower case
   }
   cout << "Congratulations! You got it right!" << endl;
   cout << "3. What is the result of 12*11?" << endl;
   cout << "A.1211" << endl;
   cout << "B.1112" << endl;
   cout << "C.132" << endl;
   cout << "D.123" << endl;
   cin >> answer;
   answer = tolower(answer); // convert to lower case
   while(answer != 'c')
   {
       cout << "Incorrect answer. Please try again!" << endl;
       cout << "3. What is the result of 12*11?" << endl;
       cout << "A.1211" << endl;
       cout << "B.1112" << endl;
       cout << "C.132" << endl;
       cout << "D.123" << endl;
       cin >> answer;
       answer = tolower(answer); // convert to lower case
   }
   cout << "Congratulations! You got it right!" << endl;
   return 0;
}
