# TP1 de C++
## Chared Zahim 2A INFO TP2

### 1. Echauffement

a)  r affiche 3.0

b) Ligne 6 : initialisation de la référence r sur la variable x 

Ligne 7 : on affecte la valeur de y à r. En conséquence, x et r ont désormais la valeur de y : 3.0 

Ligne 8 : on affecte la valeur 5 à y. Mais comme r est une référence à la varibale x et non à y. Aucun changement sur la valeur de x et r. 

L'intrus est la troisième fonction car elle modifie la variable passé en argument en variable local 

Ambiguité sur l'appel de la fonction read(double&) car entre la faonction qui demande en argument une référence et celle qui passe en argument une valeur
En effet comme ces deux fonctions agissent de la même manière et donc le compilateur ne sait pas quelle fonction appeler : Erreur d'ambiguité