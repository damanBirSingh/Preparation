#include<iostream>

void printMultiplicationTable(int num, int multiplier){
	if(multiplier == 11)
		return;
	std::cout << num << "*" << multiplier << " =  " << num*multiplier << std::endl;
	printMultiplicationTable(num, multiplier+1);

}

int main(){
	int num;
	std::cout<< "Enter a number" << std::endl;
	std::cin>>num;
	printMultiplicationTable(num, 1);

	return 0;
}
