#include<iostream>

int main(){
	int num;

	std::cout << "Enter a number" << std::endl;
	std::cin >> num;
	std::cout << ((num%2 == 0) ? "Number is even\n" : "Number is odd\n");

	return 0;
}
