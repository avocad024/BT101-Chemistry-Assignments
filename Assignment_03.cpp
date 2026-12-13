#include <iostream>
#include <cmath>
using namespace std;
// L and H are reference viscosities at 40 C from ASTM D2270,
// corresponding to the given viscosity at 100 C.
double oil() {
    double u,y,l,h,flash,fire,cloud,pour;
    cout<<"Viscosity at 40 and 100 C (cSt): ";
    if(!(cin>>u>>y)||u<=0||y<2) return -1e9;
    cout<<"Reference L and H from ASTM D2270 table: ";
    if(!(cin>>l>>h)||l<=h||h<=0) return -1e9;
    double vi;
    if(u>=h) vi=100*(l-u)/(l-h);
    else {
        double n=(log10(h)-log10(u))/log10(y);
        vi=(pow(10,n)-1)/0.00715+100;
    }
    cout<<"Viscosity ratio: "<<u/y<<"\nViscosity index: "<<vi<<"\n";
    cout<<"Flash, fire, cloud and pour points (C): ";
    if(!(cin>>flash>>fire>>cloud>>pour)) return -1e9;
    cout<<(fire>flash?"Fire point is higher":"Check flash and fire values")<<"\n";
    cout<<"Cloud point: "<<cloud<<"\nPour point: "<<pour<<"\n";
    return vi;
}
int main() {
    cout<<"Oil 1\n";
    double a=oil();
    if(a==-1e9) return 1;
    cout<<"Oil 2\n";
    double b=oil();
    if(b==-1e9) return 1;
    if(a>b) cout<<"Oil 1 has higher VI\n";
    else if(b>a) cout<<"Oil 2 has higher VI\n";
    else cout<<"Equal VI\n";
}
