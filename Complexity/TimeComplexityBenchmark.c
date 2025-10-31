/*Bu program, O(n), O(n²), O(n³), O(log n) ve O(n log n) karmaşıklıklarına sahip örnek algoritmaların
farklı n değerlerindeki çalışma sürelerini ölçer ve karşılaştırmalı olarak gösterir. */

#include <stdio.h>
#include <time.h>

void on(int stop);
void nkare(int stop);
void nkup(int stop);
void log(int stop);
void nlog(int stop);

int main(){

    for(int n = 1000; n<= 10000; n+= 1000){
        on(n);
    }

    for(int n = 1000; n<= 10000; n+= 1000){
        nkare(n);
    }

    for(int n = 1000; n<= 10000; n+= 1000){
        log(n);
    }

    for(int n = 1000; n<= 10000; n+= 1000){
        nlog(n);
    }    

    for(int n = 1000; n<= 10000; n+= 1000){
        nkup(n);
    }
    
}


void on(int stop){

    clock_t start, end;
    start = clock();

    int sayac = 0;

    for(int i = 1 ; i<=stop ; i++){
        sayac++;
    }


    end = clock();

    double time_spent = (double)(end - start) / CLOCKS_PER_SEC * 1000; 
    printf("O(n) için n=%d, süre: %.3f ms\n", stop, time_spent);
}


void nkare(int stop){

    clock_t start, end;
    start = clock();
   
    int sayac = 0;

    for(int i = 1 ; i<=stop ; i++){
        for(int j = 1 ; j<=stop ; j++){
            sayac++;
        }
    }

    end = clock();

    double time_spent = (double)(end - start) / CLOCKS_PER_SEC * 1000; 
    printf("O(n^2) için n=%d, süre: %.3f ms\n", stop, time_spent);    
}


void nkup(int stop){

    clock_t start, end;
    start = clock();    
    
    int sayac = 0;

    for(int i = 1 ; i<=stop ; i++){
        for(int j = 1 ; j<=stop ; j++){
            for(int k = 1; k<=stop ; k++){
                sayac++;
            }
        }
    }

    end = clock();

    double time_spent = (double)(end - start) / CLOCKS_PER_SEC * 1000; 
    printf("O(n^3) için n=%d, süre: %.3f ms\n", stop, time_spent);    

}


void log(int stop){

    clock_t start, end;
    start = clock();    
    
    int sayac = 0;

    for(int i = 1 ; i<=stop ; i*=2){
        sayac++;
    }

    end = clock();

    double time_spent = (double)(end - start) / CLOCKS_PER_SEC * 1000; 
    printf("Logn için n=%d, süre: %.3f ms\n", stop, time_spent);       
}


void nlog(int stop){

    clock_t start, end;
    start = clock();        
    
    int sayac = 0;

    for(int i = 1 ; i<=stop ; i*=2){
        for(int j = 1 ; j<=stop ; j++){
            sayac++;
        }      
    }

    end = clock();

    double time_spent = (double)(end - start) / CLOCKS_PER_SEC * 1000; 
    printf("nLogn için n=%d, süre: %.3f ms\n", stop, time_spent);   
    
}