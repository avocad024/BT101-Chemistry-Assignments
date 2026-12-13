#include <iostream>
#include <string>
using namespace std;
// Introductory Aufbau model, with common ground-state exceptions.
void show(int z) {
    int n[]={1,2,2,3,3,4,3,4,5,4,5,6,4,5,6,7,5,6,7};
    char b[]={'s','s','p','s','p','s','d','p','s','d','p','s','f','d','p','s','f','d','p'};
    int e[19]={},left=z;
    for(int i=0;i<19&&left>0;i++) {
        int cap=b[i]=='s'?2:b[i]=='p'?6:b[i]=='d'?10:14;
        e[i]=left<cap?left:cap; left-=e[i];
    }
    if(z==24||z==29){e[5]--;e[6]++;}
    if(z==41||z==42||z==44||z==45||z==47){e[8]--;e[9]++;}
    if(z==46){e[8]=0;e[9]=10;}
    if(z==57||z==58||z==64){e[12]--;e[13]++;}
    if(z==78||z==79){e[11]--;e[13]++;}
    if(z==89||z==91||z==92||z==93||z==96){e[16]--;e[17]++;}
    if(z==90){e[16]=0;e[17]=2;}
    if(z==103){e[16]=14;e[17]=0;e[18]=1;}
    int period=z<=2?1:z<=10?2:z<=18?3:z<=36?4:z<=54?5:z<=86?6:7;
    char block='s';
    if((z>=57&&z<=71)||(z>=89&&z<=103)) block='f';
    else if((z>=21&&z<=30)||(z>=39&&z<=48)||(z>=72&&z<=80)||(z>=104&&z<=112)) block='d';
    else if((z>=5&&z<=10)||(z>=13&&z<=18)||(z>=31&&z<=36)||(z>=49&&z<=54)||(z>=81&&z<=86)||(z>=113&&z<=118)) block='p';
    int outer=0,maxN=0;
    for(int i=0;i<19;i++) if(e[i]>0&&n[i]>maxN) maxN=n[i];
    for(int i=0;i<19;i++) if(e[i]>0){
        cout<<n[i]<<b[i]<<e[i]<<" ";
        if(n[i]==maxN) outer+=e[i];
    }
    cout<<"\nPeriod: "<<period<<" Block: "<<block<<" Outer-shell electrons: "<<outer;
    cout<<"\n"<<(block=='f'?"Inner-transition series":block=='d'?"d-block (transition series)":"Representative element")<<"\n";
}
int main(){
    int z;
    cout<<"Atomic number (1-118), or 0 for first 20 elements: ";
    if(!(cin>>z)||z<0||z>118) return 1;
    string symbols[]={"H","He","Li","Be","B","C","N","O","F","Ne","Na","Mg","Al","Si","P","S","Cl","Ar","K","Ca"};
    if(z==0) for(int i=1;i<=20;i++){cout<<i<<" "<<symbols[i-1]<<" ";show(i);}
    else show(z);
}
