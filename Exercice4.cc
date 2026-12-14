#include <stdio.h>
#include <ctype.h>

int main() {
    char choix;
    do {
        printf("\n=== GUICHET ETUDIANT ===\n");
        printf("A - Calcul des frais d'inscription et remise\n");
        printf("B - Verification de validation de semestre\n");
        printf("Q - Quitter le programme\n");
        printf("Votre choix : ");
        scanf(" %c", &choix);
        choix = toupper(choix);

        switch (choix) {
            case 'A': {
                double montantBase, moyenneBac, tauxRemise = 0, montantNet;
                int estBoursier;
                printf("\n--- FRAIS D'INSCRIPTION ---\n");
                printf("Entrez le montant de base : ");
                scanf("%lf", &montantBase);
                printf("Etes-vous boursier ? (1 Oui, 0 Non) : ");
                scanf("%d", &estBoursier);
                printf("Entrez votre moyenne au bac : ");
                scanf("%lf", &moyenneBac);

                if (estBoursier && moyenneBac >= 14.0) {
                    tauxRemise = 50;
                } else if (estBoursier || moyenneBac >= 15.0) {
                    tauxRemise = 25;
                } else {
                    tauxRemise = 0;
                }
                montantNet = montantBase * (1 - tauxRemise / 100.0);
                printf("Taux de remise : %.0f%%\n", tauxRemise);
                printf("Montant net a payer : %.2f\n", montantNet);
                break;
            }
            case 'B': {
                double note;
                int absences;
                printf("\n--- VALIDATION DE SEMESTRE ---\n");
                printf("Entrez la note finale sur 20 : ");
                scanf("%lf", &note);
                printf("Entrez le nombre d'absences : ");
                scanf("%d", &absences);

                if (note < 0 || note > 20) {
                    printf("Erreur : Note invalide ! Entre 0 et 20.\n");
                } else if (note >= 10 && absences <= 3) {
                    printf("Semestre VALIDE");
                    if (note >= 14) {
                        printf(" (Mention Bien)");
                    }
                    printf("\n");
                } else {
                    printf("Semestre NON VALIDE (Rattrapage requis)\n");
                }
                break;
            }
            case 'Q':
                printf("Merci, programme termine. Au revoir !\n");
                break;
            default:
                printf("Option invalide. Choisir A, B ou Q.\n");
                break;
        }
    } while (choix != 'Q');
    return 0;
}
