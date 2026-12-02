//Задача 1
//#include <vector>
//#include <iostream>
//static void merge(std::vector<int>& arr, int left, int mid, int right) {
//    int n1 = mid - left + 1;
//    int n2 = right - mid;
//
//    std::vector<int> L(n1), R(n2);
//
//    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
//    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];
//
//    int i = 0, j = 0, k = left;
//
//    while (i < n1 && j < n2) {
//        if (L[i] <= R[j]) {
//            arr[k] = L[i];
//            i++;
//        }
//        else {
//            arr[k] = R[j];
//            j++;
//        }
//        k++;
//    }
//
//    while (i < n1) {
//        arr[k] = L[i];
//        i++; k++;
//    }
//    while (j < n2) {
//        arr[k] = R[j];
//        j++; k++;
//    }
//}
//
//static void mergeSort(std::vector<int>& arr, int left, int right) {
//    if (left < right) {
//        int mid = left + (right - left) / 2;
//        mergeSort(arr, left, mid);
//        mergeSort(arr, mid + 1, right);
//        merge(arr, left, mid, right);
//    }
//}
//
//int main() {
//    std::vector<int> arr = { 12, 11, 13, 5, 6, 7 };
//    mergeSort(arr, 0, arr.size() - 1);
//    for (int x : arr) std::cout << x << " ";
//    return 0;
//}

//Задача 2
//#include <iostream>
//#include <vector>
//
//static int partition(std::vector<int>& arr, int low, int high) {
//    int pivot = arr[high];
//    int i = (low - 1);
//
//    for (int j = low; j <= high - 1; j++) {
//        if (arr[j] < pivot) {
//            i++;
//            std::swap(arr[i], arr[j]);
//        }
//    }
//    std::swap(arr[i + 1], arr[high]);
//    return (i + 1);
//}
//
//static void quickSort(std::vector<int>& arr, int low, int high) {
//    if (low < high) {
//        int pi = partition(arr, low, high);
//        quickSort(arr, low, pi - 1);
//        quickSort(arr, pi + 1, high);
//    }
//}
//
//int main() {
//    std::vector<int> arr = { 10, 7, 8, 9, 1, 5 };
//    quickSort(arr, 0, arr.size() - 1);
//    for (int x : arr) std::cout << x << " ";
//    return 0;
//}

//Задача 3
//#include <iostream>
//#include <vector>
//
//static int binarySearch(const std::vector<int>& arr, int target) {
//    int left = 0;
//    int right = arr.size() - 1;
//
//    while (left <= right) {
//        int mid = left + (right - left) / 2;
//
//        if (arr[mid] == target) return mid;
//        if (arr[mid] < target) left = mid + 1;
//        else right = mid - 1;
//    }
//    return -1;
//}
//
//int main() {
//    std::vector<int> arr = { 2, 3, 4, 10, 40 };
//    int target = 10;
//    int result = binarySearch(arr, target);
//    if (result != -1) std::cout << result;
//    else std::cout << "-1";
//    return 0;
//}

//Задача 4
//#include <iostream>
//#include <vector>
//
//using Matrix = std::vector<std::vector<int>>;
//
//static void printMatrix(const Matrix& mat) {
//    for (const auto& row : mat) {
//        for (int val : row) std::cout << val << "\t";
//        std::cout << "\n";
//    }
//    std::cout << "\n";
//}
//
//static Matrix addMatrices(const Matrix& A, const Matrix& B) {
//    int n = A.size(), m = A[0].size();
//    Matrix C(n, std::vector<int>(m));
//    for (int i = 0; i < n; ++i)
//        for (int j = 0; j < m; ++j)
//            C[i][j] = A[i][j] + B[i][j];
//    return C;
//}
//
//static Matrix subtractMatrices(const Matrix& A, const Matrix& B) {
//    int n = A.size(), m = A[0].size();
//    Matrix C(n, std::vector<int>(m));
//    for (int i = 0; i < n; ++i)
//        for (int j = 0; j < m; ++j)
//            C[i][j] = A[i][j] - B[i][j];
//    return C;
//}
//
//static Matrix multiplyMatrices(const Matrix& A, const Matrix& B) {
//    int n = A.size(), m = A[0].size(), p = B[0].size();
//    Matrix C(n, std::vector<int>(p, 0));
//    for (int i = 0; i < n; ++i)
//        for (int j = 0; j < p; ++j)
//            for (int k = 0; k < m; ++k)
//                C[i][j] += A[i][k] * B[k][j];
//    return C;
//}
//
//int main() {
//    Matrix A = { {1, 2}, {3, 4} };
//    Matrix B = { {5, 6}, {7, 8} };
//
//    printMatrix(addMatrices(A, B));
//    printMatrix(subtractMatrices(A, B));
//    printMatrix(multiplyMatrices(A, B));
//
//    return 0;
//}

//Задача 5
//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <numeric>
//#include <random>
//#include <chrono>
//
//int main() {
//    auto start = std::chrono::high_resolution_clock::now();
//
//    std::vector<int> numbers(100000);
//    std::random_device rd;
//    std::mt19937 gen(rd());
//    std::uniform_int_distribution<> distr(1, 10000);
//
//    for (int& n : numbers) n = distr(gen);
//
//    std::sort(numbers.begin(), numbers.end());
//    long long total_sum = std::accumulate(numbers.begin(), numbers.end(), 0LL);
//
//    auto end = std::chrono::high_resolution_clock::now();
//    std::chrono::duration<double> elapsed = end - start;
//
//    std::cout << total_sum << "\n";
//    std::cout << elapsed.count() << "\n";
//
//    return 0;
//}

//Задача 6
//#include <iostream>
//#include <vector>
//#include <windows.h>
//
//using namespace std;
//
//bool isSorted(const vector<int>& arr) {
//    if (arr.size() <= 1) {
//        return true;
//    }
//    for (int i = 0; i < arr.size() - 1; ++i) {
//        if (arr[i] > arr[i + 1]) {
//            return false;
//        }
//    }
//    return true;
//}
//
//int main() {
//    SetConsoleCP(1251);
//    SetConsoleOutputCP(1251);
//
//    vector<int> list1 = { 1, 2, 3, 4, 5 };
//    vector<int> list2 = { 1, 3, 2, 4, 5 };
//    vector<int> list3 = {};
//
//    cout << "Список 1: ";
//    for (int x : list1) cout << x << " ";
//    if (isSorted(list1)) cout << " - отсортирован\n";
//    else cout << " - НЕ отсортирован\n";
//
//    cout << "Список 2: ";
//    for (int x : list2) cout << x << " ";
//    if (isSorted(list2)) cout << " - отсортирован\n";
//    else cout << " - НЕ отсортирован\n";
//
//    cout << "Список 3: ";
//    for (int x : list3) cout << x << " ";
//    if (isSorted(list3)) cout << " - отсортирован\n";
//    else cout << " - НЕ отсортирован\n";
//
//    return 0;
//}