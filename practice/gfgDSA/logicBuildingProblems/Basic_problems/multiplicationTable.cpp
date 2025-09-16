#include<iostream>

void printMultiplicationTable(int num){
	for(int i=1; i<=10; i++){
		std::cout<< num << "*" << i << " = " << num*i << std::endl;
	}
}

int main(){
	int num;
	std::cout << "Enter a number" << std::endl;
	std::cin >> num;
	printMultiplicationTable(num);

	return 0;
}
