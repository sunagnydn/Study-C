#include <stdio.h>

int main(){

    int a,b;
    scanf("%d %d",&a,&b);
    
    char matris[a][b];
    int buldu[a][b];
    
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            matris[i][j] = '.';
            buldu[i][j] = 0;
        }
    }
    
    while(1){
        int i,j;
        scanf("%d",&i);
        if(i==-1){
            break;
        }
        scanf("%d",&j);
        matris[i][j]='*';
    }

    int sayi[1000],c= 0;
    
    for(int i=0; i<a; i++){
        for(int j=0; j<b; j++){
            if(matris[i][j]=='*' && !buldu[i][j]){
                int sayac = 0;
                
                int yigin[1000][2], toplam=0;
                yigin[toplam][0]=i;
                yigin[toplam][1]=j;
                toplam++;
                
                while(toplam>0){
                    toplam--;
                    int x=yigin[toplam][0];
                    int y=yigin[toplam][1];
                    
                    if(x<0||x>=a||y<0||y>=b) continue;
                    if(matris[x][y]!='*'||buldu[x][y]) continue;                   
                    buldu[x][y]=1;
                    sayac++;
                    
                    yigin[toplam][0]=x; yigin[toplam][1]=y-1; toplam++; 
                    yigin[toplam][0]=x; yigin[toplam][1]=y+1; toplam++; 
                    yigin[toplam][0]=x-1; yigin[toplam][1]=y; toplam++; 
                    yigin[toplam][0]=x+1; yigin[toplam][1]=y; toplam++; 
                    yigin[toplam][0]=x-1; yigin[toplam][1]=y-1; toplam++; 
                    yigin[toplam][0]=x-1; yigin[toplam][1]=y+1; toplam++; 
                    yigin[toplam][0]=x+1; yigin[toplam][1]=y-1; toplam++; 
                    yigin[toplam][0]=x+1; yigin[toplam][1]=y+1; toplam++; 
                }
                
                sayi[c++]=sayac;
            }
        }
    }
    
    for(int x=0;x<c-1;x++){
        for(int y=x+1;y<c;y++){
            if(sayi[x]>sayi[y]){
                int t=sayi[x];
                sayi[x]=sayi[y];
                sayi[y]=t;
            }
        }
    }
    
    printf("%d ",c);
    for(int i=0;i<c;i++){
        printf("%d ",sayi[i]);
    }
    printf("\n");

    return 0;
}
