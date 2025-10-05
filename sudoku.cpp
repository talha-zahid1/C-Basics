#include<iostream>
#include<ctime>
using namespace std;
const int n=9;
void printsud(const int box[n][n]);
bool isunique(const int Arr[],const int size,int &duplicate);
bool Subbox(const int box[n][n]);
bool Rowcheck(const int box[n][n]);
bool colcheck(const int box[n][n]);
int main(){                                                          
    int box[n][n]={
        {5, 3, 4,  6, 7, 8,  9, 1, 2},
        {6, 7, 2,  1, 9, 5,  3, 4, 8},
        {1, 9, 8,  3, 4, 2,  5, 6, 7},
        {8, 5, 9,  7, 6, 1,  4, 2, 3},
        {4, 2, 6,  8, 5, 3,  7, 9, 1},
        {7, 1, 3,  9, 2, 4,  8, 5, 6},
        {9, 6, 1,  5, 3, 7,  2, 8, 4},
        {2, 8, 7,  4, 1, 9,  6, 5, 5},
        {3, 4, 5,  2, 8, 6,  1, 7, 9},
    };
    bool col=colcheck(box);
    bool row=Rowcheck( box);
    bool subbx=Subbox(box);
    if (col && row && subbx)
    {
        cout<<"It's a correct  soduko! "<<endl;
    }else 
    {
        cout<<"It's not a valid soduko! "<<endl;
    }
    printsud(box);
}
void printsud(const int box[n][n]){
    for (int i = 0; i <n; i++)
        {
            for (int j=0;j<n;j++)
            {
                cout<<box[i][j]<<" ";
            }
            cout<<endl;
        }
}
bool Subbox(const int box[n][n]){
    int duplicate,count{0};
    for (int i = 0; i <n; i+=3)
    {
        for (int j=0;j<n;j+=3)
        {
            int size=9;
            int temp[size];
            int tempindex=0;
            for (size_t k=i;k<i+3;k++)
            {
                for (size_t z=j;z<j+3;z++)
                {
                    temp[tempindex]=box[k][z];
                    tempindex++;
                }
            }
            count++;
            if (!isunique(temp,size,duplicate))
            {
                cout<<"The Repeated  value is "<<duplicate<<" And found in SubBox "<<count<<endl;
                return false;
            
            }
        }
    }
    return true;
}
bool Rowcheck(const int box[n][n]){
    int duplicate,count{0};
    for (int i = 0; i <n; i++)
    {
        int size=9;
        int temp[size]={0};
        for (int j=0;j<n;j++)
        {
            temp[j]=box[i][j];
        }
        count++;
        if (!isunique(temp,size,duplicate))
        {
            cout<<"The Repeated value is "<<duplicate<<" And found in row "<<count<<endl;
            return false;
        }
    }
    return true;
}
bool colcheck(const int box[n][n]){
    int duplicate,count{0};
    for (int i = 0; i <n; i++)
    {
        int size=9;
        int temp[size]={0};
        for (int j=0;j<n;j++)
        {
            temp[j]=box[j][i];
        }
        count++;
        if (!isunique(temp,size,duplicate))
        {
            cout<<"The Repeated value is "<<duplicate<<" And found in column "<<count<<endl;
            return false;
        }
    }
    return true;
}
bool isunique(const int Arr[],const int size,int &duplicat){
    bool seen[10]={false};
    for (int i = 0; i <9; i++)
    {
        int val=Arr[i];
         if (seen[val]){
            duplicat=val;
            return false;
        }else
        {
            seen[val]=true;
        }
    }
    return true;
}
// columns