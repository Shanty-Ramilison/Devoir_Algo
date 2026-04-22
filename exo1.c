#include <stdio.h>

long long puissance_lineaire(long long x, int n){
    if (n == 0) {
        return 1;
    }else{
        return x * puissance_lineaire(x, n - 1);
    }
}
long long puissance_rapide(long long x, int n){
    if (n == 0) return 1;

    if (n%2==0){
        long long temp=puissance_rapide(x, n / 2);
        return temp*temp;
    }else{
        return x * puissance_rapide(x, n - 1);
    }
}
int main(){
    long long x=2;
    int n = 5;
    printf("Puissance lineaire : %lld\n", puissance_lineaire(x, n));
    printf("Puissance rapide: %lld\n", puissance_rapide(x, n));
    return 0;
}