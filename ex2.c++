#include <iostream>

using namespace std;

int main(){

    int n;

    cout << "Введите размер массива: ";
    cin >> n;

    int arr[100];

    cout << "Введите элементы:\n";

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "До реверса:\n";

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    for(int i = 0; i < n/2; i++){
        int temp = arr[i];
        arr[i] = arr[n-1-i];
        arr[n-1-i] = temp;
    }

    cout << "\nПосле реверса:\n";

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

}