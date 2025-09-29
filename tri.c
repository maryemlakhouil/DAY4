#include<stdio.h>

/************Afficher un Tableau ********** */

void afficherT(int t[],int n){
    int i;
    for(i=0;i<n;i++){
            printf("%d ",t[i]);
    }
}

/************* TRI BULLE ********/
void triBulle(int t[20],int n){
    int i,j,tmp;
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(t[i]>t[j]){
            tmp = t[i] ;
            t[i] = t[j] ;
            t[j] =tmp ;
            }
        }
       
    }
}

/******* TRI PAR INSERTION**************/

void triParInsertion(int t[],int n){
    int i,j,pt;
    for(i=1;i<n;i++){
        pt = t[i];
        j=i-1 ;
            while(j>=0 && t[j]>pt){
                t[j+1] = t[j];
                j = j-1 ;
            }
        t[j+1] =pt;
    }
}
/*****TRI PAR SELECTION***********/
void TriParSelection(int t[],int n){
    int i,j,tmp,min;
    for(i=0;i<n;i++){
        min =i;
            for(j=i+1;j<n;j++){
                if(t[j]<t[min]){
                    min = j ;
                }
            }
            tmp = t[min] ;
            t[min] = t[i] ; 
            t[i] = tmp ;
    }
}

int main(){
     int t[20],n ,i;

    printf("saisir le nombre de elements :\n");
    scanf("%d",&n);

    printf("saisir les elements du tableau :\n");
        for(i=0;i<n;i++){
            scanf("%d",&t[i]);
        }
    printf(" \n les elements du tableau avant le trie :\n");

    afficherT(t,n);

    //triBulle(t,n);
    //triParInsertion(t,n);
    //TriParSelection(t,n);
    printf(" \n les elements du tableau apres le trie :\n");
    afficherT(t,n);

    return 0;

}