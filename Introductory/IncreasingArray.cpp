#include <iostream>
#include <vector>

int main() {
  long long n;
  std::cin>>n;
  std::vector<long long> arr(n);
  for(long long i = 0; i < n; i++) {
    std::cin>>arr[i];
  }
  long ans = 0;
  for(long i = 1; i < arr.size(); i++) {
    if(arr[i] < arr[i-1]) {
      long long x = abs(arr[i-1] - arr[i]);
      ans += x;
      arr[i] += x;
    }
  }
  std::cout<<ans<<"\n";
}