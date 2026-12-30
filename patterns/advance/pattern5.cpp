
#include<iostream>
using namespace std ; 

int main (){

    int i , j ;
    int n =4 ;

    
       for( i =1  ; i<=n ; i++){
       
         for(j =1 ; j<=i ;j++ ){
            cout<<" X " ;
         }
         for(j=n+2;j>=i*2-1;j--){
            cout<<"   ";
         }
       for(j =1 ; j<=i ;j++ ){
            cout<<" X " ;
         }

         cout<<endl;
     }
     
       for( i = 1  ; i<n ; i++ ){
       
         for(j =n-1 ; j>=i ;j-- ){
            cout<<" X " ;
         }
         for(j=1;j<=i*2;j++){
            cout<<"   ";
         }
          for(j =n-1 ; j>=i ;j-- ){
            cout<<" X " ;
         }

         cout<<endl;
     }
    return 0;
}