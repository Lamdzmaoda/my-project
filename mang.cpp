#include <iostream>

using namespace std;

int main(){
    int n;

    cout<<"nhap gia tri cho mang: ";
    cin >> n;

    int i,a[n],index = 0,max = 0;
    for(i = 0; i < n; i++){
        cout<<"hay nhap so phan tu cho mang: ";
        cin >> a[i];
    }
    cout<<"so phan tu chan co trong mang la: ";
    for(i = 0; i < n; i++){
        if(a[i] % 2 ==0){
            cout<<" "<<a[i];
            index += a[i];
        }
        if(a[i] > max){
            max = a[i];
        }
    }
    cout<<"\nso lon nhat co trong mang la: "<<max;
    cout<<"\ntong so chan co trong mang la: "<<index;
}