#include <iostream>
using namespace std;

int pal(int num){
    int digit, temp, rev=0;
    temp=num;
    while (num>0){
        digit=num%10;
        rev=rev*10 + digit;
        num=num/10;
    }
    num=temp;
    if (num==rev){
        cout<<num<<" is Palindrome";
    }
    else{
        cout<<num<<" is not Palindrome";
    }
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    pal(n);
    
    return 0;
}