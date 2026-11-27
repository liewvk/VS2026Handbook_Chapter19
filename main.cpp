#include <iostream>
#include <vector>
int main() {
	std::vector<int> scores{ 70, 80, 90 };
	int total = 0;
	for (int score : scores) total += score;
	std::cout << "Average: "
		<< static_cast<double>(total) / scores.size()
		<< "\n";
}
