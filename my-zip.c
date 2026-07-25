#include <stdio.h>

#include <stdlib.h>
#include <string.h>

int main(int argc,char *argv[]){
    int merkki;
    int määrä=0;
    int edellinen=0;
    
    //Virheenkäsittely, ohjelmalle ei ole annettu tiedostoja
    if (argc==1){
        printf("wzip: file1 [file2 ...]\n");
        return 1;
    }
    else{
        for (int i =1;i<argc;i++){
        FILE *file = fopen(argv[i],"r");
        
        if (file==NULL){
            printf("wzip: cannot open file\n");    
            return 1;
        }
        
        //Luetaan tiedosto merkki kerrallaan
        while ((merkki=fgetc(file))!= EOF){
            
            //Ensimmäinen merkki
            if (määrä==0){
                edellinen =merkki;
                määrä=1;
            } 
            //Jos merkki on sama kuin edellinen, kasvatetaan lukumäärää
            else if (merkki==edellinen){
                määrä++;
            }
            // Jos merkki vaihtuu, kirjoitetaan edellisen lukumäärä sekä merkki
            else{ 
                char c = (char)edellinen;
                fwrite(&määrä, sizeof(int),1,stdout);
                fwrite(&c, sizeof(char),1,stdout);
                edellinen=merkki;
                määrä=1;
                
            }
                
        
            
            

        }
        
    fclose(file);   
    }
    char c = (char)edellinen;
    fwrite(&määrä, sizeof(int),1,stdout);
    fwrite(&c, sizeof(char),1,stdout);
    
    

    }
    
    
    return 0;
}