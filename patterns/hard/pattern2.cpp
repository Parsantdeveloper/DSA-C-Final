
#include <iostream>
using namespace std ; 


int main (){

  int i,j,k;
  int n =5;

  for(i = 1 ; i <=n ; i++){
     
      for(j = i ; j< n ; j++){
         
          cout<<" ";
      }
      for(k=i ;k>=1 ; k--){
              char chr = 'a'+(k-1);

        cout<< k;
    
      }

      cout<<endl;
  }

    return 0;

}