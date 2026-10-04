#include <iostream>
#include <cmath>
using namespace std;
struct Node {
	double gorcakic;
	int k;
	Node* next;
	Node (double c, int k1) : gorcakic(c) , k(k1) , next(nullptr){}
};
double hashvumXketum(Node* head, double x) {
	double result = 0.0;
	Node* curr = head;
	while (curr != nullptr) {
		result += curr->gorcakic * pow(x, curr->k);
		curr = curr->next;
	}
	return result;
}
int main() {
	//P=3x^2+5x+2
	Node* poly = new Node(3, 2);
	Node* tail = poly;
	tail->next = new Node(5, 1);
	tail = tail->next;
	tail->next = new Node(2, 0);
	tail = tail->next;
	double x = 2.0;
	cout << " P = " << " " << hashvumXketum(poly, x) << endl;
	return 0;
}