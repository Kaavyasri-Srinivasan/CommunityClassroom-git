#include <bits/stdc++.h>
using namespace std;
vector<long long> primefactors(int num){
    
    vector<long long> prime;
    if(num % 2==0){
        prime.push_back(2);
        while(num%2==0){
            num=num/2;
        }
    }
    for(int i=3; i<=num;i++){
        if(num%i==0){
            prime.push_back(i);
            while(num%i==0){
                num=num/i;
            }
        }
    }
    return prime;
}
int main(){
    int num;
    cout<<"Enter number: ";
    cin>>num;
    vector<long long>res=primefactors(num);
    int sum=0;
    for(auto it: res){
        sum=sum+it;
    }
    cout<<"Resultant sum is: "<<sum;
    
}