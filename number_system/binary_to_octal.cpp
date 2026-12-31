
#include<iostream>
using namespace std ; 


int main (){

     int num = 1101;
     int rem , ans =0 , mul=1;

     while(num>0){
        rem=num%10;
        num =num/10;

        ans=rem*mul+ans;
        mul=mul*2;
     }
     num = ans;
     ans=0;
     rem=0 ; 
     mul=1;
      while(num>0){
        rem=num%8;
        num =num/8;

        ans=rem*mul+ans;
        mul=mul*10;
     }
   cout<<ans;


    return  0 ;
}