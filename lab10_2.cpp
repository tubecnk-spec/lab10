#include<iostream>
using namespace std;

void printO(int N, int M){
	if (N <= 0 || M <= 0){
		cout << "Invalid input";
		return;
	}

	for (int row = 0; row < N; row++){
		for (int column = 0; column < M; column++){
			cout << "O";
		}
		cout << "\n";
	}
}

int main(){
	
	printO(2,2);
	cout << "\n";
	
	printO(3,5);
	cout << "\n";	
	
	printO(5,3);
	cout << "\n";	
	
	printO(0,3);
	cout << "\n";	
	
	printO(7,-1);
	cout << "\n";	
	
	return 0;
}
