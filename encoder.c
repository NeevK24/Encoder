#include <stdio.h>
void encode(char arr){
    char code[7][6]={
        {' ',' ',' ',' ',' ',' '},
        {'0','1','2','3','4','5'},
        {'6','7','8','9','a','b'},
        {'c','d','e','f','g','h'},
        {'i','j','k','l','m','n'},
        {'o','p','q','r','s','t'},
        {'u','v','w','x','y','z'}
    };

    int row=0;
    for (int i=0; i<7; i++){if (code[i][0]<=arr && code[i+1][0]>arr){row=i;break;}else if(i==6) row=i;} 
    int column=0;
    for (int j=0; j<6; j++){if (code[row][j]==arr) {column=j;break;}}

    for (int i=0; i<=row; i++){printf(".");}
    for (int j=0; j<=column; j++){printf("-");}

}

int main(){
    FILE *file=fopen("text.txt","r");
    char str=fgetc(file);
    while (str!=-1){
        encode(str);
        str=fgetc(file);
    }
}