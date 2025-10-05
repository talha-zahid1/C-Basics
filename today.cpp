#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
// columns
int main(){
    vector<int>M1={1,2,5,6,8};
    vector<int>M2={3,4,5,7,9,10,15};
    vector<int>M3;
    cout<<"Before Sorting "<<endl;
    for (int i = 0; i <M1.size(); i++)
    {
        cout<<M1[i]<<" ";
    }
    cout<<endl;
    for (int i = 0; i <M2.size(); i++)
    {
        cout<<M2[i]<<" ";
    }
    cout<<endl;
    int i=0,j=0;
    for (; i<M1.size()&& j<M2.size();)
    {
        if (M1[i]<M2[j])
        {
            M3.push_back(M1[i]);
            i++;
        }else
        {
            M3.push_back(M2[j]);
            j++;
        }
    }
    if (i==M1.size())
    {
        for (;j<M2.size();j++)
        {
            M3.push_back(M2[j]);
        }
    }else if(j==M2.size())
    {
        for (;i<M1.size();i++)
        {
            M3.push_back(M1[i]);
        }
    }
    cout<<"After sorting "<<endl;
    for (int i = 0; i <M3.size(); i++)
    {
        cout<<M3[i]<<" ";
    }
}
