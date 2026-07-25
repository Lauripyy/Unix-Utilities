#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc,char *argv[]){
    char merkki;
    int määrä;
    
    
    //Virheenkäsittely, ohjelmalle ei ole annettu tiedostoja
    if (argc==1){
        printf("wunzip: file1 [file2 ...]\n");
        return 1;
    }
    else{
        for (int i =1;i<argc;i++){
        FILE *file = fopen(argv[i],"r");
        
        if (file==NULL){
            printf("wunzip: cannot open file\n");    
            return 1;
        }
        
        //Luetaan tiedostosta merkkien lukumäärä
        while (fread(&määrä,sizeof(int),1,file)==1){
            
            //Luetaan tiedostosta merkki
            if (fread(&merkki,sizeof(char),1,file)!=1){
                fclose(file);
                
            } 
            //Tulostetaan luetun määrän mukainen määrä merkkejä
            for (int j=0;j<määrä;j++){
                printf("%c", merkki);
            }
                

            
            

        }
        
    fclose(file);    
    }
    

    }
    
    
    return 0;
}