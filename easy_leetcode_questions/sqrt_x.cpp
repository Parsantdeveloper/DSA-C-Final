
#include <iostream> 
using namespace std ; 

class Solution {
public:
    int mySqrt(int x) {
        
        int res = x ; 
        int i = 1 ; 
        while(x>=i*i){
            res = i;
            i++;
         if(i>INT_MAX/i) return res;
        }

        return res ;
    }
};

int main (){

     Solution sol ;
    int res= sol.mySqrt(2);
     cout<<res<<endl;

    return 0;
}