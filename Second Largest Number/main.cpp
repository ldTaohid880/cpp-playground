// ============================ //
//     Second largest number    //
// ============================ //

#include<iostream>

void static findSecondLargest(int arr[], int size) {
	int largest = arr[0];
	int secondLargest = arr[0];
	for (int i = 1; i < size; i++) {
		if (arr[i] > largest) {
			secondLargest = largest;
			largest = arr[i];
		}
		else if (arr[i] > secondLargest && arr[i] != largest) {
			secondLargest = arr[i];
		}
	}
	std::cout << "Largest number is: " << largest << std::endl;
	std::cout << "Second largest number is: " << secondLargest << std::endl;
}

int main() {
	int arr[8] = { };

	for (size_t i = 0; i < 8; i++)
	{
		std::cin >> arr[i];
	}
	findSecondLargest(arr, 8);
}