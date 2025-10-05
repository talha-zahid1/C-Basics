#include<iostream>
using namespace std;
//pass by reference with reference argument
void cubebyreference(int &);
int main(){
    // columns
    int number{5};
    cout<<"The Number is "<<number<<endl;
    cubebyreference(number);
    cout<<"The cube is "<<number<<endl;
}
void cubebyreference(int &nptr){
nptr=nptr* nptr * nptr;
}
 /// pass by  reference eith pointer argument   
void cubebyreference(int* ptr);
int main(){
    int number{5};
    cout<<"The Number is "<<number<<endl;
    cubebyreference(&number);
    cout<<"The cube is "<<number<<endl;
}
void cubebyreference(int*nptr){
*nptr=*nptr* *nptr * *nptr;
}
//To pass An Array in function
double checkEve(const int Arr[],const int size){
    int count=0;
    for (size_t i = 0; i <size; i++)
    {    
        if (Arr[i]%2==0)
        {
            count++;
        }
    
    }
    return count/(float)size;
}
int main(){
int size;
cout<<"Enter size ";
cin>>size;
int Arr1[size];
for (size_t i = 0; i <size; i++)
{
    cout<<"Enter ";
    cin>>Arr1[i];
}
  double var=checkEve(Arr1,size);
  cout<<"The Even PErcentage is "<<var<<endl;         
}