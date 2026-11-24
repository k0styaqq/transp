
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
using namespace std;
static void tansp(int matrix[][100],int line,int cols) {
	for (int i = 0;i < line;i++) {
		for (int j = 0;j < cols;j++) {
			cout << matrix[j][i] << "  ";
			
			
		}
		cout<<endl;
	}
	

}



int main() {
	setlocale(LC_ALL, "RUS");
	int A[][100]{ { 1,2,3 } ,{ 4,5,6 },{ 7,8,9 } };
	tansp(A, 3, 3);










	return 0;
}