#include <iostream>
#include <vector>
#define ll long long

int main() {
  ll n;
  std::cin>>n;
  if(n == 3 || n== 2 ) { std::cout << "NO SOLUTION"; return 0; }
  std::vector<int> a;
  for(ll i = 2; i <= n; i+=2) {
    a.push_back(i);
  }
  for(ll i = 1; i <= n; i+=2) {
    a.push_back(i);
  }
  
  for(ll x: a) {
    std::cout<<x<<" ";
  }
  std::cout<<std::endl;
  return 0;
}