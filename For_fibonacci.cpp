#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis
    int N;//numero de termos da sequencia(0<N<100)
    int i;//variavel de controle do for
    int t1=0;
    int t2=1;
    int tx;
    //entrada de dados
    cin>>N;
    //saida do zero
    cout<<"0 ";
    
    for(i=1;i<N;i++)
    {
        cout<<t2<<" ";
        tx=t1;
        t1=t2;
        t2=t2+tx;
        
    }
    cout<<endl;
    return 0;
}
