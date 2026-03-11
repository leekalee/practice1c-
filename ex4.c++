#include <iostream>
#include <string>

using namespace std;

int main(){

    string text;

    cout << "Введите строку:\n";
    getline(cin, text);

    int vowels = 0;
    int consonants = 0;
    int words = 1;

    for(int i = 0; i < text.length(); i++){

        char c = tolower(text[i]);

        if(c == 'a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='y'){
            vowels++;
        }
        else if(isalpha(c)){
            consonants++;
        }

        if(text[i] == ' ')
            words++;
    }

    cout << "Гласных: " << vowels << endl;
    cout << "Согласных: " << consonants << endl;
    cout << "Слов: " << words << endl;

}