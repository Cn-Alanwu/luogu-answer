#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

struct Product {
	string name;
	int price;
	int priority;
};


bool compare(const Product& a, const Product& b) {
	if (a.priority != b.priority) {
		return a.priority < b.priority;
	}
	if (a.price != b.price) {
		return a.price < b.price;
	}
	return a.name < b.name;
}

int main() {
	int M, N;
	cin >> M >> N;
	
	vector<Product> products(N);
	for (int i = 0; i < N; ++i) {
		cin >> products[i].name >> products[i].price >> products[i].priority;
	}
	
	sort(products.begin(), products.end(), compare);
	
	vector<string> bought;
	int total_spent = 0;
	
	for (const auto& product : products) {
		if (total_spent + product.price <= M) {
			total_spent += product.price;
			bought.push_back(product.name);
		}
	}
	sort(bought.begin(), bought.end());
	
	for (const auto& name : bought) {
		cout << name << endl;
	}
	
	return 0;
}

