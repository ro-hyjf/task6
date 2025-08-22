#include <iostream>
#include<vector> 
using namespace std;
void addvalue(vector<int>&v,int value){
    for(int i:v){
    i+=value;
    cout<<i<<" ";
    }
}
int main()
{
    vector<int>vec={1,2,3};
   int val;
   cout<<"Enter value to increase vector element:";
   cin>>val;
   addvalue(vec,val);

    return 0;
}
