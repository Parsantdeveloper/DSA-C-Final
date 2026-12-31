
#include<iostream>
using namespace std ;


int main (){

    int num =13; 
    int rem , ans=0 , mul=1;

    for(; num>0 ; num/=2){

        rem = num%2;
        ans = rem*mul+ans;
        mul=mul*10;
    }

    cout<<"answer: "<<ans;


    return  0;
}