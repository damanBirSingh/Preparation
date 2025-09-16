#include<iostream>

void swap (int* num1, int* num2){
	int temp; 
	temp = *num2;
	*num2 = *num1;
	*num1 = temp;
}

int main(){
	int num1, num2; 
	std::cout << " Enter num1 and num2" << std::endl;
	std::cin >> num1;
	std:: cin >> num2;
	std::cout << "Number 1 is " << num1 << " & Number 2 is " << num2 << std::endl;
	swap(&num1, &num2);
	//int temp;
	//temp = num2;
       	//num2 = num1;
	//num1 = temp;	
	std::cout << "After Swapping, Number 1 is " << num1 << " & Number 2 is " << num2 <<std::endl;
	return 0;
}
