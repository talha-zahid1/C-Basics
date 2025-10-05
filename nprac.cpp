#include <iostream>
#include <vector>
using namespace std;
// columns
// columns
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> v(n); 
    int Ans=0;
    cout << "Enter " << n << " elements:\n";
    for(int i = 0; i < n; ++i) {
        cout<<"Enter ";
        cin >> v[i];  
    }
    for(int val:v){
        Ans^=val;
    }
    cout<<"Unique Number is "<<Ans<<endl;
    return 0;
}
#include<iostream>
#include<sstream>
#include<vector>
using namespace std;
int main(){
      string sent;
      cout<<"Enter Sentance : ";
      getline(cin,sent);
      istringstream ss(sent);
      string word;
      vector<string>str;
      vector<int>count;
      while (ss>>word)
      {
            int j=0;
            for (int i = 0; i <word.length(); i++)
            {
                j++;
            }
            count.push_back(j);
            str.push_back(word);
      }
      int largest=-1;
      int index;
      for (int i = 0; i <count.size(); i++)
      {
            if (largest<count[i])
            {
                  largest=count[i];
                  index=i;
            }
      }
      cout<<"The Longest Word is "<<str.at(index)<<endl;
}