/**
 You are given all numbers between 1,2,\ldots,n except one. Your task is to find the missing number.
Input
The first input line contains an integer n.
The second line contains n-1 numbers. Each number is distinct and between 1 and n (inclusive).
Output
Print the missing number.
Constraints

2 \le n \le 2 \cdot 10^5
 **/


#include <iostream>
#include <vector>


int main() {
  long long n;
  std::cin>>n;
  std::vector<int> list(n);
  long long  sum = 0;
  for(long long  i= 0; i < n; i++) {
    std::cin>>list[i];
    sum += list[i];
  }
  
  
  
  long long totalsum = n * (n+1) / 2;
  std::cout << abs(totalsum - sum);
}