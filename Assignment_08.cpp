#include <iostream>
using namespace std;
int main() {
    int choice;
    double peak;
    int low[]={1650,3200,2850},high[]={1750,3600,3000};
    const char* group[]={"C=O","O-H","C-H"};
    do {
        cout<<"1. Identify IR peak  2. Show ranges  0. Exit\n";
        if(!(cin>>choice)) return 1;
        if(choice==1) {
            cout<<"Peak (cm^-1): ";
            if(!(cin>>peak)||peak<=0) return 1;
            bool found=false;
            for(int i=0;i<3;i++) if(peak>=low[i]&&peak<=high[i]){
                cout<<"Probable group: "<<group[i]<<"\n";found=true;
            }
            if(!found) cout<<"No match in this small database\n";
        } else if(choice==2) {
            for(int i=0;i<3;i++) cout<<low[i]<<"-"<<high[i]<<": "<<group[i]<<"\n";
        }
    } while(choice!=0);
}
