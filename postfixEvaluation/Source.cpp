#include<iostream>
#include <stack>

int main() {
	std::string postfix;
	std::cin >> postfix;
	std::stack<int> st;

	for (int i = 0;i < postfix.size();i++) {
		char ch = postfix[i];
		if (ch >= '0' && ch <= '9') {
			//operand
			st.push(ch-'0');
		}
		else {
			//operator
			int b = st.top();
			st.pop();

			int a = st.top();
			st.pop();

			if (ch == '+') {
				st.push(a + b);
			}
			else if (ch == '-') {
				st.push(a - b);
			}else if(ch=='*'){
				st.push(a * b);
			
			}
			else if (ch == '/') {
				st.push(a / b);
			}
			else if (ch == '^') {
				int temp = 1;
				for (int i = 0;i < b;i++) {
					temp = temp * a;
				};
				st.push(temp);
			}
		}
	}
	std::cout << "Result: " << st.top() << std::endl;
	return 0;

}