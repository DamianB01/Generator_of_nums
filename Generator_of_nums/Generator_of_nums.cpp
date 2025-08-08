#include <iostream>
#include <time.h>

using namespace std;

void create_array(int n, int t[]);
void low(int n, int t[]);
void big(int n, int t[]);

int main()
{
    int tab[6];
    create_array(6, tab);
    low(6, tab);
    big(6, tab);
    return 0;
}

void create_array(int n, int t[]) {
    srand(time(NULL));
    for (int i = 0; i < n; i++) {
        int rep = 1;
        while (rep) {
            t[i] = rand() % 49 + 1;
            rep = 0;
            for (int j = 0; j < i; j++) {
                if (t[i] == t[j]) {
                    rep = 1;
                    break;
                }
            }
        }
    }
    cout << "The generated numbers are: ";
    for (int i = 0; i < 6; i++)
        cout << t[i] << " ";
    cout << "\n";
}

void low(int n, int t[]) {
    int index = 0;
    for (int i = 0; i < n; i++) {
        if (t[i] < t[index]) {
            index = i;
        }
    }
    cout << "\nThe lowest number is: " << t[index] << endl << "The position of this number is: " << index + 1 << endl;
    cout << "Is it a prime number? ";
    int num = 1;
    if (t[index] == 1) num = 0;
    for (int i = 2; i < t[index]; i++) {
        if (t[index] % i == 0) num = 0;
    }
    if (num == 1) cout << "YES\n";
    else cout << "NO\n";
}

void big(int n, int t[]) {
    int index = 0;
    for (int i = 0; i < n; i++) {
        if (t[i] > t[index]) {
            index = i;
        }
    }
    cout << "\nThe largest number is: " << t[index] << endl << "The position of this number is: " << index + 1 << endl;
    cout << "Is it a prime number? ";
    int num = 1;
    for (int i = 2; i < t[index]; i++) {
        if (t[index] % i == 0) num = 0;
    }
    if (num == 1) cout << "YES";
    else cout << "NO";
}
