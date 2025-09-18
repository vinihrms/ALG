#include <stdio.h>

int main()
{
    char categoria1[100];
    char categoria2[100];
    char categoria3[100];
    
    scanf("%s", categoria1);
    scanf("%s", categoria2);
    scanf("%s", categoria3);
    
    if(strcmp(categoria1, "vertebrado") == 0){
        if(strcmp(categoria2, "ave") == 0){
            if(strcmp(categoria3, "carnivoro") == 0){
                printf("aguia\n");
            } else {
                printf("pomba\n");
            }
        } else {
            if(strcmp(categoria3, "onivoro") == 0){
                printf("homem\n");
            } else {
                printf("vaca\n");
            }
        }
    } else {
        if(strcmp(categoria2, "inseto") == 0){
            if(strcmp(categoria3, "hematofago") == 0){
                printf("pulga\n");
            } else {
                printf("lagarta\n");
            }
        } else {
            if(strcmp(categoria3, "hematofago") == 0){
                printf("sanguessuga\n");
            } else {
                printf("minhoca\n");
            }
        }
    }

    return 0;
}