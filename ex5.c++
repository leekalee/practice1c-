#include <iostream>

using namespace std;

int main(){

    int n;

    cout << "Размер массива: ";
    cin >> n;

    int arr[100];

    cout << "Введите элементы:\n";

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    bool symmetric = true;

    for(int i = 0; i < n/2; i++){
        if(arr[i] != arr[n-1-i]){
            symmetric = false;
            break;
        }
    }

    if(symmetric)
        cout << "true";
    else
        cout << "false";

}