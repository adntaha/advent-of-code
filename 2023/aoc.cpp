#include <bits/stdc++.h>

using namespace std;

int main() {
	string digits = "0123456789";
	std::vector<int> results;
	for (int i = 0;i<1000;i++) {
		std::vector<int> nums;
		string line;
		getline(cin, line);
		for (unsigned long j=0; j < line.length(); i++) {
			if (digits.find(line[j]) != string::npos) {
				nums.push_back(line[j] - 48);
			}
		}
		results.push_back(nums[0] + nums.back());
	}
	cout << "Output: " << results[0] + results.back() << endl;
}
