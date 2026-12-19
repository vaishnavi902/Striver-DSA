//Find the missinng value in the array(1 to N)
#include<iostream>w
using namespace std;

class FindNo{
public:
    void missingNo(int arr[] , int n){
        int totalterms = n+1;
        int final = (totalterms * (arr[0] + arr[n-1]))/ 2;
        int sum = 0;
        for(int i = 0; i < n ; i++){
            sum += arr[i];
        }
        int ans = final - sum;
    cout << ans<< endl;
    }
};

int main(){
    int arr[] = {16,18,19,20};
    int n = sizeof(arr) / sizeof(arr[0]);
    FindNo sp;
    sp.missingNo(arr , n);
    return 0;
}
