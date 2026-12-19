#include <iostream>
#include <algorithm>
using namespace std;

class removeDuplicates {
public:
    void Duplicate(int arr[], int n) {
        if (n == 0) return;
        
        int i = 0;
        for (int j = 1; j < n; j++) {
            if (arr[i] != arr[j]) {
                i++;
                arr[i] = arr[j];
            }
        }
        
        cout << "Remove Duplicate Values: " << endl;
        for (int k = 0; k <= i; k++) {
            cout << arr[k] << endl;
        }
    }
};

int main() {
    int arr[] = {15, 68, 79, 80, 68};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    sort(arr, arr + n);
    
    removeDuplicates dp;
    dp.Duplicate(arr, n);
    
    return 0;
}
