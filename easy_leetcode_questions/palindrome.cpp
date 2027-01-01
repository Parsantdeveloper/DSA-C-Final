
#include <iostream>
using namespace std ;

class Solution {
public:
    bool isPalindrome(int x) {
        int y=0;
        int original =x;
        while(x>0){
                  if(y>INT_MAX/10) return false;

            y=y*10+x%10;
            x=x/10;
            
        }
        if(original==y){
            return true;
        }
        
        return false;

    }
};


int main (){
  
      Solution sol ; 
     bool ispalindrome= sol.isPalindrome(1000000001);
     cout<<std::boolalpha<<ispalindrome<<endl;

    return 0 ;
}