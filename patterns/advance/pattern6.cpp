
#include<iostream>
using namespace std ;

int main (){

   int n =5 ; 
   int i , j;

   for(i = 1 ; i<=n ; i++){

    for(j=n;j>=i; j--)  {
        cout<<" ";
    }

    for(j = 1 ; j<=i ; j++){

         cout<<"x ";
    }
    cout<<endl;

   }

     for(i = 1 ; i<=n ; i++){

    for(j=1;j<=i; j++)  {
        cout<<" ";
    }

    for(j =i ; j<=n ; j++){

         cout<<"x ";
    }
    cout<<endl;

   }
      


    return 0 ; 
}