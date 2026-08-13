#include <iostream>
using namespace std;


bool solve(int n){
  if(n % 2 == 0){
    return true;
  }else{
    return false;
  }
} 

int main(){

  int n;
  cin>>n;

  bool iseven = solve(n);

  if(iseven){
    cout<<"The number is even";
  }else{
    cout<<"Number is odd";
  }



  // int a;  
  // cout<<"Enter a number";
  // cin>>a'

  // if(a%2==0)
  //   cout<<"It is even";
  // else
  //   cout<<"It is odd";

  return 0;
}
