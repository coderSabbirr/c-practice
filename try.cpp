#include <iostream>
using namespace std;

int find_min(const int arr[], int n) {
    int m = 27000;
        for (int i = 0; i < n; i++) {
            if (arr[i] < m) m = arr[i];
        }
    return m;
}

int find_max (const int arr[], int n) {
    int m = -27000;
        for (int i = 0; i < n; i++) {
            if (arr[i] > m) m = arr[i];
        }
    return m;
}

int main() {
const int MAX_N = 20;
int N;
int samples[MAX_N];
int valid = 0;
bool loop = true;
while (loop) {
    cout << "Ented N: ";
    cin >> N;
    if (N <= MAX_N) {
        loop = false;
       
    } else {
        cout << "N is bigest than MAX_N, try again" << endl;
    }
}

for (int i = 0; i < N; i++) {
    bool loop = true;
    while (loop) {
    cout << "Enter sample " << i << ": ";
    cin >> samples[i];
    if (samples[i] > 1023  || samples[i] < 0){
        cout << "IGNORED invalid" << endl;
    } else {
        loop = false;
    }
    }
   
}

cout << "min=" << find_min(samples, N) << endl;
cout << "max=" << find_max(samples, N) << endl;
return 0;
}