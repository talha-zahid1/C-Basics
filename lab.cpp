#include<iostream>
#include<iomanip>
#include<ctime>
using namespace std;
// columns
double parkingcharges(int hrs){
    if(hrs<=3){
       return 20.00;
    }else if (hrs>3 && hrs<24)
    {
        return (hrs-3)*5+20.00;
    }else if (hrs==24)
    {
        return 50.00;
    }
}
 int main(){
  int n;
  cout<<"Enter no of customers ";
  cin>>n;
  double Arr2[n];
  double Arr1[n];
  double total1{0},total2{0};
  for (size_t i = 0; i <n; i++)
  {
    cout<<"ENter no of hrs ";
    cin>>Arr2[i];
    Arr1[i]=parkingcharges(Arr2[i]);
    total1+=Arr1[i];
    total2+=Arr2[i];
  }
  cout<<"cars"<<"\t"<<"Hours"<<"\t"<<"Charges"<<"\t"<<endl;
  for (size_t i = 0; i < n; i++)
  {
    cout<<i+1<<"\t"<<Arr2[i]<<"\t"<<Arr1[i]<<endl;
  }
  cout<<"Total "<<"\t"<<total2<<"\t"<<total1<<endl;
}