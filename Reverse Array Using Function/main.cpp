// ======================================== //
//       Reverse array using function       //
// ======================================== //

#include<iostream>

void static reverseArray(int arr[], int size) {
  int reverseArr[7] = { };
  for (int i = size - 1; i >= 0; i--) {
    reverseArr[size - 1 - i] = arr[i];
  }
  for (int i = 0; i < size; i++) {
    std::cout << reverseArr[i] << " ";
  }
}

int main() {
  int arr[7] = { };
  int reverseArr[7] = { };
  
  for (int i = 0;i < 7;i++) {
    std::cin >> arr[i];
  };

  reverseArray(arr, 7);
}