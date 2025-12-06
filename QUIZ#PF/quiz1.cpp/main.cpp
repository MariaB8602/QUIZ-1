// snack vending machine stimulation//
#include <iostream>
using namespace std;
int main(){
    int N,PRICE;
    int TOTALAMOUNT=0;
    int count=0;
    cout<<"please enter the number of times you want to purchase:";
    cin>>N;
    for (int i=1;i<=N;i++){
        cout<<"please enter the price of each snack:"<<i<<" : ";
        cin>>PRICE;
        TOTALAMOUNT=TOTALAMOUNT + PRICE;
        if (PRICE < 80){
            cout<<"it is a basic snack:)"<<endl;
            count++;
        }
    }
    cout<< "RECEIPT"<<endl;
    cout<<"total payment received :"<<TOTALAMOUNT<<endl;
    cout<<" the numbers of basic snacks sold out:"<<count<<endl;
    return 0;
}
