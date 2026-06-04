#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main () {
    // Mendefinisikan fungsi didalam variabel 
    auto jumlahkan = [] (int a, int b) {
        return a + b;
    };

    cout << "Hasil Lambda: " << jumlahkan (5, 7) << endl;
    return 0;
    
}

