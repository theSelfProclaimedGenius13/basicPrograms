#include <iostream>
#include <string>
float add(float n1, float n2);
float subs(float n1, float n2);
float divi(float n1, float n2);
float multi(float n1, float n2);
float inpNum(std::string s);
char inpOp();
std::string inpStr();
int main() {
	std::cout<<"Lets Start Calculating\n";
	while (true) {
		std::cout << "Enter Operator (+, -, /, *):\n To End operation type: END\n ";
		std::string op{ inpStr() };
		if (op == "END") {
			break;
		}
		float n1{ inpNum("One") };
		float n2{ inpNum("Two") };
		if (op == "+") {
			std::cout << add(n1, n2) << '\n';
		}
		else if (op == "-") {
			std::cout << subs(n1, n2) << '\n';
		}
		else if (op == "/") {
			std::cout << divi(n1, n2) << '\n';
		}
		else if (op == "*") {
			std::cout << multi(n1, n2) << '\n';
		}
		else {
			std::cout << "Invalid Operator\n";
		}
	}
	return 0;
}

float inpNum(std::string s) {
	std::cout << "Enter Number "<<s<<":\n";
	float n{};
	std::cin >> n;
	return n;
}

char inpOp() {
	char op{};
	std::cin >> op;
	return op;
}

std::string inpStr() {
	std::string str{};
	std::cin >> str;
	return str;
}

float add(float n1, float n2) {
	return n1 + n2;
}
float subs(float n1, float n2) {
	return n1 - n2;
}
float divi(float n1, float n2) {
	return n1 / n2;
}
float multi(float n1, float n2) {
	return n1 * n2;
}