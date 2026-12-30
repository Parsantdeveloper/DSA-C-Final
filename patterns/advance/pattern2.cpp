
#include <iostream>
using namespace std ; 


int main (){

     int i , j , k , l;
     int n = 5;
    for( i =1 ; i<=n;i++){
       int temp = i ; 


         for( j =n ; j>i ; j--){
            cout<<" ";
         }

          for(k =1 ; k<=i*2-1 ;k++){

            if(k<=i){
                cout<<k;
            }else{
                temp--;
                cout<<temp;
            }
          }

        //    for(l =i-1 ; l>=1 ;l--){
        //     cout<<l;
        //   }

          
          


          cout<<endl;
    }
    
    return 0;
}