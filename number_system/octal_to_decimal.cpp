#include<iostream>
using namespace std;


int main (){

    int num = 15;
    int rem , ans=0 , mul=1;

    while(num>0){
         
        rem = num%10;
        num=num/10;
        ans=rem*mul+ans;
                   cout<<" num: "<<num <<" remainder : " <<rem << " answer : " <<ans<<endl;

        mul=mul*8;
    }
     cout<<ans;

    return 0 ; 
}