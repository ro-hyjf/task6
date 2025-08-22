#include <iostream>
#include<vector> 
using namespace std;
int sumvector(const vector<int>&v){
    int sum=0;
    for(int i:v){
    sum+=i;
    }
    return sum;
}
int main()
{
    vector<int>vec={2,4,6,8};
   cout<< sumvector(vec);

    return 0;
}
