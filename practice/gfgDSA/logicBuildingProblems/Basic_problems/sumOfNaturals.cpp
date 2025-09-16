// Sum of Natural numbers is (n(n+1))/2

#include<iostream>

int main(){
	int num;
	std::cout << "Enter a number" << std::endl;
	std::cin >> num;
	std::cout << "Sum of natural numbers till " << num << " is " << (num*(num+1))/2 << std::endl;

	return 0;
}
