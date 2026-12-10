#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis
    int i;//gols do inter
    int g;//gols do gremio
    int x=1;//resposta para um novo grenal ou estatisticas 
    int cont=0;//contar grenais 
    int vi=0;//vitoria do inter
    int vg=0;//vitoria do gremio 
    int em=0;//empate 
    
   
    //verificacao 
    while (x==1)
    {
        cin>>i>>g;//entra com os gols do inter e do gremio
        cont++;
        //verificacao do vencedor ou empate
        if (i>g){
            vi++;
        }
        else if(g>i){
            vg++;
        }
            else{
                em++;
            }
        //pergunta se quer continuar 
        cout<<"Novo grenal (1-sim 2-nao)"<<endl;
        cin>>x;
    
    }
    
    //estatisticas 
    cout<<cont<<" grenais"<<endl;
    cout<<"Inter:"<<vi<<endl;
    cout<<"Gremio:"<<vg<<endl;
    cout<<"Empates:"<<em<<endl;
    
    //verificacao de quem venceu mais 
    if (vi>vg){
        cout<<"Inter venceu mais"<<endl;
    }
    else if (vg>vi){
        cout<<"Gremio venceu mais"<<endl;
    }
        else{
        cout<<"Nao houve vencedor"<<endl;
        }
    
    
return 0;
}
