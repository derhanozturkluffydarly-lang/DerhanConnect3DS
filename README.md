# Derhan Connect 3DS — Pretendo Edition V2

Projet homebrew natif en C/libctru pour Nintendo 2DS classique et autres consoles 3DS compatibles.

## Interface incluse
- Accueil
- Amis Pretendo (écran préparé, intégration non implémentée)
- Messages (écran préparé, chat non implémenté)
- Profil local
- Informations / crédits

## État réel de cette version
Ceci est un prototype d'interface **hors ligne**. Il ne se connecte pas à Pretendo, ne lit pas la liste d'amis et n'envoie pas de messages. Pretendo ne fournit pas automatiquement une API publique utilisable par une application homebrew tierce. Une intégration nécessiterait une méthode documentée et autorisée, et un service de messagerie séparé si le chat n'est pas fourni.

Ne demande jamais le mot de passe PNID dans cette application et ne partage pas tes identifiants.

## Compiler depuis iPad ou téléphone
1. Téléverse le contenu de ce dossier dans un dépôt GitHub.
2. Ouvre l'onglet Actions.
3. Lance « Build Derhan Connect 3DS » avec Run workflow.
4. Télécharge l'artefact `DerhanConnect3DS-homebrew`.

Le workflow produit un build Homebrew `.3dsx`. Il ne produit pas encore de CIA installable depuis le menu HOME.

## Pour obtenir un CIA
Il faudra compléter les métadonnées, icône et bannière, puis empaqueter le binaire avec les outils de la chaîne devkitPro. Un site de conversion universel ne peut pas remplacer cette compilation et cet empaquetage.

## Commandes
- Haut/Bas : naviguer
- A : ouvrir
- B : revenir
