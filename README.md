## Calculatrice en C ##
Projet de calculatrice simple en c organisée en deux fichiers( `main.c` et `operations.c` )


 ## Auteur ##
 Della Takoua 1SI groupe B1 (travail idividuel)


## Structure du projet ##
- `main.c` : saisie des nombres et de l'opérateur (`+`, `-`, `*`, `/`), gestion de la division par zéro et affichage du résultat.
- `operations.c` : fonctions `addition`, `soustraction`, `multiplication` et `division` en `float`.


## Compilation et exécution
```bash
gcc main.c operations.c -o calculatrice.exe
./calculatrice.exe