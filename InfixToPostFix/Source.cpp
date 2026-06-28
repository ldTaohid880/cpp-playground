#include<iostream>
#include<stack>

bool isOperator(char w) {
	if (w == '+' ||
		w == '-' ||
		w == '*' ||
		w == '/' ||
		w == '^' ||
		w == '(' ||
		w == ')') {
		return true;
	}
	return false;
}

int preceedence(char c) {
	switch (c) {
	case '^':
		return 3;
	case '*':
	case '/':
		return 2;
	case '+':
	case '-':
		return 1;
	default:
		return 0;
	}
}

int main() {
	char infix[] = "a+b*c-d";
	char postfix[sizeof(infix)];

	int postIndex = 0;

	char stack[100] = "";

	int top = 0;


	for (int i = 0;i < sizeof(infix) - 1;i++) {
		if (!isOperator(infix[i])) {
			postfix[postIndex] = infix[i];
			postIndex++;
		}
		else {

			if (top == 0) {
				stack[top] = infix[i];
				top++;
			}
			else {

				while (top > 0 && preceedence(stack[top-1]) >= preceedence(infix[i])) {
					postfix[postIndex] = stack[top-1];
					postIndex++;
					top--;
				}
				stack[top] = infix[i];
				top++;
			}


		}
	}
	postfix[postIndex] = stack[0];

	for (int i = 0;i <=postIndex;i++) {
		std::cout << postfix[i];
	}

	return 0;
}