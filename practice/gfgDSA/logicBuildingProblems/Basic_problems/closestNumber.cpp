#include <iostream>
#include <cmath>

// Given 2 numbers n and m, find the one closest to n, and divisible by m. In case there is more than one such number, output the one closest to n.

int main(){

	int n, m, result;

	std::cout<< "Enter n and m"<< std::endl;
	std::cin>>n;
	std::cin>>m;
	
	int abs_n = std::abs(n);
	int remainder = abs_n%m;
	if(!remainder)
		return n;
	else{
		if(remainder < m/2)
			result = abs_n-remainder;
		else 
			result = abs_n+remainder;
	}
	std::cout<<(n/abs_n)*result;
	return 0;
}

// I did it using remainder. This can also be done using quoteint. Find the largest mulitple of m, Q.  for which the result is less than or equal to n. Now compare Q, Q+1 and Q-1
//


