int main() {
	vector<int> arr = { 1,2,3,4,5 };

	int n = arr.size();

	vector<int> prefix(n);
	prefix[0] = arr[0];

	for (int i = 1; i < n; i++) {
		prefix[i] = prefix[i - 1] + arr[i]; //calculate the sum of all numbers before
 	}


}

/*
* Use when:
* - Many range sum queries
* - Static array (no updates)
*/