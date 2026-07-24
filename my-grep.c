#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>

int main(int argc,char *argv[]){
    char *rivi=NULL;
    size_t pituus=0;
    char *hakusana =argv[1];
    //Virheenkäsittely
    if (argc==1){
        printf("wgrep: searchterm [file ...]\n");
        return 1;
    }
    // Ei annettua tiedostoa
    else if (argc==2){
        while (getline(&rivi,&pituus,stdin)!=-1){
            if (strstr(rivi, hakusana) != NULL){
            printf("%s",rivi);        
            }
        }
    }
    
    
    for (int i=2;i<argc; i++){
        FILE *file = fopen(argv[i],"r");
        if (file==NULL){
            printf("wgrep: cannot open file\n");    
            return 1;
        }
    
        //Tulostetaan rivit, mistä hakusana löytyy
        while (getline(&rivi,&pituus,file)!=-1){
            if (strstr(rivi, hakusana) != NULL){
            printf("%s",rivi);        
            }
            
            
         
        }  
    fclose(file);  
    }
    return 0;
    }

   