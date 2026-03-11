#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    int arr[10];

    srand(time(0));

    for(int i = 0; i < 10; i++){
        arr[i] = rand() % 100 + 1;
    }

    cout << "Массив: ";

    for(int i = 0; i < 10; i++){
        cout << arr[i] << " ";
    }

    int max = arr[0];
    int index = 0;

    for(int i = 1; i < 10; i++){
        if(arr[i] > max){
            max = arr[i];
            index = i;
        }
    }

    cout << "\nМаксимальный элемент: " << max;
    cout << "\nИндекс: " << index;
}