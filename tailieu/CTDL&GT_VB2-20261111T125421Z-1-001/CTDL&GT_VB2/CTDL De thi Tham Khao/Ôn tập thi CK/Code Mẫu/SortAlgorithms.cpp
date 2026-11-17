#include <iostream>
#include <ctime>
#include <cmath>
#include <cstdlib>
using namespace std;

#define MAX 110000

void Nhap(int a[], int &n) {
	//cout << "\nNhap so phan tu : ";
	//cin >> n;
	n = 110000;
	for (int i = 0; i < n; i++)
		a[i] = rand();
}
void Xuat(int a[], int n) {
	cout << endl;
	cout << "Xuat mang: ";
	for (int i = 0; i < n; i++)
		cout << a[i] << "\t";
}
void swap(int &a, int &b) {
	int t = a;
	a = b;
	b = t;
}
int LinearSearch(int a[], int n, int x) {
	int i = 0;
	while ((i < n) && (a[i] != x))
		i++;
	if (i == n)
		cout << "Khong tim duoc nhung phan tu thoa man.";
	else return i;
}
int BinarySearch(int a[], int n, int x) {
	int left = 0;
	int right = n - 1;;
	int middle;
	do {
		middle = (left + right) / 2;
		if (x == a[middle])
			return middle;
		if (x < a[middle])
			right = middle - 1;
		else left = middle + 1;
	} while (left <= right);
	cout << "khong co so thoa man yeu cau";
}
void InterchangeSort(int a[], int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++)
			if (a[i] > a[j]) swap(a[i], a[j]);
	}
}
void SelectionSort(int a[], int n) {
	int min;
	for (int i = 0; i < n - 1; i++) {
		min = i;
		for (int j = i + 1; j < n; j++)
			if (a[j] < a[min]) min = j;
		if (i != min) swap(a[i], a[min]);
	}
}
void InsertionSort(int a[], int n) {
	int x, pos;
	for (int i = 1; i < n; i++) {
		x = a[i];
		pos = i - 1;
		while (pos >= 0 && a[pos] > x) {
			a[pos + 1] = a[pos];
			pos--;
		}
		a[pos + 1] = x;
	}
}
void BubbleSort(int a[], int n) {
	for (int i = 0; i <= n - 2; i++)
		for (int j = n - 1; j >i; j--)
			if (a[j] < a[j - 1])
				swap(a[j], a[j - 1]);
}
void BinaryInsertionSort(int a[], int n) {
	int top, bot, mid, temp;  // top: right, bot: left
	for (int i = 1; i < n; i++) {
		temp = a[i];
		bot = 0;
		top = i - 1;
		while (bot <= top) {
			mid = (top + bot) / 2;
			if (temp == a[mid]) {
				bot = mid;
				top = -1;
			}
			if (temp < a[mid])
				top = mid - 1;
			else
				bot = mid + 1;
		}

		for (int j = i - 1; j >= bot; j--)
			a[j + 1] = a[j];

		a[bot] = temp;

	}
}
void BInsertionSort(int a[], int n) {
	int i, j, l, r, m;
	int x;
	for (i = 1; i < n; i++) {
		x = a[i];
		l = 0;
		r = i - 1;
		while (l <= r) {
			m = (l + r) / 2;
			if (x < a[m])
				r = m - 1;
			else
				l = m + 1;
		}
		for (j = i - 1; j >= l; j--)
			a[j + 1] = a[j];
		a[l] = x;
	}
}
void CreateGaps_Hibbard(int n, int *&Gaps, int &lengthOfGaps) {
	// Theo Hibbard, 1963: Công thức: 2^k-1
	lengthOfGaps = log10(n + 1) / log10(2);
	Gaps = new int[lengthOfGaps];
	for (int i = lengthOfGaps; i>0; i--)
		Gaps[lengthOfGaps - i] = int(pow(2.0, i)) - 1;
}

void CreateGaps_Sedgewick(int n, int *&Gaps, int &lengthOfGaps) {
	// Sedgewick, 1986
	lengthOfGaps = log10(n) / log10(2);
	Gaps = new int[lengthOfGaps];
	Gaps[lengthOfGaps - 1] = 1;
	for (int i = lengthOfGaps - 1; i>0; i--)
		Gaps[lengthOfGaps - i - 1] = int(pow(4.0, i)) + 3 * int(pow(2.0, i - 1)) + 1;
}

void ShellSort(int a[], int n) {
	/* Cách 1: cho trước dãy Gaps*/
	// int *Gaps = new int[6]{ 63, 31, 15, 7, 3, 1 }; // Theo Hibbard, 1963:  2^k-1
	//											      // Nâng cao: SV nên tìm cách Tạo dãy Gaps dựa trên số lượng phần tử mảng cần sort và phương pháp tìm Gaps của Shell Sort
	//int lengthOfGaps = 6;

	//Cách 2: Tạo dãy Gaps dựa trên số lượng phần tử mảng cần sort và phương pháp tìm Gaps của Shell Sort
	int *Gaps, lengthOfGaps;
	CreateGaps_Hibbard(n, Gaps, lengthOfGaps);

	int gap, pos, x;
	for (int i = 0; i < lengthOfGaps; i++) {
		gap = Gaps[i];
		for (int j = gap; j < n; j++) {
			x = a[j];
			pos = j - gap;
			while (pos >= 0 && x<a[pos]) {
				a[pos + gap] = a[pos];
				pos -= gap;
			}
			a[pos + gap] = x;
		}
	}
}
bool isAscending(int *a, int n) { // Hàm kiểm tra tăng dần
	for (int i = 0; i < n - 1; i++)
		if (a[i]>a[i + 1])
			return false;
	return true;
}
void Copy(int a[], int b[], int n) {
	for (int i = 0; i < n; i++)
		b[i] = a[i];
}
void Heapify(int a[], int heapSize, int i) {
	int childLeft = i * 2 + 1;
	int childRight = i * 2 + 2;
	int max = i;
	if (childLeft<heapSize && a[max]<a[childLeft])
		max = childLeft;
	if (childRight<heapSize && a[max]<a[childRight])
		max = childRight;
	if (max != i) {
		swap(a[max], a[i]);
		Heapify(a, heapSize, max);
	}
}
void buildHeap(int a[], int n) {
	int heapSize = n;
	for (int i = n / 2 - 1; i >= 0; i--)
		Heapify(a, heapSize, i);
}
void HeapSort(int a[], int n) {
	int heapSize;
	heapSize = n;
	buildHeap(a, heapSize);
	for (int i = n - 1; i>0; i--) {
		swap(a[0], a[i]);
		heapSize -= 1;
		Heapify(a, heapSize, 0);
	}
}

void QuickSort(int a[], int left, int right) {
	int i, j, pivot;
	pivot = a[(left + right) / 2];
	i = left; j = right;

	while (i <= j) {
		while (a[i] < pivot) i++;
		while (pivot < a[j]) j--;
		if (i <= j) {
			swap(a[i], a[j]);
			i++;
			j--;
		}
	}

	if (left < j) QuickSort(a, left, j);
	if (i < right) QuickSort(a, i, right);
}

void QuickSort(int a[], int n) {
	QuickSort(a, 0, n - 1);
}
void main() {
	srand(time(NULL));
	int a[MAX], b[MAX];
	int n;
	clock_t start, finish;

	Nhap(a, n);
	cout << "Mang gom " << n << " phan tu." << endl;

	Copy(a, b, n);
	start = clock();
	QuickSort(b, n);
	finish = clock();
	cout << "QuickSort ";
	cout << "\t\t";
	if (isAscending(b, n) == false) cout << "KHONG SAP XEP";
	else cout << "Da sap xep";
	cout << "\t\t";
	cout << (double)(finish - start) / CLOCKS_PER_SEC << "s";
	cout << endl;

	Copy(a, b, n);
	start = clock();
	HeapSort(b, n);
	finish = clock();
	cout << "HeapSort ";
	cout << "\t\t";
	if (isAscending(b, n) == false) cout << "KHONG SAP XEP";
	else cout << "Da sap xep";
	cout << "\t\t";
	cout << (double)(finish - start) / CLOCKS_PER_SEC << "s";
	cout << endl;

	Copy(a, b, n);
	start = clock();
	ShellSort(b, n);
	finish = clock();
	cout << "ShellSort ";
	cout << "\t\t";
	if (isAscending(b, n) == false) cout << "KHONG SAP XEP";
	else cout << "Da sap xep";
	cout << "\t\t";
	cout << (double)(finish - start) / CLOCKS_PER_SEC << "s";
	cout << endl;


	Copy(a, b, n);
	start = clock();
	BInsertionSort(b, n);
	finish = clock();
	cout << "BInsertionSort ";
	cout << "\t\t";
	if (isAscending(b, n) == false) cout << "KHONG SAP XEP";
	else cout << "Da sap xep";
	cout << "\t\t";
	cout << (double)(finish - start) / CLOCKS_PER_SEC << "s";
	cout << endl;

	Copy(a, b, n);
	start = clock();
	InsertionSort(b, n);
	cout << "InsertionSort ";
	finish = clock();
	cout << "\t\t";
	if (isAscending(b, n) == false) cout << "KHONG SAP XEP";
	else cout << "Da sap xep";
	cout << "\t\t";
	cout << (double)(finish - start) / CLOCKS_PER_SEC << "s";
	cout << endl;

	Copy(a, b, n);
	start = clock();
	BubbleSort(b, n);
	finish = clock();
	cout << "BubbleSort ";
	cout << "\t\t";
	if (isAscending(b, n) == false) cout << "KHONG SAP XEP";
	else cout << "Da sap xep";
	cout << "\t\t";

	cout << (double)(finish - start) / CLOCKS_PER_SEC << "s";
	cout << endl;

	Copy(a, b, n);
	start = clock();
	SelectionSort(b, n);
	finish = clock();
	cout << "SelectionSort ";
	cout << "\t\t";
	if (isAscending(b, n) == false) cout << "KHONG SAP XEP";
	else cout << "Da sap xep";
	cout << "\t\t";
	cout << (double)(finish - start) / CLOCKS_PER_SEC << "s";
	cout << endl;

	Copy(a, b, n);
	start = clock();
	InterchangeSort(b, n);
	finish = clock();
	cout << "InterchangeSort ";
	cout << "\t";
	if (isAscending(b, n) == false) cout << "KHONG SAP XEP";
	else cout << "Da sap xep";
	cout << "\t\t";
	cout << (double)(finish - start) / CLOCKS_PER_SEC << "s";
	cout << endl;

	cout << endl;
	cout << endl;
	system("pause");
}
