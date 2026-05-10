#include<string.h>
#include<iostream>
using namespace std;

int AriaData[10], AriaData2[10];
int AriaN;

void tukar(int Aria_A, int Aria_B)
{
    int Aria_T;
    Aria_T = AriaData[Aria_B];
    AriaData[Aria_B] = AriaData[Aria_A];
    AriaData[Aria_A] = Aria_T;
}

void Input()
{
    cout<<"Masukkan jumlah data = ";cin>>AriaN;
    cout<<"--------------------------------------"<<endl;
    for(int AriaI=0;AriaI<AriaN;AriaI++)
    {
        cout<<"Masukkan data ke-"<<(AriaI+1)<<" = ";cin>>AriaData[AriaI];
        AriaData2[AriaI] = AriaData[AriaI];
    }
    cout<<endl;
}

void AriaTampil()
{
    for(int AriaI=0;AriaI<AriaN;AriaI++)
    {
        cout<<AriaData[AriaI]<<" ";
    }
    cout<<endl;
}

void AriaBubble_sort()
{
    for(int AriaI=1;AriaI<AriaN;AriaI++)
    {
        for(int AriaJ=AriaN-1;AriaJ>=AriaI;AriaJ--)
        {
            if(AriaData[AriaJ]<AriaData[AriaJ-1]) tukar(AriaJ,AriaJ-1);
        }
        AriaTampil();
    }
    cout<<endl;
}

int main()
{
    cout<<"*--------------------------------------*"<<endl;
    cout<<"* Selamat datang di aplikasi *"<<endl;
    cout<<"* Bubble Sort *"<<endl;
    cout<<"*--------------------------------------*"<<endl;
    Input();
    cout<<"Proses Bubble Sort........."<<endl;
    cout<<"--------------------------------------"<<endl;
    AriaTampil();
    AriaBubble_sort();
    cout<<"--------------------------------------"<<endl;
    cout<<" TERIMA KASIH "<<endl;
    cout<<"--------------------------------------"<<endl;
    cin.get();
}