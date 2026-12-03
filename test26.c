#include <stdio.h>
int main(){
    int sm=45;
    if(sm>35 && sm<=45){
        printf("pass without division");      
    }else if(sm>45 && sm<=59){
        printf("second division");       
    }else if(sm=59 && sm<=75){
        printf("first division");        
    }else if(sm>=75 && sm<=100){
        printf("distinction");
    }else{
        printf("fail");
    }
}