#include<iostream>
#include<iomanip>
using namespace std;
//A 
//(c). O endereço do primeiro elemento do vetor pois é assim que ela é levada no ponteiro, 
//e depois se altera o indice dela para acessar o resto do vetor oque é mais efficiente.

//B 
//  4 

//C 
//( F ) Após a atribuição pa = &a[0], pa e a possuem valores idênticos, isto é, apontam 
//para o mesmo endereço.  
//( F ) A atribuição pa = &a[0]; pode ser escrita como pa = a;. 
//( V ) a[i] pode ser escrito como *(a+i).
//

//D 
//Ponteiros precisam receber o endereço de memoria, deveria ser *p = &x.

//E 
// 9, Endereço de vetor, conteudo, indice 9 = 10, indice 0 = 1. (10 - 1 = 9)

//F 
//pc1 = 0, pc2 = 1, pc3 = 5, pc4 = 0 

//G 
/*void MaiorMenorVetor(int vet[],int *a,int *b)
{
    for(int i=0;i<10;i++)
    {
        if(vet[i] > *a)
        {
            *a = vet[i];
        }
        if(vet[i] < *b)
        {
            *b = vet[i];
        }
    }
}

 
void SomaVetor(int vet[],int vet2[],int vet3[])
{
    for(int i=0;i<10;i++)
    {
        vet3[i] = vet[i];
        vet3[i+10] = vet2[i];
    }
}

void parimpar(int vet[], int vet2[], int vet3[]) {
    int i, j = 0, k = 0;

    
    for (i = 0; i < 20; i++) {
        if (vet3[i] % 2 == 0) {
            vet[j++] = vet3[i];  
        } else {
            vet2[k++] = vet3[i];  
        }
    }
}


int main()
{
    int maior=0,menor=100000,vetor[10]={1,2,3,4,5,6,7,8,9,10};
    int vetor2[10]{11,12,13,14,15,16,17,18,19,20},vetorbebe[20];
    MaiorMenorVetor(&vetor[0],&maior,&menor);
    cout << maior << " " << menor << endl;
    SomaVetor(&vetor[0],&vetor2[0],&vetorbebe[0]);
     for(int i=0;i<20;i++)
    {
        cout << vetorbebe[i] << endl;
    }
    cout << endl << endl << endl;
    
    parimpar(&vetor[0],&vetor2[0],&vetorbebe[0]);
    
    for(int i=0;i<10;i++)
    {
        cout << vetor[i] << endl;
    }
    cout << endl;
    for(int i=0;i<10;i++)
    {
        cout << vetor2[i] << endl;
    }
    
}*/
//

