#include <iostream>
using namespace std;


int max(int x, int y) {
	int num;

	if (x > y) {
		num = x;
	}
	else {
		num = y;
	}
	return num;
}
int max(int x, int y, int z) {
	int num;

	if ((x > y) && (x & z) ) {
		num = x;
	}
	else if ((y > x) && (y> z)) {
		num = y;
	}
	else {
		num = z;
	}
	return num; 
}

int max(int array[5]) {
	int num = array[0];
	

	for(int i = 0; i < 5; i++) {
			if (array[i] > num) {
				num = array[i];
			}
	}
	return num;
}
int max(int array[], int array2[]) {
	int num = array[0];

	for (int i = 0; i < 5; i++) {
		if (array[i] > num) {
			num = array[i];
		}
	}
	for (int i = 0; i < 5; i++) {
		if (array2[i] > num) {
			num = array2[i];
		}
	}
	return num;
}

//Question 2:

void swap(int *x, int *y) {
	int temp = *x;
	*x = *y;
	*y = temp;
}

void swap(int& x, int& y)
{
	int temp = x;
	x = y;
	y = temp;
}
