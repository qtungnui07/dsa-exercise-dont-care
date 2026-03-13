#include <iostream>
#include <vector>

using namespace std;

class SortManager {
private:
    vector<int> a;

public:
    void input() {
        int n;
        do {
            cout << "n = "; cin >> n;
            if (n <= 0)
                cout << "Invalid input!" << endl;
        } while (n <= 0);

        a.resize(n);
        cout << "Input:\n";
        for (int i = 0; i < n; i++) {
            cout << "a[" << i << "] = ";
            cin >> a[i];
        }
    }
    void output() {
        for (int i = 0; i < a.size(); i++)
            cout << " " << a[i];
        cout << endl;
    }
    void bubbleSort() {
        for (int i = 0; i < (int)a.size() - 1; i++) {
            for (int j = 0; j < (int)a.size() - 1 - i; j++) {
                if (a[j] > a[j + 1]) {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
        }
    }
    void selectionSort() {
        for (int i = 0; i < (int)a.size() - 1; i++) {
            int index = i;
            for (int j = i + 1; j < a.size(); j++)
                if (a[index] > a[j])
                    index = j;
            if (index != i) {
                int temp = a[index];
                a[index] = a[i];
                a[i] = temp;
            }
        }
    }
    void insertionSort() {
        int j;
        for (int i = 1; i < a.size(); i++) {
            int tmp = a[i];
            for (j = i; j > 0; j--) {
                if (tmp < a[j - 1])
                    a[j] = a[j - 1];
                else
                    break;
            }
            a[j] = tmp;
        }
    }
    void setData(vector<int> newData) {
        a = newData;
    }
};

int main() {
    SortManager sm;
    sm.input();
    cout << "Array:";
    sm.output();
    sm.bubbleSort();
    // sm.selectionSort();
    // sm.insertionSort();
    cout << "Sorted array:";
    sm.output();
    return 0;
}