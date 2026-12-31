 #include<iostream>
 using namespace std;


  int main (){
int num = 1101;
int rem, ans = 0, mul = 1;

for (; num > 0; num /= 10) {
    rem = num % 10;
    ans = rem * mul + ans;
    mul *= 2;
}

cout << ans;

return 0;

  }