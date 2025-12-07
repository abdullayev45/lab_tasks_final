// X və Y massivləri verilmişdir.  Elə x[i] elementini tapınki x[i]=y[i]^2  şərti ödənsin.\

#include <iostream>
using namespace std;

int main(){

    int x_olcu,y_olcu;
    cout << "X massivine uzunluq d.et: " << endl;
    cin >> x_olcu;
    cout << "Y massivine uzunluq d.et: " << endl;
    cin >> y_olcu;

    int* x = new int[x_olcu];
    int* y = new int[y_olcu];

    for (int j=0 ; j < x_olcu ; j++){
        cout << "X massivindeki " << j << ". ci eded: ";
        cin >> x[j];
    }

    for (int l=0 ; l < y_olcu ; l++){
        cout << "Y massivindeki" << l << ". ci eded: ";
        cin >> y[l];
    }

    // burda massivleri yigdigimi dusunurem.

    for (int i=0 ; i < x_olcu ; i++){
        if (x[i] == y[i]*y[i]){
            cout << x[i] << endl;
        }
    }
}