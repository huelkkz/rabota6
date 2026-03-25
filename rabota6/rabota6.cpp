//#include <iostream>
//using namespace std;
//
//int main() {
//    setlocale(LC_ALL, "Russian");
//
//    const int N = 5;
//    double a[N], b[N];
//    double sum = 0;
//
//    cout << "Введите " << N << " чисел: ";
//    for (int i = 0; i < N; i++) {
//        cin >> a[i];
//        sum += a[i];
//    }
//
//    double srednee1 = sum / N;
//
//    cout << "\nНовый массив: ";
//    for (int i = 0; i < N; i++) {
//        if (a[i] == 0) {
//            b[i] = srednee1;
//        }
//        else {
//            b[i] = a[i];
//        }
//        cout << b[i] << " ";
//    }
//
//    double sum2 = 0;
//    for (int i = 0; i < N; i++) {
//        sum2 += b[i];
//    }
//    double srednee2 = sum2 / N;
//
//    cout << "\n\nСреднее исходного: " << srednee1;
//    cout << "\nСреднее нового: " << srednee2;
//
//    cout << "\n\nИтог: ";
//    if (srednee1 > srednee2) {
//        cout << "Первое больше";
//    }
//    else if (srednee1 < srednee2) {
//        cout << "Второе больше";
//    }
//    else {
//        cout << "Равны";
//    }
//
//    cout << endl;
//    return 0;
//}

#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    char text[500];
    char word[50];

    cout << "Введите текст: ";
    cin.getline(text, 500);

    cout << "Введите слово: ";
    cin >> word;

    int count = 0;
    int i = 0;

    // проход по каждому символу
    while (text[i] != '\0') {
        int j = 0;
        int k = i;

        //сравниваем слово с текстом 
        while (word[j] != '\0' && text[k] != '\0' && word[j] == text[k]) {
            j++;
            k++;
        }

        //если все символы совпали с искомым словом
        if (word[j] == '\0') {
            if ((i == 0 || text[i - 1] == ' ') && (text[k] == ' ' || text[k] == '\0')) {
                count++;
            }
        }

        i++;
    }

    cout << "\nСлово \"" << word << "\" встречается " << count << " раз" << endl;

    return 0;
}
