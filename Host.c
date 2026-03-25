// importation de la bibliotheque standaire d'entre sortie
#include <stdio.h>

//fonction main qui est le point d'entree de l'execution du programme
void main()
{
    /* declaration des variables integers num1, num2 et opt.
     les variables num1 et num2 utiliser une espace memoire egale 12 octets.*/
    int num1, num2, opt;
    printf("Enter the first Integer :");

    /*
     l’utilisateur entre des caractères non numériques (eg : abc), 
     scanf échoue et ne lit rien dans la variable, laissant son contenu indéfini
    les valeur peut etre non initialise et peut declencher une erreur ou exception
     */
    scanf("%d", &num1);
    printf("Enter the second Integer :");
    scanf("%d", &num2);
    printf("\nInput your option :\n");
    printf("1-Addition.\n2-Substraction.\n3-Multiplication.\n4-Division.\n5-Exit.\n");
    scanf("%d", &opt);

    switch (opt)
    {
    case 1:
        /* l'operation d'addition de num1 et num2 peut declencher une vulnerabilite d'overflow
         si la somme de num1 et num2 depasse la valeur maximale que peut stocker un entier
          en C (généralement 2^31 - 1 pour les entiers signés). */
        printf("The Addition of %d and %d is: %d\n", num1, num2, num1 + num2);
        break;
    case 2:
        /*
        meme si l'operation de soustraction de num1 et num2 est moins susceptible
         de causer une vulnerabilite d'integer overflow que l'addition,
        */
        printf("The Substraction of %d and %d is: %d\n", num1, num2, num1 - num2);
        break;
    case 3:
        /*
        cette operation de multiplication de num1 et num2 peut aussi declencher une vulnerabilite d'integer overflow
         si le produit de num1 et num2 depasse la valeur maximale que peut stocker un entier en C.
         Par exemple, si num1 et num2 sont tous les deux des entiers positifs et que leur produit depasse 2^31 - 1,
          cela peut causer un debordement de tampon et potentiellement permettre a un attaquant d'executer du code\
           malveillant ou de corrompre les donnees.
        */
        printf("The Multiplication of %d and %d is: %d\n", num1, num2, num1 * num2);
        break;
    case 4:
        /*l'operation de controlle valide seulement la possibillite de division par zero 
        mais le code est manque "INT_MIN / -1" */
        if (num2 == 0)
        {
            printf("The second integer is zero. Devide by zero.\n");
        }
        /*l'operation de division est faible en cas de vulnerabilite integer overflow
         mais elle peut aussi causer des problemes si les nombres sont trop grands */
        else
        {
            printf("The Division of %d and %d is : %d\n", num1, num2, num1 / num2);
        }
        break;
    case 5:
        break;
    default:
        printf("Input correct option\n");
        break;
    }
}
