#include<iostream>

int arrStack[10] = {};
int top = -1;

bool isEmpty() {
	return top == -1;
}

bool isFull() {
	return top == 9;
}

void push(int n) {
	if (!isFull()) {
		arrStack[++top] = n;
	}
	else {
		std::cout << "Push failed: Stack overflow" << std::endl;
	}
}

void pop() {
	if (!isEmpty()) {
		int tmp = arrStack[top];
		arrStack[top] = NULL;
		top--;
		std::cout << "pop result: " << tmp << std::endl;
	}
	else {
		std::cout << "Pop failed: Stack under flow" << std::endl;
	}
}

void peek() {
	if (!isEmpty()) {
		std::cout << "Top: " << arrStack[top] << std::endl;
	}
	else {
		std::cout << "Peek failed: stack empty" << std::endl;
	}
}

void size() {
	std::cout<<"Size: "<<top + 1<<std::endl;
}


int main() {


	push(2);
	push(4);
	push(5);
	pop();
	push(7);
	pop();
	peek();

	return 0;
}