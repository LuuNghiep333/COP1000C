#include <iostream>
using namespace std;

int main()
{
   // variable declaration
   int productID[20];
   double ratings[20];
   double avg_rating = 0; // for accumulating and calculating
   int count; // for counting the #elements
   for (int i = 0; i < 20; i++)
   {
       cout << "Enter product ID and ratings: ";
       cin >> productID[i] >> ratings[i];
       if(productID[i] == 0) // check with the sentinel value
       {
           count = i - 1;
           break; // stop the input process
       }
       else // other cases
           count = i;
   }
     // accumulate the sum
   for (int i = 0; i <= count; i++)
       avg_rating = avg_rating + ratings[i];
   // calculate the average
   avg_rating = avg_rating/(count+1);
   cout << "The average rating = " << avg_rating << endl;
   // display the result
   cout << "Product ID\tRating" << endl;
   for (int i = 0; i <= count; i++)
   {
       if (ratings[i] > avg_rating) // compare with the average
           cout << productID[i] << "\t\t" << ratings[i] << endl;
   }
   return 0;
}
