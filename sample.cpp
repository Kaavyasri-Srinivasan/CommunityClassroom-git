#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int>input;
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        input.push_back(x);
    }
    for(auto it: input){
        cout<<it<<" ";
    }
}