#include <iostream>
using namespace std;
void  insertElement(int arr[], int& size, int value) {
	arr[size] = value;
	size++;
}
void removeElement(int arr[], int& size, int value) {
	int pos = -1;
	for (int i = 0; i < size;i++) {
		if (arr[i] == value) {
			pos = i;
			break;
		}
	}
	if (pos != -1) {
		for (int i = pos; i < size - 1; i++) {
			arr[i] = arr[i + 1];
		}
		size--;
	}
}
int main() {
	int arr[100] = { 10,20,30,40 };
	int size = 4;
	insertElement (arr, size, 50);
	removeElement(arr, size, 20);
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	return 0;
}