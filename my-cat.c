#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>

int main(int argc,char *argv[]){
    
    for (int i=1;i<argc; i++){

        FILE *file = fopen(argv[i],"r");
        char *rivi=NULL;
        size_t pituus=0;

        //Virheenkäsittely
        if (file==NULL){
            printf("wcat: cannot open file\n");    
            return 1;
        }
        
        //Tulostetaan sisältö
        while (getline(&rivi,&pituus,file)!=-1){
            printf("%s",rivi);

        }  
        fclose(file);
    }

    return 0;
}