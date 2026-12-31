class Solution {
public:
    int addDigits(int num) {
         int res  ;
      int sum = 0 ;
    while(num>=10){
         res=num;
           while(res>0){  
           sum+=res%10;
           res=res/10;
           }
          num=sum;
        sum=0; 
    }
    return num;
         
    }
};