int main() {
	vector<int> arr = { 1,2,3,4,5,8 };
	int n = arr.size();

	int left = 0;
	int right = n - 1;

	while (left < right) {
		int sum = arr[left] + arr[right];

		if (sum == target) return;
		else if (sum < target) left++;
		else right--;
	}
}

/*
* Use When
* - Sorted arrays
* - Pair problems
* - Removing duplicates
*/