// ================================ //
//       Even and Odd Counter       //
// ================================ //

#include<iostream>

int main() {
    int arr[10] = { };
  int oddCount = 0;
  int evenCount = 0;
  int i = 0;
  do
  {
    //std::cin >> arr[i];
    std::cin >> *(arr+i);
    i++;
  } while (i<10);
  
  for (size_t i = 0; i < 10; i++)
  {
    if(arr[i]%2==0){
      evenCount++;
    }
    else {
      oddCount++;
    }
  }
  std::cout << "Even numbers: " << evenCount << std::endl;
  std::cout << "Odd numbers: " << oddCount << std::endl;
}