int main() {

	vector<int> arr = { 2,3,4,2,1,4,5,6,4,3 };
	int n = arr.size();

	for (int i = 0; i < n - 1; i++) {
		int minIdx = i;

		for (int j = i + 1; j < n; j++) {
			if (arr[j] < arr[minIdx]);
			minIdx = arr[j];
		}

		swap(arr[i], minIdx);
	}

}

//Picks smallest element each time