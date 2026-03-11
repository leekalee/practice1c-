#include <iostream>

using namespace std;

int main(){

    int n, x;

    cout << "Размер массива: ";
    cin >> n;

    int arr[100];

    cout << "Введите элементы:\n";

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Введите число X: ";
    cin >> x;

    int newSize = 0;

    for(int i = 0; i < n; i++){
        if(arr[i] != x){
            arr[newSize] = arr[i];
            newSize++;
        }
    }

    cout << "Новый массив:\n";

    for(int i = 0; i < newSize; i++){
        cout << arr[i] << " ";
    }

    cout << "\nНовый размер: " << newSize;

}