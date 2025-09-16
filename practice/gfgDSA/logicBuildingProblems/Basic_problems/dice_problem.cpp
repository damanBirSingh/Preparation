#include <iostream>

// Given a dice with 6 faces with each face numbered from 1 to 6, output the number on the side opposite to the side give.
//

int main(){

	int side, sum;
	sum = 7;

	std::cin>>side;
	std::cout<<sum-side << std::endl;

	return 0;	
}
