#include <iostream>
#include <string>
using namespace std;
int main() {
    string name[]={"PVC","PMMA","Teflon","Nylon-6","Nylon-6,6","Polyester","Phenol-formaldehyde resin","Urea-formaldehyde resin","Buna-N","Buna-S","PLA","PHBV"};
    string type[]={"Thermoplastic","Thermoplastic","Thermoplastic","Thermoplastic","Thermoplastic","Thermoplastic (PET)","Thermosetting","Thermosetting","Elastomer","Elastomer","Biodegradable thermoplastic","Biodegradable thermoplastic"};
    string monomer[]={"Vinyl chloride","Methyl methacrylate","Tetrafluoroethylene","Caprolactam","Hexamethylenediamine and adipic acid","Ethylene glycol and terephthalic acid","Phenol and formaldehyde","Urea and formaldehyde","Butadiene and acrylonitrile","Butadiene and styrene","Lactic acid","3-hydroxybutyrate and 3-hydroxyvalerate"};
    string prop[]={"Chemical resistant","Transparent and rigid","Low friction","Strong and wear resistant","Strong and heat resistant","Strong and durable","Hard and heat resistant","Hard and electrically insulating","Oil resistant","Abrasion resistant","Biodegradable under suitable conditions","Biodegradable"};
    string use[]={"Pipes and insulation","Lenses and windows","Nonstick coatings and seals","Fibres and gears","Bearings and fibres","Bottles and fibres","Switches and handles","Adhesives and electrical fittings","Oil seals and hoses","Tyres","Packaging","Packaging and biomedical products"};
    while(true) {
        for(int i=0;i<12;i++) cout<<i+1<<". "<<name[i]<<"\n";
        cout<<"Enter polymer name or number (0 to exit): ";
        string input;
        if(!getline(cin,input)||input=="0") break;
        int k=-1;
        for(int i=0;i<12;i++) if(input==name[i]||input==to_string(i+1)) k=i;
        if(k<0) cout<<"Polymer not found\n";
        else cout<<type[k]<<"\nMonomer: "<<monomer[k]<<"\nProperties: "<<prop[k]<<"\nApplications: "<<use[k]<<"\n";
    }
}
