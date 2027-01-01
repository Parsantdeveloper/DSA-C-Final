
#include <iostream>
using namespace std ;

 bool isLeapYear(int num){
          if(num%400==0){
            return true;
          }

          if(num%4==0 && num%100!=0){
            return true;
          }

          return false;
      }

int main (){

    int n = 2004;

     
      bool res = isLeapYear(n);
      cout<<std::boolalpha<<res<<endl;


    return 0;
}