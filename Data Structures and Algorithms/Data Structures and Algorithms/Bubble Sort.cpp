int main() {
	vector<int> arr = { 1,4,2,5,3,8,9,4 };
	int n = arr.size();

	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				swap(arr[j], arr[j + 1]);
			}
		}
	}

}

//Repeatedly swaps adjacent elements