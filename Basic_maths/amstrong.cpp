#include<iostream>
#include<bits/stdc++.h>
using namespace std;

bool isAmstrong(int n){
     int original = n;
     int temp = n ;
    //count
    int count = 0;
    if(temp == 0) return true;
    
    while( temp > 0 ){
        count++;
        temp = temp/10;
    }


    temp = n;
    int sum = 0;
    while(temp > 0){
        int d = temp%10; 
        sum += (int)pow(d , count);
        temp = temp/10;
    }
    
    return sum == original;

}
int main(){
    int n;
    cin>>n;
    cout<< boolalpha <<isAmstrong(n);
    return 0;
}