#include<iostream>
using namespace std;

void rightRotate(int arr[], int d, int n){
    d = d % n;
    int temp[d];

    for(int i=n-d; i<n; i++){
        temp[i-(n-d)]=arr[i];
    }

    for(int i=n-d-1; i<=0; i--){
        arr[i+d]=arr[i];
    }
    
    for(int i=0; i<d; i++){
        arr[i]=temp[i];
    }
}

int main() {
    int n = 6;
    int d = 2;
    int arr[] = {1, 2, 3, 4, 5, 6};

    rightRotate(arr, d, n);

    cout << "Right Rotated by " << d << ": ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0; 
}

