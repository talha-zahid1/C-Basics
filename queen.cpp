#include<iostream>
#include<cmath>
#include<iomanip>
#include<ctime>
const int n=8;
using namespace std;
bool issafe(char board[][n],int rows,int col){
  //horizontally check
  for (int i = 0; i <n; i++)
  {
    if (board[rows][i]=='Q')
    {
      return false;
    }
  }
//verticaly check 
for (int i = 0; i <n; i++)
{
  if (board[i][col]=='Q')
  {
    return false;
  }
  
}
//left diagonal
for (int i=rows,j=col;i>=0 && j>=0; i--,j--)
{
  if (board[i][j]=='Q')
  {
    return false;
  }
  
}
//right diagonal
for (int i=rows,j=col;i>=0&& j<n;i--,j++)
{
  if (board[i][j]=='Q')
  {
    return false;
  }
}
return true;
}
void printboard(char board[][n]){
  for (int i = 0; i <n; i++)
  {
    for (size_t j=0;j<n;j++)
    {
      cout<<board[i][j]<<" ";
    }
    cout<<endl;
  }
  cout<<"*--------------------*"<<endl;
}
void nqueen(char board[][n],int rows){
  if (rows==n)
  {
    printboard(board);
    return;
  }
  
  for (int j=0;j<n;j++)
  {
    if (issafe(board,rows,j))
    {
      board[rows][j]='Q';
      nqueen(board,rows+1);
      board[rows][j]='.';
    } 
  } 
}
int main(){
  char board[n][n];
  for (int i = 0; i <n; i++)
  {
    for (int j=0;j<n;j++)
    {
      board[i][j]='.';
    }
  }
  nqueen(board,0);
  return 0;
}