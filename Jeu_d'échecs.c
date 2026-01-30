#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>
#include <string.h>

typedef struct {
    int roiBlancBouge;
    int roiNoirBouge;
    int tourBlancGaucheBouge;
    int tourBlancDroiteBouge;
    int tourNoirGaucheBouge;
    int tourNoirDroiteBouge;
} EtatJeu;

void initPLATEAU(char PLATEAU[8][8]) {
    // Définition des pièces
    char pieces[] = {'T', 'C', 'F', 'Q', 'K', 'F', 'C', 'T'};

    // Placement des pièces noires (haut)
    for (int i = 0; i < 8; i++) {
        PLATEAU[0][i] = pieces[i];  // Première rangée (tours, cavaliers, fous, etc.)
        PLATEAU[1][i] = 'P';        // Pions noirs
    }
    // Placement des cases vides
    for (int i = 2; i < 6; i++) {
        for (int j = 0; j < 8; j++) {
            PLATEAU[i][j] = ' ';
        }
    }
    // Placement des pièces blanches (bas)
    for (int i = 0; i < 8; i++) {
        PLATEAU[6][i] = 'p';        // Pions blancs
        PLATEAU[7][i] = pieces[i] + ('a' - 'A');  // Convertir en minuscules pour différencier
    }
}
void initPLATEAUf(char PLATEAU[8][8]) {
    // Définition des pièces
    char pieces[] = {'T', 'C', 'F', 'Q', 'K', 'F', 'C', 'T'};

    // Placement des pièces noires (haut)
    for (int i = 0; i < 8; i++) {
        PLATEAU[0][i] = pieces[i];  // Première rangée (tours, cavaliers, fous, etc.)
        PLATEAU[1][i] = 'P';
        PLATEAU[1][1]=' ';
        PLATEAU[1][3]=' ';    // Pions noirs
    }
    // Placement des cases vides
    for (int i = 2; i < 6; i++) {
        for (int j = 0; j < 8; j++) {
            PLATEAU[i][j] = ' ';
        }
    }
    // Placement des pièces blanches (bas)
    for (int i = 0; i < 8; i++) {
        PLATEAU[6][i] = 'p';
        PLATEAU[6][6]=' ';
        PLATEAU[6][4]=' ';         // Pions blancs
        PLATEAU[7][i] = pieces[i] + ('a' - 'A');  // Convertir en minuscules pour différencier
    }
}


void PR(char PLATEAU[8][8]){
    int i;
    char promo[2];
    for(i=0;i<8;i++){
        if (PLATEAU[7][i]=='P'){
                do{
                printf("\n en quoi voulez-vous promouvoir votre pièce? (format lettre de la pièce en Majuscule)\n");
                scanf("%s",promo);
                if( promo[0]=='T'|| promo[0]=='Q'|| promo[0]=='C'||  promo[0]=='F'){
                    PLATEAU[7][i]=promo[0];
                    break;
                }
                }while(1);// sort de la boucle infinie dè qu'il y a un break

        }else if(PLATEAU[0][i]=='p'){
                  do{
                printf("\n en quoi voulez-vous promouvoir votre pièce? (format lettre de la pièce en minuscule)\n");
                scanf("%s",promo);
                if( promo[0]=='t'|| promo[0]=='q'|| promo[0]=='c'||  promo[0]=='f'){
                    PLATEAU[0][i]=promo[0];
                    break;
                }
                }while(1);// sort de la boucle infinie dè qu'il y a un break

    }
    }
}
int valeurPiece(char piece){
switch(piece){
case 'p' : return 1;
case 'P' : return 1;
case 'C' : return 3;
case 'c' : return 3;
case 'F' : return 3;
case 'f' : return 3;
case 'T' : return 5;
case 't' : return 5;
case 'Q' : return 9;
case 'q' : return 9;
default: return 0;
}


}



void gameOrdi(){

char pieces[] = {'T', 'C', 'F', 'Q', 'K', 'F', 'C', 'T'};
    char PLATEAU [8][8];
    int win1=0;
    int win2=0;
    int win=0;
    int J1;
    int J2;
    char j1[25];
    char j2[25];
    char start[3], end[3];
    int tourjeu=1;
    int valide;
    int x1, y1, x2, y2;
    int score1=0;
    int score2=0;
    int joueur = (tourjeu == 1) ? 2 : 1;
    int choix;
    int couleur;
    EtatJeu jeu = {0};
    int tour = rand() % 2 + 1;
    while (choix!=1 && choix!=2){
    printf("choississez un nombre entre 1 et 2 : ");
    scanf("%i",&choix);
    }
    if(choix==tour){
            do{
        printf("le tirage au sort a donnée : %i\n choissisez entre etre le joueur 1(les blancs) ou le joueur 2 (les noirs)\n",tour);
        printf("1--->blancs\n2--->noirs\n");
        scanf("%i",&couleur);
       }while(couleur==1 && couleur==2);
       if (couleur==1){
        printf("quel est le nom du joueur 1 :");
        scanf("%s",j1);
        strcpy(j2, "Jordi");
        printf("le joueur 2 est %s",j2);
       }
       if(couleur==2){
        strcpy(j1, "Jordi");
        printf("le joueur 1 est %s\n",j1);
        printf("quel est le nom du joueur 2 :");
        scanf("%s",j2);
       }
    }else{
    printf("le tirage au sort a donnée : %i\n Jordi choisit entre etre le joueur 1(les blancs) ou le joueur 2 (les noirs)\n",tour);
    srand(time(NULL));
    couleur = rand() % 2 + 1;
    if (couleur==1){
        strcpy(j1, "Jordi");
        printf("le joueur 1 est %s\n",j1);
        printf("quel est le nom du joueur 2 :");
        scanf("%s",j2);
       }
       if(couleur==2){
        strcpy(j2, "Jordi");
        printf("le joueur 2 est %s\n",j2);
        printf("quel est le nom du joueur 1 :");
        scanf("%s",j1);

       }
    }


    initPLATEAU(PLATEAU);
    printf("\nLes blancs commencent, c'est-à-dire les pièces minuscules\n\n");


    do {





        if(tourjeu==1){
                printPLATEAU(PLATEAU);
            }else{
                printPLATEAU2(PLATEAU);
            }

        printf("SCORE :\n");
        printf("%s : %d    \n", j1, score1 );
        printf("%s : %d    \n", j2, score2 );




        char start[3], end[3];
        if (tourjeu == 1) {
            printf("\nTour du joueur %d, c'est-à-dire %s : \n", tourjeu, j1);
        } else {
            printf("\nTour du joueur %d, c'est-à-dire %s : \n", tourjeu, j2);
        }
        if ((strcmp(j1, "Jordi") == 0 && tourjeu == 1)||(strcmp(j2, "Jordi") == 0 && tourjeu == 2)) {
            do{
            char colonnes = 'a' + rand() % 8;  // lettre de 'a' à 'h'
            char lignes = '1' + rand() % 8;    // chiffre de '1' à '8'
            char colonnea = 'a' + rand() % 8;  // lettre de 'a' à 'h'
            char lignea = '1' + rand() % 8;    // chiffre de '1' à '8'
            char start[3] = {colonnes, lignes, '\0'};
            char end [3] ={colonnea,lignea,'\0'};
            int x1, y1, x2, y2;
            convertirPosition(start, &x1, &y1);
            convertirPosition(end,&x2,&y2);
            char piece = PLATEAU[x1][y1];


            if ((tourjeu == 1 && piece >= 'a' && piece <= 'z') || (tourjeu == 2 && piece >= 'A' && piece <= 'Z')) {
                    char capture = PLATEAU [x2][y2];
               valide = deplacerPiece(PLATEAU,&jeu, start, end, 1, 1); // silence = 0 pour afficher les messages

                if(valide==1){
                        printf("%s--->%s\n",start,end);
                if (capture!=' '){
                    if (tourjeu==1){
                    score1 = score1 + valeurPiece(capture);
                }else{
                    score2=score2 + valeurPiece(capture);
                    }
                }
             PR(PLATEAU);



            joueur = (tourjeu == 1) ? 2 : 1;
                            if (echec(PLATEAU, joueur)) {
                        printf("\n Le joueur %d est en échec !\n\n\n", joueur);
                        if (estEchecEtMat(PLATEAU,&jeu, joueur)) {
                            printf("♛ Échec et mat ! Le joueur %d a gagné.\n", tourjeu); // joueur actuel gagne
                        if(tourjeu==1){
                                win1 = 1;
                            }else{
                            win2=2;
                            }
                            }

                        }
            }
             }else if (piece == ' ') {
        valide = 0;
    } else {
        valide = 0;
    }
    } while (valide == 0);

            }else{

        do {

            printf("Entrez un mouvement (ex: a2 a4) ou 'quitter' pour quitter : ");
            scanf("%s", start);
            if (strcmp(start, "quitter") == 0) {
                return;
            }
            scanf("%s", end);
            if (strcmp(end, "quitter") == 0) {
                return;
            }



            int x1, y1, x2, y2;
            convertirPosition(start, &x1, &y1);
            convertirPosition(end,&x2,&y2);
            char piece = PLATEAU[x1][y1];


            if ((tourjeu == 1 && piece >= 'a' && piece <= 'z') || (tourjeu == 2 && piece >= 'A' && piece <= 'Z')) {
                    char capture = PLATEAU [x2][y2];
               valide = deplacerPiece(PLATEAU,&jeu, start, end, 1, 0); // silence = 0 pour afficher les messages

                if(valide==1){
                if (capture!=' '){
                    if (tourjeu==1){
                    score1 = score1 + valeurPiece(capture);
                }else{
                    score2=score2 + valeurPiece(capture);
                    }
                }
             PR(PLATEAU);
            joueur = (tourjeu == 1) ? 2 : 1;
                             if (echec(PLATEAU, joueur)) {
                        printf("\n Le joueur %d est en échec !\n\n\n", joueur);
                        if (estEchecEtMat(PLATEAU,&jeu, joueur)) {
                            printf("♛ Échec et mat ! Le joueur %d a gagné.\n", tourjeu); // joueur actuel gagne
                        if(tourjeu==1){
                                win1 = 1;
                            }else{
                            win2=2;
                            }
                        }
                        }
            }else  {
             printf("réessayez.\n");
            }
             }else if (piece == ' ') {
        printf("Aucune pièce à cette position !\n");
        valide = 0;
    } else {
        printf("Tu ne peux pas déplacer une pièce qui n'est pas à toi.\n");
        valide = 0;
    }
        } while (valide == 0);
            }


        if (win == 0 && tourjeu == 1) {
            tourjeu = 2;
        } else if (win == 0 && tourjeu == 2) {
            tourjeu = 1;
        } else {
            break;
        }
    } while ( win1!=1 || win2!=1);
    char gagnant[50];
    if(win1==1){
        strcpy(gagnant,j1);
    }else{
    strcpy(gagnant,j2);
    }
    FILE *f = fopen("historique.txt", "a"); // ouvre le fichier en mode ajout
if (f != NULL) {
    fprintf(f, "Partie : %s vs %s | Score : %d - %d | Gagnant : %s\n", j1, j2, score1, score2, gagnant);
    fclose(f);
} else {
    printf("Erreur : impossible de sauvegarder l'historique.\n");
}
}

void gametps() {
    char pieces[] = {'T', 'C', 'F', 'Q', 'K', 'F', 'C', 'T'};
    char PLATEAU [8][8];
    int win=0;
    int J1;
    int J2;
    double tps1=900;
    double tps2=900;
    char j1[25];
    char j2[25];
    EtatJeu jeu = {0};

    char start[3], end[3];
    int x1, y1, x2, y2;

    int tourjeu=1;
    int valide;
    int score1=0;
    int score2=0;
    int joueur = (tourjeu == 1) ? 2 : 1;


    printf("Nom du joueur 1 : ");
    scanf("%s", j1);
    printf("Nom du joueur 2 : ");
    scanf("%s", j2);


    initPLATEAU(PLATEAU);
    printf("\nLes blancs commencent, c'est-à-dire les pièces minuscules\n\n");


    do {
        if ((int)tps1 <= 0) {
            printf("\n\nPlus de temps, %s gagne\n\n", j2);
            break;
        }
        if ((int)tps2 <= 0) {
            printf("\n\nPlus de temps, %s gagne\n\n", j1);
            break;
        }



       if(tourjeu==1){
                printPLATEAU(PLATEAU);
            }else{
                printPLATEAU2(PLATEAU);
            }

        printf("SCORE :\n");
        printf("%s : %d     Temps : %d:%d\n", j1, score1, (int)tps1 / 60, (int)tps1 % 60);
        printf("%s : %d     Temps : %d:%d\n", j2, score2, (int)tps2 / 60, (int)tps2 % 60);



        char start[3], end[3];
        if (tourjeu == 1) {
            printf("\nTour du joueur %d, c'est-à-dire %s : ", tourjeu, j1);
        } else {
            printf("\nTour du joueur %d, c'est-à-dire %s : ", tourjeu, j2);
        }


        do {
            time_t debut = time(NULL);
            printf("\nEntrez un mouvement (ex: a2 a4) ou 'quitter' pour quitter : ");
            scanf("%s", start);
            if (strcmp(start, "quitter") == 0) {
                return;
            }
            scanf("%s", end);
            if (strcmp(end, "quitter") == 0) {
                return;
            }



            int x1, y1, x2, y2;
            convertirPosition(start, &x1, &y1);
            convertirPosition(end,&x2,&y2);
            char piece = PLATEAU[x1][y1];


            if ((tourjeu == 1 && piece >= 'a' && piece <= 'z') || (tourjeu == 2 && piece >= 'A' && piece <= 'Z')) {
                    char capture = PLATEAU [x2][y2];
               valide = deplacerPiece(PLATEAU,&jeu, start, end, 1, 0); // silence = 0 pour afficher les messages

                if(valide==1){
                if (capture!=' '){
                    if (tourjeu==1){
                    score1 = score1 + valeurPiece(capture);
                }else{
                    score2=score2 + valeurPiece(capture);
                    }
                }
             PR(PLATEAU);
            time_t fin = time(NULL);
            double temps = difftime(fin, debut);
            if (tourjeu == 1) {
                tps1 -= temps;
            } else {
                tps2 -= temps;
            }
            joueur = (tourjeu == 1) ? 2 : 1;
                            if (echec(PLATEAU, joueur)) {
                        printf("\n Le joueur %d est en échec !\n\n\n", joueur);
                        if (estEchecEtMat(PLATEAU,&jeu, joueur)) {
                            printf("♛ Échec et mat ! Le joueur %d a gagné.\n", tourjeu); // joueur actuel gagne
                                win = 1;
                            }

                        }
            }else  {
             printf("réessayez.\n");
            }
             }else if (piece == ' ') {
        printf("Aucune pièce à cette position !\n");
        valide = 0;
    } else {
        printf("Tu ne peux pas déplacer une pièce qui n'est pas à toi.\n");
        valide = 0;
    }









        } while (valide == 0);


        if (win == 0 && tourjeu == 1) {
            tourjeu = 2;
        } else if (win == 0 && tourjeu == 2) {
            tourjeu = 1;
        } else {
            break;
        }
    } while (win != 1);
     char gagnant[50];
    if(tourjeu==1){
        strcpy(gagnant,j1);
    }else{
    strcpy(gagnant,j2);
    }
    FILE *f = fopen("historique.txt", "a"); // ouvre le fichier en mode ajout
if (f != NULL) {
    fprintf(f, "Partie : %s vs %s | Score : %d - %d | Temps : %d:%d--%d:%d | Gagnant : %s\n", j1, j2, score1, score2,(int)tps1 / 60, (int)tps1 % 60,(int)tps2 / 60, (int)tps2 % 60, gagnant);
    fclose(f);
} else {
    printf("Erreur : impossible de sauvegarder l'historique.\n");
}
}
void testfou() {
    char pieces[] = {'T', 'C', 'F', 'Q', 'K', 'F', 'C', 'T'};
    char PLATEAU [8][8];
    int win=0;
    int J1;
    int J2;
    char j1[25];
    char j2[25];
    EtatJeu jeu = {0};

    char start[3], end[3];
    int x1, y1, x2, y2;

    int tourjeu=1;
    int valide;
    int score1=0;
    int score2=0;
    int joueur = (tourjeu == 1) ? 2 : 1;


    printf("Nom du joueur 1 : ");
    scanf("%s", j1);
    printf("Nom du joueur 2 : ");
    scanf("%s", j2);


    initPLATEAUf(PLATEAU);
    printf("\nLes blancs commencent, c'est-à-dire les pièces minuscules\n\n");


    do {
            if(tourjeu==1){
                printPLATEAU(PLATEAU);
            }else{
                printPLATEAU2(PLATEAU);
            }




        printf("SCORE :\n");
        printf("%s : %d     \n", j1, score1);
        printf("%s : %d     \n", j2, score2);



        char start[3], end[3];
        if (tourjeu == 1) {
            printf("\nTour du joueur %d, c'est-à-dire %s : ", tourjeu, j1);
        } else {
            printf("\nTour du joueur %d, c'est-à-dire %s : ", tourjeu, j2);
        }


        do {
            printf("\nEntrez un mouvement (ex: a2 a4) ou 'quitter' pour quitter : ");
            scanf("%s", start);
            if (strcmp(start, "quitter") == 0) {
                return;
            }
            scanf("%s", end);
            if (strcmp(end, "quitter") == 0) {
                return;
            }



            int x1, y1, x2, y2;
            convertirPosition(start, &x1, &y1);
            convertirPosition(end,&x2,&y2);
            char piece = PLATEAU[x1][y1];


            if ((tourjeu == 1 && piece >= 'a' && piece <= 'z') || (tourjeu == 2 && piece >= 'A' && piece <= 'Z')) {
                    char capture = PLATEAU [x2][y2];
               valide = deplacerPiece(PLATEAU,&jeu, start, end, 1, 0); // silence = 0 pour afficher les messages

                if(valide==1){
                if (capture!=' '){
                    if (tourjeu==1){
                    score1 = score1 + valeurPiece(capture);
                }else{
                    score2=score2 + valeurPiece(capture);
                    }
                }
             PR(PLATEAU);
            joueur = (tourjeu == 1) ? 2 : 1;
                            if (echec(PLATEAU, joueur)) {
                        printf("\n Le joueur %d est en échec !\n\n\n", joueur);
                        if (estEchecEtMat(PLATEAU,&jeu, joueur)) {
                            printf("♛ Échec et mat ! Le joueur %d a gagné.\n", tourjeu); // joueur actuel gagne
                                win = 1;
                            }

                        }
            }else  {
             printf("réessayez.\n");
            }
             }else if (piece == ' ') {
        printf("Aucune pièce à cette position !\n");
        valide = 0;
    } else {
        printf("Tu ne peux pas déplacer une pièce qui n'est pas à toi.\n");
        valide = 0;
    }









        } while (valide == 0);


        if (win == 0 && tourjeu == 1) {
            tourjeu = 2;
        } else if (win == 0 && tourjeu == 2) {
            tourjeu = 1;
        } else {
            break;
        }
    } while (win != 1);
     char gagnant[50];
    if(tourjeu==1){
        strcpy(gagnant,j1);
    }else{
    strcpy(gagnant,j2);
    }
    FILE *f = fopen("historique.txt", "a"); // ouvre le fichier en mode ajout
if (f != NULL) {
    fprintf(f, "Partie : %s vs %s | Score : %d - %d | Gagnant : %s\n", j1, j2, score1, score2, gagnant);
    fclose(f);
} else {
    printf("Erreur : impossible de sauvegarder l'historique.\n");
}
}
void game() {
    char pieces[] = {'T', 'C', 'F', 'Q', 'K', 'F', 'C', 'T'};
    char PLATEAU [8][8];
    int win=0;
    int J1;
    int J2;
    char j1[25];
    char j2[25];
    EtatJeu jeu = {0};

    char start[3], end[3];
    int x1, y1, x2, y2;

    int tourjeu=1;
    int valide;
    int score1=0;
    int score2=0;
    int joueur = (tourjeu == 1) ? 2 : 1;


    printf("Nom du joueur 1 : ");
    scanf("%s", j1);
    printf("Nom du joueur 2 : ");
    scanf("%s", j2);


    initPLATEAU(PLATEAU);
    printf("\nLes blancs commencent, c'est-à-dire les pièces minuscules\n\n");


    do {
            if(tourjeu==1){
                printPLATEAU(PLATEAU);
            }else{
                printPLATEAU2(PLATEAU);
            }




        printf("SCORE :\n");
        printf("%s : %d     \n", j1, score1);
        printf("%s : %d     \n", j2, score2);



        char start[3], end[3];
        if (tourjeu == 1) {
            printf("\nTour du joueur %d, c'est-à-dire %s : ", tourjeu, j1);
        } else {
            printf("\nTour du joueur %d, c'est-à-dire %s : ", tourjeu, j2);
        }


        do {
            printf("\nEntrez un mouvement (ex: a2 a4) ou 'quitter' pour quitter : ");
            scanf("%s", start);
            if (strcmp(start, "quitter") == 0) {
                return;
            }
            scanf("%s", end);
            if (strcmp(end, "quitter") == 0) {
                return;
            }



            int x1, y1, x2, y2;
            convertirPosition(start, &x1, &y1);
            convertirPosition(end,&x2,&y2);
            char piece = PLATEAU[x1][y1];


            if ((tourjeu == 1 && piece >= 'a' && piece <= 'z') || (tourjeu == 2 && piece >= 'A' && piece <= 'Z')) {
                    char capture = PLATEAU [x2][y2];
               valide = deplacerPiece(PLATEAU,&jeu, start, end, 1, 0); // silence = 0 pour afficher les messages

                if(valide==1){
                if (capture!=' '){
                    if (tourjeu==1){
                    score1 = score1 + valeurPiece(capture);
                }else{
                    score2=score2 + valeurPiece(capture);
                    }
                }
             PR(PLATEAU);
            joueur = (tourjeu == 1) ? 2 : 1;
                            if (echec(PLATEAU, joueur)) {
                        printf("\n Le joueur %d est en échec !\n\n\n", joueur);
                        if (estEchecEtMat(PLATEAU,&jeu, joueur)) {
                            printf("♛ Échec et mat ! Le joueur %d a gagné.\n", tourjeu); // joueur actuel gagne
                                win = 1;
                            }

                        }
            }else  {
             printf("réessayez.\n");
            }
             }else if (piece == ' ') {
        printf("Aucune pièce à cette position !\n");
        valide = 0;
    } else {
        printf("Tu ne peux pas déplacer une pièce qui n'est pas à toi.\n");
        valide = 0;
    }









        } while (valide == 0);


        if (win == 0 && tourjeu == 1) {
            tourjeu = 2;
        } else if (win == 0 && tourjeu == 2) {
            tourjeu = 1;
        } else {
            break;
        }
    } while (win != 1);
     char gagnant[50];
    if(tourjeu==1){
        strcpy(gagnant,j1);
    }else{
    strcpy(gagnant,j2);
    }
    FILE *f = fopen("historique.txt", "a"); // ouvre le fichier en mode ajout
if (f != NULL) {
    fprintf(f, "Partie : %s vs %s | Score : %d - %d | Gagnant : %s\n", j1, j2, score1, score2, gagnant);
    fclose(f);
} else {
    printf("Erreur : impossible de sauvegarder l'historique.\n");
}
}


void afficherHistorique() {
    FILE *f = fopen("historique.txt", "r");
    if (f != NULL) {
        char ligne[200];
        printf("\n--- HISTORIQUE DES PARTIES ---\n");
        while (fgets(ligne, sizeof(ligne), f)) {
            printf("%s", ligne);
        }
        fclose(f);
    } else {
        printf("Aucun historique trouvé.\n");
    }
}

void menu() {
    char choix;
    do {
        printf("---------------------------------------\n");
        printf("|            Jeu d'échecs             |\n");
        printf("---------------------------------------\n");
        printf("Que souhaitez-vous faire ?\n");
        printf("1) Jouer à 2 (temps limite de 15'00)\n2) Jouer à 2\n3) jouer contre l'ordinateur\n4) Règles du jeu\n5)historique des parties\n6) Quitter le jeu\n");
        printf("---------------------------------------\n");
        printf("Votre choix : ");
        scanf(" %c", &choix);


        switch (choix) {
            case '1':
                gametps();
                break;
            case '2' :
                game();
                break;
            case '3':
                gameOrdi();
                break;
            case '4':
                regles();
                break;
            case'5':
                afficherHistorique();
                break;
            case '6':
                printf("À bientôt !\n");
                return;
            default:
                printf("Choix invalide, réessayez.\n");
        }
    } while (choix != '6');
}












void regles(){
    printf("\n                     ----- Objectif du jeu -----                      \n");
    printf("Le jeu d'echecs oppose deux joueurs qui deplacent des pieces sur un echiquier pour capturer le roi adverse,\nchaque piece ayant un mode de deplacement specifique, dans le but de mettre le roi adverse en echec et mat,\nc'est-a-dire dans une situation ou il est sous attaque et ne peut ni se deplacer pour echapper a la capture,\nni etre protege par une autre piece.\n");
    printf("\n                     ----- Deplacements des pieces -----                      \n");
    printf("\n1 - Pion : avance d'une case, capture en diagonale, promotion possible.\n");
    printf("2 - Tour : deplace horizontalement ou verticalement, distance illimitee.\n");
    printf("3 - Cavalier : bouge en L, saute par-dessus les pieces.\n");
    printf("4 - Fou : se deplace en diagonale, distance illimitee.\n");
    printf("5 - Dame : combine deplacements tour et fou.\n");
    printf("6 - Roi : avance d'une case, toutes directions.\n\n\n");
}







void printPLATEAU(char PLATEAU[8][8]) {
    printf("  a b c d e f g h\n");  // Indicateurs de colonne
    printf(" +----------------+\n");
    for (int i = 0; i < 8; i++) {
        printf("%d|", 8 - i);  // Indicateur de ligne
        for (int j = 0; j < 8; j++) {
            if (PLATEAU[i][j] == ' ') {
                // Alterner les couleurs des cases (noir/blanc)
                if ((i + j) % 2 == 0)
                    printf("□ ");
                else
                    printf("■ ");

            } else {
                printf("%c ", PLATEAU[i][j]);  // Afficher la pièce
            }
        }
        printf("|\n");
    }
    printf(" +----------------+\n\n");
}






// Fonction pour afficher l'échiquier
void printPLATEAU2(char PLATEAU[8][8]) {
    printf("  h g f e d c b a\n");  // Indicateurs de colonne
    printf(" +----------------+\n");
    for (int i = 7; i >=0; i--) {
        printf("%d|", 8 - i);  // Indicateur de ligne
        for (int j = 7; j >=0; j--) {
            if (PLATEAU[i][j] == ' ') {
                // Alterner les couleurs des cases (noir/blanc)
                if ((i + j) % 2 == 0)
                    printf("□ ");
                else
                    printf("■ ");

            } else {
                printf("%c ", PLATEAU[i][j]);  // Afficher la pièce
            }
        }
        printf("|\n");
    }
    printf(" +----------------+\n\n");
}




void convertirPosition(const char *pos, int *x, int *y) {
    *x = 8 - (pos[1] - '0'); // Ligne
    *y = pos[0] - 'a';       // Colonne
}
int fou(char PLATEAU[8][8], const char *start, const char *end, int silence) {
    int x1, y1, x2, y2;
    convertirPosition(start, &x1, &y1);
    convertirPosition(end, &x2, &y2);


    if (abs(x2 - x1) == abs(y2 - y1)) {
        int dx = (x2 > x1) ? 1 : -1;
        int dy = (y2 > y1) ? 1 : -1;


        int x = x1 + dx;
        int y = y1 + dy;


        while (x != x2 && y != y2) {
            if (PLATEAU[x][y] != ' ') {
                if (!silence) printf("Pièce sur la trajectoire !\n");
                return 0; // Mouvement invalide
            }
            x += dx;
            y += dy;
        }
        return 1; // Mouvement valide
    } else {
        if (!silence) printf("Mouvement invalide pour le fou !\n");
        return 0;
    }
}




int tour(char PLATEAU[8][8], const char *start, const char *end, int silence) {
    int x1, y1, x2, y2;
    convertirPosition(start, &x1, &y1);
    convertirPosition(end, &x2, &y2);


    if (x1 == x2) {
        int direction = (y2 > y1) ? 1 : -1;
        for (int i = y1 + direction; i != y2; i += direction) {
            if (PLATEAU[x1][i] != ' ') {
                if (!silence) printf("Pièce sur la trajectoire !\n");
                return 0;
            }
        }
        return 1;
    } else if (y1 == y2) {
        int direction = (x2 > x1) ? 1 : -1;
        for (int i = x1 + direction; i != x2; i += direction) {
            if (PLATEAU[i][y1] != ' ') {
                if (!silence) printf("Pièce sur la trajectoire !\n");
                return 0;
            }
        }
        return 1;
    } else {
        if (!silence) printf("Mouvement invalide pour une tour !\n");
        return 0;
    }
}


int Queen(char PLATEAU[8][8], const char *start, const char *end, int silence) {
    if (fou(PLATEAU, start, end, 1) || tour(PLATEAU, start, end, 1)) {
        return 1;
    }
    if (!silence) printf("Mouvement invalide pour la dame !\n");
    return 0;
}


int King(char PLATEAU[8][8], const char *start, const char *end, int silence) {
    int x1, y1, x2, y2;
    convertirPosition(start, &x1, &y1);
    convertirPosition(end, &x2, &y2);

    if (abs(x2 - x1) > 1 || abs(y2 - y1) > 1) {
        if (!silence) printf("Mouvement invalide pour le roi !\n");
        return 0;
    }

    char piece = PLATEAU[x1][y1];
    int joueur = (piece >= 'A' && piece <= 'Z') ? 2 : 1;

    // Vérifie si la case cible est attaquée
    char plateauTmp[8][8];
    memcpy(plateauTmp, PLATEAU, sizeof(char)*64);
    plateauTmp[x2][y2] = piece;
    plateauTmp[x1][y1] = ' ';

    if (echec(plateauTmp, joueur)) {
        if (!silence) printf("Le roi ne peut pas aller sur une case attaquée !\n");
        return 0;
    }

    return 1;
}








int pion(char PLATEAU[8][8], const char *start, const char *end, int silence) {
    int x1, y1, x2, y2;
    convertirPosition(start, &x1, &y1);
    convertirPosition(end, &x2, &y2);


    if (PLATEAU[x1][y1] == 'p') {
        if (y1 != y2) {
            if (((x2 == x1 - 1 && y2 == y1 + 1) || (x2 == x1 - 1 && y2 == y1 - 1)) &&
                PLATEAU[x2][y2] >= 'A' && PLATEAU[x2][y2] <= 'Z') {
                return 1; // Capture valide
                }
            if(x1==3){
                    if(PLATEAU[x1][y1+1]=='P' && x2==x1-1 && y2==y1+1){

                            PLATEAU[x1][y1+1]=' ';

                    printf("\n");
                    printf(" En PASSANT");
                    return 1;
                    }
                    if(PLATEAU[x1][y1-1]=='P'&& x2==x1-1 && y2==y1-1){

                            PLATEAU[x1][y1-1]=' ';

                        printf("\n");
                       printf("En PASSANT");
                        return 1;
                    }

            }else{
                if (!silence) printf("Mouvement impossible !\n");
                return 0;
            }
        }
        if (x1 == 6) {
            if (x2 == x1 - 1 && PLATEAU[x2][y2] == ' ') {
                return 1; // Avance d'une case
            } else if (x2 == x1 - 2 && PLATEAU[x1 - 1][y1] == ' ' && PLATEAU[x2][y2] == ' ') {
                return 1; // Avance de deux cases
            } else {
                if (!silence) printf("Mouvement invalide pour un pion!\n");
                return 0;
            }
        } else {
            if (x2 == x1 - 1 && PLATEAU[x2][y2] == ' ') {
                return 1; // Avance d'une case
            } else {
                if (!silence) printf("Mouvement invalide pour un pion!\n");
                return 0;
            }
        }
    }


    if (PLATEAU[x1][y1] == 'P') {
        if (y1 != y2) {
            if (((x2 == x1 + 1 && y2 == y1 + 1) || (x2 == x1 + 1 && y2 == y1 - 1)) &&
                PLATEAU[x2][y2] >= 'a' && PLATEAU[x2][y2] <= 'z') {
                return 1; // Capture valide
                }
            if(x1==4){
                    if(PLATEAU[x1][y1+1]=='p' && x2==x1+1 && y2==y1+1){

                            PLATEAU[x1][y1+1]=' ';

                    printf(" En PASSANT");
                    return 1;
                    }
                    if(PLATEAU[x1][y1-1]=='p'&& x2==x1+1 && y2==y1-1){
                        ;
                            PLATEAU[x1][y1-1]=' ';

                       printf(" En PASSANT");
                        return 1;
                    }

 } else {
                if (!silence) printf("Mouvement en diagonale impossible sans capture !\n");
                return 0;
            }
        }
        if (x1 == 1) {
            if (x2 == x1 + 1 && PLATEAU[x2][y2] == ' ') {
                return 1; // Avance d'une case
            } else if (x2 == x1 + 2 && PLATEAU[x1 + 1][y1] == ' ' && PLATEAU[x2][y2] == ' ') {
                return 1; // Avance de deux cases
            } else {
                if (!silence) printf("Mouvement invalide pour un pion!\n");
                return 0;
            }
        } else {
            if (x2 == x1 + 1 && PLATEAU[x2][y2] == ' ') {
                return 1; // Avance d'une case
            } else {
                if (!silence) printf("Mouvement invalide pour un pion!\n");
                return 0;
            }
        }
    }


    return 0;
}


int cavalier(char PLATEAU[8][8], const char *start, const char *end, int silence) {
    int x1, y1, x2, y2;
    convertirPosition(start, &x1, &y1);
    convertirPosition(end, &x2, &y2);


    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);


    if ((dx == 2 && dy == 1) || (dx == 1 && dy == 2)) {
        return 1; // Mouvement valide
    } else {
        if (!silence) printf("Mouvement invalide pour le cavalier !\n");
        return 0;
    }
}




// Fonction de déplacement
int deplacerPiece(char PLATEAU[8][8],EtatJeu *jeu, const char *start, const char *end, int verifierEchec, int silence) {

    int x1, y1, x2, y2;
    convertirPosition(start, &x1, &y1);
    convertirPosition(end, &x2, &y2);

    char piece = PLATEAU[x1][y1];

    if (x1 < 0 || x1 >= 8 || y1 < 0 || y1 >= 8 || x2 < 0 || x2 >= 8 || y2 < 0 || y2 >= 8) {
        if (!silence) printf("Case invalide.\n");
        return 0;
    }

    if (piece == ' ') {
        if (!silence) printf("Aucune pièce à cette position !\n");
        return 0;
    }

    if ((piece >= 'a' && piece <= 'z' && PLATEAU[x2][y2] >= 'a' && PLATEAU[x2][y2] <= 'z') ||
        (piece >= 'A' && piece <= 'Z' && PLATEAU[x2][y2] >= 'A' && PLATEAU[x2][y2] <= 'Z')) {
        if (!silence) printf("Position d'arrivée occupée par une pièce alliée !\n");
        return 0;
    }

    // --- Gestion du roque ---
    // Roque blanc
    if (piece == 'k' && x1 == 7 && y1 == 4 && !jeu->roiBlancBouge) {
        if (echec(PLATEAU, 1)) {
            if (!silence) printf("Impossible le roi est en échec !\n");
            return 0;
        } // Petit roque
        if (x2 == 7 && y2 == 6 && !jeu->tourBlancDroiteBouge &&
            PLATEAU[7][5] == ' ' && PLATEAU[7][6] == ' ') {
            // (Optionnel : vérifier que le roi ne passe pas par une case attaquée)
            char plateauTmp[8][8];
            memcpy(plateauTmp, PLATEAU, sizeof(char)*64);
            plateauTmp[7][4] = ' ';
            plateauTmp[7][5] = 'k';
            if (echec(plateauTmp, 1)) {
                if (!silence) printf("Impossible de roquer : le roi passerait par une case attaquée !\n");
                return 0;
            }
            plateauTmp[7][5] = ' ';
            plateauTmp[7][6] = 'k';
            if (echec(plateauTmp, 1)) {
                if (!silence) printf("Impossible de roquer : le roi arriverait sur une case attaquée !\n");
                return 0;
            }
            PLATEAU[7][4] = ' ';
            PLATEAU[7][6] = 'k';
            PLATEAU[7][7] = ' ';
            PLATEAU[7][5] = 't';
            jeu->roiBlancBouge = 1;
            jeu->tourBlancDroiteBouge = 1;
            return 1;

        }

        // Grand roque
        if (x2 == 7 && y2 == 2 && !jeu->tourBlancGaucheBouge &&
            PLATEAU[7][1] == ' ' && PLATEAU[7][2] == ' ' && PLATEAU[7][3] == ' ') {

            char plateauTmp[8][8];
            memcpy(plateauTmp, PLATEAU, sizeof(char)*64);
            plateauTmp[7][4] = ' ';
            plateauTmp[7][3] = 'k';
            if (echec(plateauTmp, 1)) {
                if (!silence) printf("Impossible de roquer : le roi passerait par une case attaquée !\n");
                return 0;
            }
            plateauTmp[7][3] = ' ';
            plateauTmp[7][2] = 'k';
            if (echec(plateauTmp, 1)) {
                if (!silence) printf("Impossible de roquer : le roi arriverait sur une case attaquée !\n");
                return 0;
            }
            PLATEAU[7][4] = ' ';
            PLATEAU[7][2] = 'k';
            PLATEAU[7][0] = ' ';
            PLATEAU[7][3] = 't';
            jeu->roiBlancBouge = 1;
            jeu->tourBlancGaucheBouge = 1;
            return 1;

        }
    }
    // Roque noir
    if (piece == 'K' && x1 == 0 && y1 == 4 && !jeu->roiNoirBouge ) {
        if (echec(PLATEAU, 2)) {
            if (!silence) printf("Impossible le roi est en échec !\n");
            return 0;
        }
        // Petit roque
        if (x2 == 0 && y2 == 6 && !jeu->tourNoirDroiteBouge &&PLATEAU[0][5] == ' ' && PLATEAU[0][6] == ' '){
            char plateauTmp[8][8];
            memcpy(plateauTmp, PLATEAU, sizeof(char)*64);
            plateauTmp[0][4] = ' ';
            plateauTmp[0][5] = 'K';
            if (echec(plateauTmp, 2)) {
                if (!silence) printf("Impossible de roquer : le roi passerait par une case attaquée !\n");
                return 0;
            }
            plateauTmp[0][5] = ' ';
            plateauTmp[0][6] = 'K';
            if (echec(plateauTmp, 2)) {
                if (!silence) printf("Impossible de roquer : le roi arriverait sur une case attaquée !\n");
                return 0;
            }

            PLATEAU[0][4] = ' ';
            PLATEAU[0][6] = 'K';
            PLATEAU[0][7] = ' ';
            PLATEAU[0][5] = 'T';
            jeu->roiNoirBouge = 1;
            jeu->tourNoirDroiteBouge = 1;
            return 1;

        }
        // Grand roque
        if (x2 == 0 && y2 == 2 && !jeu->tourNoirGaucheBouge &&PLATEAU[0][1] == ' ' && PLATEAU[0][2] == ' ' && PLATEAU[0][3] == ' ') {
           char plateauTmp[8][8];
            memcpy(plateauTmp, PLATEAU, sizeof(char)*64);
            plateauTmp[0][4] = ' ';
            plateauTmp[0][3] = 'K';
            if (echec(plateauTmp, 2)) {
                if (!silence) printf("Impossible de roquer : le roi passerait par une case attaquée !\n");
                return 0;
            }
            plateauTmp[0][3] = ' ';
            plateauTmp[0][2] = 'K';
            if (echec(plateauTmp, 2)) {
                if (!silence) printf("Impossible de roquer : le roi arriverait sur une case attaquée !\n");
                return 0;
            }

            PLATEAU[0][4] = ' ';
            PLATEAU[0][2] = 'K';
           PLATEAU[0][0] = ' ';
            PLATEAU[0][3] = 'T';
            jeu->roiNoirBouge = 1;
            jeu->tourNoirGaucheBouge = 1;
            return 1;

        }
    }
    // --- Fin gestion du roque ---

    int mouvementValide = 0;
    if (piece == 'p' || piece == 'P') mouvementValide = pion(PLATEAU, start, end, silence);
    else if (piece == 'f' || piece == 'F') mouvementValide = fou(PLATEAU, start, end, silence);
    else if (piece == 't' || piece == 'T') mouvementValide = tour(PLATEAU, start, end, silence);
    else if (piece == 'c' || piece == 'C') mouvementValide = cavalier(PLATEAU, start, end, silence);
    else if (piece == 'q' || piece == 'Q') mouvementValide = Queen(PLATEAU, start, end, silence);
    else if (piece == 'k' || piece == 'K') mouvementValide = King(PLATEAU, start, end, silence);
    else {
        if (!silence) printf("Pièce non reconnue.\n");
        return 0;
    }



    if (!mouvementValide) {
        return 0;
    }

    char pieceCapturee = PLATEAU[x2][y2];
    PLATEAU[x2][y2] = piece;
    PLATEAU[x1][y1] = ' ';

// Mise à jour de l'état du roque si roi ou tour bouge
    if (piece == 'k') jeu->roiBlancBouge = 1;
    if (piece == 'K') jeu->roiNoirBouge = 1;
    if (piece == 't' && x1 == 7 && y1 == 0) jeu->tourBlancGaucheBouge = 1;
    if (piece == 't' && x1 == 7 && y1 == 7) jeu->tourBlancDroiteBouge = 1;
    if (piece == 'T' && x1 == 0 && y1 == 0) jeu->tourNoirGaucheBouge = 1;
    if (piece == 'T' && x1 == 0 && y1 == 7) jeu->tourNoirDroiteBouge = 1;




    int joueur = (piece >= 'A' && piece <= 'Z') ? 2 : 1;
    if (verifierEchec && echec(PLATEAU, joueur)) {
        PLATEAU[x1][y1] = piece;
        PLATEAU[x2][y2] = pieceCapturee;
        if (!silence) printf("Mouvement invalide : vous ne pouvez pas laisser votre roi en échec !\n");
        return 0;
    }

    return 1;
}


int echec(char PLATEAU[8][8], int joueur) {
    int roiX = -1, roiY = -1;
    char roi = (joueur == 1) ? 'k' : 'K';

    // Trouver la position du roi
    for (int x = 0; x < 8; x++) {
        for (int y = 0; y < 8; y++) {
            if (PLATEAU[x][y] == roi) {
                roiX = x;
                roiY = y;
                break;
            }
        }
    }

    if (roiX == -1 || roiY == -1) {
        printf("Erreur : Roi non trouvé pour le joueur %d !\n", joueur);
        return 1;
    }

    // Vérifier si une pièce adverse peut attaquer le roi
    for (int x = 0; x < 8; x++) {
        for (int y = 0; y < 8; y++) {
            char piece = PLATEAU[x][y];
            if ((joueur == 2 && piece >= 'a' && piece <= 'z') ||
                (joueur == 1 && piece >= 'A' && piece <= 'Z')) {
                char posAttaque[3] = {'a' + y, '0' + (8 - x), '\0'};
                char posRoi[3] = {'a' + roiY, '0' + (8 - roiX), '\0'};
                int peutAttaquer = 0;
                if (piece == 'p' || piece == 'P') peutAttaquer = pion(PLATEAU, posAttaque, posRoi, 1);
                else if (piece == 'f' || piece == 'F') peutAttaquer = fou(PLATEAU, posAttaque, posRoi, 1);
                else if (piece == 't' || piece == 'T') peutAttaquer = tour(PLATEAU, posAttaque, posRoi, 1);
                else if (piece == 'c' || piece == 'C') peutAttaquer = cavalier(PLATEAU, posAttaque, posRoi, 1);
                else if (piece == 'q' || piece == 'Q') peutAttaquer = Queen(PLATEAU, posAttaque, posRoi, 1);
                else if (piece == 'k' || piece == 'K') peutAttaquer = King(PLATEAU, posAttaque, posRoi, 1);
                if (peutAttaquer) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int estEchecEtMat(char PLATEAU[8][8],EtatJeu *jeu, int joueur) {
    for (int x1 = 0; x1 < 8; x1++) {
        for (int y1 = 0; y1 < 8; y1++) {
            char piece = PLATEAU[x1][y1];
            if ((joueur == 1 && piece >= 'a' && piece <= 'z') ||
                (joueur == 2 && piece >= 'A' && piece <= 'Z')) {
                for (int x2 = 0; x2 < 8; x2++) {
                    for (int y2 = 0; y2 < 8; y2++) {
                        char start[3] = {'a' + y1, '0' + (8 - x1), '\0'};
                        char end[3] = {'a' + y2, '0' + (8 - x2), '\0'};
                        char copie[8][8];
                        memcpy(copie, PLATEAU, sizeof(char) * 64);
                        EtatJeu copieEtat = *jeu;
                        // Utiliser silence = 1 pour éviter les messages
                        if (deplacerPiece(copie,&copieEtat, start, end, 0, 1)==1) {
                            if (!echec(copie, joueur)) {
                                return 0; // Un coup sort de l'échec
                            }
                        }
                    }
                }
            }
        }
    }
    return 1; // Aucun coup ne sort de l'échec
}
int main() {
    SetConsoleOutputCP(65001); // Support Unicode
    menu();
    return 0;
}

