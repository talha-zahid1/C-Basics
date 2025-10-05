#include<iostream>
#include<ctime>
using namespace std;
int main(){
    srand(time(0));
    int r1,r2,c1,c2;
    cout<<"Enter rows for first Matrix! ";
    cin>>r1;
    cout<<"Enter rows for second Matrix! ";
    cin>>r2;
    cout<<"Enter columns for first Matrix! ";
    cin>>c1;
    cout<<"Enter columns for second Matrix! ";
    cin>>c2;
    int M1[r1][c1];
    int M2[r2][c2];
    int M3[r1][c2];
    for (size_t i = 0; i <r1; i++)
    {
        for (size_t j=0;j<c2;j++)
        {
            M3[i][j]=0;
        }
        
    }
    
    if (c1==r2)
    {
        for (size_t i = 0; i < r1; i++)
        {
            for (size_t j=0;j<c1;j++)
            {
                M1[i][j]=1+rand()%5;
            }
            
        }
        for (size_t i = 0; i < r2; i++)
        {
            for (size_t j=0;j<c2;j++)
            {
                M2[i][j]=1+rand()%5;
            }
            
        }
        cout<<"First Matrix! "<<endl;
    for (size_t i = 0; i < r1; i++)
        {
            for (size_t j=0;j<c1;j++)
            {
            cout<< M1[i][j]<<" ";
            }
            cout<<endl;
        }
        cout<<"second Matrix! "<<endl;
        for (size_t i = 0; i < r2; i++)
            {
                for (size_t j=0;j<c2;j++)
                {
                cout<< M2[i][j]<<" ";
                }
                cout<<endl;
            }
            for (size_t i = 0; i <r1; i++)
            {
                for (size_t j=0;j<c2;j++)
                {
                    for (size_t k=0;k<r1;k++)
                    {
                        M3[i][j]+=M1[i][k]*M2[k][j];
                    }
                    
                }
                
            }
            cout<<"Third Matrix After Multiplication! "<<endl;
            for (size_t i = 0; i < r1; i++)
            {
            for (size_t j=0;j<c2;j++)
            {
            cout<< M3[i][j]<<" ";
            }
            cout<<endl;
        } 
    }else
    {
        cout<<"invalid matrices for multipliction! "<<endl;
    }
    
    
        
    return 0;
}

