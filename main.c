#include <3ds.h>
#include <stdio.h>
#include <string.h>

static PrintConsole topScreen, bottomScreen;

typedef enum { HOME, FRIENDS, MESSAGES, PROFILE, ABOUT } Screen;
static Screen screen = HOME;
static int cursor = 0;

static void top(const char *subtitle) {
    consoleSelect(&topScreen);
    consoleClear();
    printf("\x1b[1;36mDERHAN CONNECT 3DS\x1b[0m\n");
    printf("\x1b[1;34m====================\x1b[0m\n");
    printf("%s\n\n", subtitle);
}
static void bottom(void) {
    consoleSelect(&bottomScreen);
    consoleClear();
    printf("\x1b[1;36mDERHAN CONNECT\x1b[0m\n");
    printf("\x1b[1;34m--------------------\x1b[0m\n");
    printf("A: Ouvrir   B: Retour\n");
    printf("Haut/Bas: Naviguer\n\n");
    printf("Pretendo-ready UI prototype\n");
}
static void render(void) {
    if (screen == HOME) {
        top("Accueil");
        printf("Bienvenue sur Derhan Connect !\n\n");
        printf("Reseau social communautaire\n");
        printf("pour Nintendo 2DS / 3DS.\n\n");
        printf("Pretendo Network : integration\n");
        printf("non activee dans cette version.\n");
        bottom();
        printf("%s Amis\n", cursor == 0 ? "> " : "  ");
        printf("%s Messages\n", cursor == 1 ? "> " : "  ");
        printf("%s Mon profil\n", cursor == 2 ? "> " : "  ");
        printf("%s Informations\n", cursor == 3 ? "> " : "  ");
    } else if (screen == FRIENDS) {
        top("Amis Pretendo");
        printf("Liste d'amis\n\n");
        printf("Connexion au service Friends\n");
        printf("Pretendo non implementee.\n\n");
        printf("Aucun statut en ligne disponible\n");
        printf("dans ce prototype hors ligne.\n");
        bottom();
        printf("B: Accueil\n");
    } else if (screen == MESSAGES) {
        top("Messages");
        printf("Messagerie privee\n\n");
        printf("Le chat n'est pas encore\n");
        printf("connecte a un serveur.\n\n");
        printf("Aucun message pour le moment.\n");
        bottom();
        printf("B: Accueil\n");
    } else if (screen == PROFILE) {
        top("Mon profil");
        printf("Profil local\n\n");
        printf("Pseudo : Derhan\n");
        printf("Reseau : Pretendo (non lie)\n");
        printf("Statut : Hors ligne\n\n");
        printf("Ne saisis pas ton mot de passe\n");
        printf("Pretendo dans cette application.\n");
        bottom();
        printf("B: Accueil\n");
    } else {
        top("Informations");
        printf("Derhan Connect 3DS V2\n\n");
        printf("Auteur : Derhanozturk\n");
        printf("Console : Nintendo 2DS classique\n");
        printf("Style : bleu nuit et cyan\n\n");
        printf("Prototype homebrew hors ligne.\n");
        printf("Pretendo est un service tiers.\n");
        bottom();
        printf("B: Accueil\n");
    }
}
int main(int argc, char **argv) {
    gfxInitDefault();
    consoleInit(GFX_TOP, &topScreen);
    consoleInit(GFX_BOTTOM, &bottomScreen);
    while (aptMainLoop()) {
        hidScanInput();
        u32 down = hidKeysDown();
        if (screen == HOME) {
            if (down & KEY_DOWN) cursor = (cursor + 1) % 4;
            if (down & KEY_UP) cursor = (cursor + 3) % 4;
            if (down & KEY_A) {
                screen = cursor == 0 ? FRIENDS :
                         cursor == 1 ? MESSAGES :
                         cursor == 2 ? PROFILE : ABOUT;
            }
        } else if (down & KEY_B) {
            screen = HOME;
        }
        render();
        gspWaitForVBlank();
    }
    gfxExit();
    return 0;
}
