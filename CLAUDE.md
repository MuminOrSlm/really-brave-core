# Consignes de Ryan pour ce fork (à lire avant `.claude/CLAUDE.md`, qui vient de Brave)

Réponds en français.

## Les notes de suivi sont dans un dépôt privé à part

Ce dépôt est public. Les notes de suivi du travail (fichiers `NEL_*` : NEL_CONTEXTE.html, NEL_AUDIT.html,
NEL_DETTE_MOBILE.md, NEL_ATLAS.html, NEL_SUPPRESSION_*.html) sont dans le dépôt **privé**
`MuminOrSlm/really-brave-notes`, cloné **à côté** de ce dossier : `../really-brave-notes`
(PC : `Documents\Dev\really-brave-notes`, serveur : `~/projets/really-brave-notes`).
S'il n'y est pas : `gh repo clone MuminOrSlm/really-brave-notes ../really-brave-notes`.

**Ne copie jamais ces notes dans ce dépôt-ci** : tout ce qui est poussé ici est visible de tous.

## À chaque travail, que ce soit sur le PC ou sur le serveur

1. **Au début** : `git pull` ici **et** dans `../really-brave-notes`, puis lis la mémoire de Claude
   (`../really-brave-notes/memoire-claude/`, qui fait foi sur toutes les machines) et les notes (au minimum
   NEL_CONTEXTE.html, NEL_JOURNAL.html et la note du chantier en cours) avant de toucher au code.
2. **À la fin** : ajoute dans les notes ce qui a été fait, ce qui reste à faire et les pièges rencontrés, en suivant
   leur format. Puis demande « Je fais commit et push ? » et, après le oui, commit et push **les deux dépôts** :
   le code ici, les notes dans `../really-brave-notes`.

Branche de travail actuelle : `nel/suppression-ads-rewards` (pas master).
