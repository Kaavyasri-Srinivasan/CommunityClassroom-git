#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    vector<int>input;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        input.push_back(x);
    }
    for(int i=0; i<n; i++){
        if(input[i]%2==0){
            cout<<input[i]<<" ";
        }
    }
}