// Sum of square of natural numbers is (n(n+1)(2n+1))6

#include<iostream>

int main(){
	int num;
	std::cout << "Enter a number" << std::endl;
	std::cin >> num;
       	std::cout << "Sum if squares of natural numbers till " << num << " is " << (num*(num+1)*(2*num + 1))/6 << std::endl;


	return 0;
}
