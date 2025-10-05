#include<iostream>
#include<climits>
#include<iomanip>
#include<cmath>
using namespace std;
int main(){
    // columns
    double first_pi=00.00,n=200000;
    int first_match=-1;
    for (long i = 0; i <n; i++)
    {
        double term=4.0/(2*i+1);
        if (i%2==0)
        {
            first_pi+=term;
        } else
        {
            first_pi-=term;
        }
        if (i%10000==0)
        {
            cout<<setprecision(10)<<fixed;
            cout<<"Term "<<i<<": "<<first_pi<<endl;
        }
        
        if (floor(first_pi*100000)==314159 && first_match==-1)
        {
            first_match=i+1;
              
        }
    }
    cout<<setprecision(10)<<fixed;
    cout<<"The pi 3.14159 is first match At term "<<first_match<<endl;
}