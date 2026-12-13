#include <iostream>
using namespace std;
int main() {
    double volume,a,b,c,d;
    cout<<"Water volume (L): ";
    if(!(cin>>volume)||volume<=0) return 1;
    cout<<"Ca(HCO3)2, Mg(HCO3)2, CaSO4, MgSO4 concentrations (mg/L): ";
    if(!(cin>>a>>b>>c>>d)||a<0||b<0||c<0||d<0) return 1;
    // Pure hydrated lime Ca(OH)2 and soda ash Na2CO3.
    double lime=74*(a/162+2*b/146+d/120)*volume/1000000;
    double soda=106*(c/136+d/120)*volume/1000000;
    cout<<"Lime (kg): "<<lime<<"\nSoda (kg): "<<soda<<"\nTotal (kg): "<<lime+soda<<"\n";
    int choice;
    do {
        cout<<"1. Lime-soda  2. Zeolite  3. Ion exchange  0. Exit\n";
        if(!(cin>>choice)) return 1;
        switch(choice) {
            case 1: cout<<"Precipitates hardness as CaCO3 and Mg(OH)2; economical for bulk treatment.\n"; break;
            case 2: cout<<"Exchanges Ca and Mg with sodium; compact and regenerable.\n"; break;
            case 3: cout<<"Resins remove cations and anions; produces demineralized water.\n"; break;
        }
    } while(choice!=0);
}
