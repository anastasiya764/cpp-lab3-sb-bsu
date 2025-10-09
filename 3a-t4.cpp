#include<iostream>
using namespace std;
int main()
{
 int k, i =1, sum_k=0, number;
 cout <<"enter the aampont of integers to sum = "; cin >> k;
 do {
     cout <<"enter integer nr. "<< i<< ":";
     cin>> number;
     sum_k+= number; i++;
     
 } while (i<=k);
 cout <<"the total sum of"<<k<<"integers is:"<< sum_k;
 

    return 0;
}
