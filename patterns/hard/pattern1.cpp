
#include <iostream>
using namespace std ; 


int main (){

  int i,j,k;
  int n =5;

  for(i = 1 ; i <=n ; i++){
     
      for(j = i ; j< n ; j++){
         
          cout<<" ";
      }
      for(k=1 ;k<=i ; k++){
              char chr = 'a'+(k-1);

        cout<< chr;
    
      }

      cout<<endl;
  }

    return 0;

}