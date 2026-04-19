#include<stdio.h>
#include<stdbool.h>
bool isprime(int n){
if(n<=1)
    return false;
for(int i=2;i*i<=n;i++){
    if(n%i==0)
        return false;
}
return true;

}
bool alldigitsprime(int n){
while(n>0){
    int digit=n%10;
    if(isprime(digit))
        return false;
    n/=10;

}
return true;

}

int main(){
int n;
while(scanf("%d",&n)!=EOF){
    if(isprime(n)){
        if(alldigitsprime(n)){
            printf("Super\n");
        }
        else{
            printf("Primo\n");
        }
    }
        else{
            printf("Nadia\n");
        }
    }



}


