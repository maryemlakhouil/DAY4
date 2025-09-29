#include<stdio.h>

/******* Recherche Lineaire****** */
int rechercheLineaire(int t[],int n,int x){
    int i;
    for(i=0;i<n;i++){
        if(t[i]==x)
            return 1;
    }
    return -1;
}

/************ Recherche En Decotomie *********/

int rechercheBinaire(int t[],int n,int x){
    int i,g,m,d;
    g=0;
    d =n-1;
    while(g<=d){
        m=(g+d) / 2;
        if(t[m]==x){
            return 1;
        }else if(x>=t[m]){
            g=m+1;
        }else{
            d=m-1;
        }
        
    }
    return 0;
   
}
/******* Recherche de l'Élément Minimum *********/
int MinimunEntier(int t[] ,int n){
    int min,indice = 0;
    min = t[0];
    for(int i=1;i<n;i++){
        if(t[i] < min){
            min = t[i] ;
            indice = i ;
        }
    }
    return indice ;
}

/**********  Recherche de l'Élément Maximum *** ****/
int MaximumEntier(int t[] ,int n){
    int max,indice = 0;
    max = t[0];
    for(int i=1;i<n;i++){
        if(t[i] > max){
            max = t[i] ;
            indice = i ;
        }
    }
    return indice ;
}


/***********  Recherche de Duplication *********** */
int RechercheDoublons(int t[],int n){
    int i,j;
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(t[i] == t[j])
                return 1;
        }
    }
    return 0 ;

}


int main(){
    int t[10],n,i;
    int x ;


    printf("saisir le nombre de elements :\n");
    scanf("%d",&n);

    printf("saisir les elements du tableau :\n");
        for(i=0;i<n;i++){
            scanf("%d",&t[i]);
        }
        
    printf("entrer la valeur recherchrer :\n");
    scanf("%d",&x);

    if(rechercheLineaire(t,n,x) ==1){
        printf("%d est existe Dans le tableau .\n",x);
    }else{
        printf("%d est n'existe Pas Dans le tableau .\n",x);
    }
    printf("Le minimum de se tableau est existe a l'indice  %d\n",MinimunEntier(t,n));
    printf("Le maximume de se tableau est existe a l'indice  %d\n",MaximumEntier(t,n));

    printf("Test de Doublons :\n");
    
    if(RechercheDoublons(t,n)==1){
        printf("Le Tableau contient des Doublons . \n");
    }else{
        printf("Pas des Doublons Dans ce Tableau . \n");
    }
    return 0;
}