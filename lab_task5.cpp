//10 elementdən ibarət A massivi verilmişdir. İstifadəçidən b və c ədədlərini alın.
// b<a[i]<c şərtini ödəyən  elementlərin cəmini tapan funksiya yaradın

#include <iostream>
using namespace std;

int main(){

    int arr[10];
    int sum=0;

    for (int i=0 ; i < 10 ; i++){ // sizeni verdiyi ucun tapmiyacam.
        cout << "massive eded d.et: ";
        cin >> arr[i];
    }

    int b,c;
    cin >> b;
    cin >> c;

    for (int j=0 ; j < 10 ; j++){
        if (b < arr[j] & arr[j]<c){
            sum += arr[j];
        }
    }
    cout << sum;
}