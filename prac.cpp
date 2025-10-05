#include<iostream>
#include<string>
using namespace std;
// columns
// baqi sab public sirf salary private
//is k bawajood bhi salary ko set krna hai tw aik method bnalo inside class e.g setter and getter(in dono ko hum generally private
 //values ko set krny k liye use krty hein )
class Teacher{
   private:
   float sal=2000;
   public:
   Teacher(){
      cout<<"Hi! I am constructer "<<endl;
      dept="computer Science";
   }
 string name;
 string dept;
 string sub;
 void chagesal(double s){
   sal=s;
 }
 double getsal(){
   return sal;
 }
};
int main(){
     Teacher t1;
     Teacher t2;
     t1.name="Talha Khan";
     t1.chagesal(50000);
     cout<<t1.getsal()<<endl;
     cout<<t1.dept<<endl;
     cout<<t2.dept<<endl;
}