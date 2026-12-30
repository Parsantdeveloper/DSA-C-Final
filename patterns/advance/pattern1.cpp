
#include <iostream>
using namespace std ; 


int main (){

     int i , j , k , l,m;
     int n = 5;
    for( i =1 ; i<=n;i++){

         for( j =n ; j>i ; j--){
            cout<<" ";
         }

          for(k =1 ; k<=i*2-1 ;k++){
            cout<<k;
          }
          


          cout<<endl;
    }
    
    return 0;
}