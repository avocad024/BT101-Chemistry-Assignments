#include <iostream>
using namespace std;
int main() {
    double wavelength;
    cout<<"Wavelength (micrometres): ";
    if(!(cin>>wavelength)||wavelength<=0) return 1;
    cout<<"Frequency: "<<3e8/(wavelength*1e-6)<<" Hz\n";
    cout<<"Wavenumber: "<<10000/wavelength<<" cm^-1\n";
}
