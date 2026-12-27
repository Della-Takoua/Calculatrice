#include <stdio.h>
float addition(float a,float b);
float soustraction(float a,float b); 
float multiplication(float a,float b); 
float division(float a,float b);
int main() {
    float a,b;
    char op;
    printf("donner le premier nombre : ");
    scanf("%f",&a);
    printf("donner le deuxième nombre : ");
    scanf("%f",&b);
    printf("donner l`operateur ( + ou - ou  * ou / ) : ");
    scanf(" %c",&op);
    if(op=='+')
        printf("%.2f + %.2f = %.2f \n",a,b,addition(a,b));
    else if(op=='-')
        printf("%.2f - %.2f = %.2f \n",a,b,soustraction(a,b));
    else if(op=='*')
        printf("%.2f * %.2f = %.2f \n",a,b,multiplication(a,b));
    else if(op=='/')
        if (b==0)
            printf("la division par zéro est impossible ! \n");
        else
            printf("%.2f / %.2f = %.2f \n",a,b,division(a,b));
    else
        printf("opération invalide !");
    
    return 0;
}