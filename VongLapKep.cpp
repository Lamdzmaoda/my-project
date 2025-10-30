#include <iostream>
#include <math.h>

using namespace std;

int main(){
    /*int i,n;

    cout<<"nhap so chan den n: ";
    cin >> n;
    cout<<"cac so tu 1 den " << n <<" la : " ;
    for(i = 0;i < n;i ++){
        if(i % 2==0){
            cout<<" "<<i;
        }
    }*/

    int i,n,j;
    cout<<"nhap so n de tim boi so : ";
    cin>>n;

    cout<<"cac so nguyen to la : ";
    for(i = 2; i <= n; i++){
        bool lasonguyento = true;
           for(j = 2; j <= sqrt(i);j++){
            if(i%j == 0){
                lasonguyento = false;
                break;
            }

           }
           if(lasonguyento){
            cout<<i;
           }
           
        }
    }