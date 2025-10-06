#include <iostream> 
using namespace std; 
 
int main() { 
    string namaProduk[20];
    string target;
    int n, loc;
    int j = 0;

    cout << "Masukan Jumlah Produk : ";
    cin >> n;

    for(int i = 0; i < n; i++){
        cout << "======================" << endl;
        cout << "Masukan Nama Produk : ";
        cin >> namaProduk[i];
    }

    cout << "Masukan Target Produk : ";
    cin >> target;

    for(int i = 0; i < n; i++){
        if(namaProduk[i] == target){
            loc = i;
        }
    }
    if(loc != 0){
        cout << "Produk " << namaProduk[loc]<< " ditemukan di baris ke-" << loc+1 << endl;
    }
    else{
        cout << "Tidak ditemukan" << endl;
    }
    return 0;
}