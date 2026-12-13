#include <iostream>
using namespace std;
int main() {
    double a,e,l;
    cout<<"Absorbance, molar absorptivity (L/mol/cm), path length (cm): ";
    if(!(cin>>a>>e>>l)||a<0||e<=0||l<=0) return 1;
    cout<<"Concentration: "<<a/(e*l)<<" mol/L\n";
}
