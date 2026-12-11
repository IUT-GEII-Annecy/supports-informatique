# DS2 — Sujet d'entraînement : déroulé (version 0, à valider)

Sujet d'entraînement **associé** au DS2 « Tournée du Père Noël » (`../DS2_tournee-pere-noel/`).
Objectif : que l'étudiant **rencontre chaque type de question et chaque compétence** du DS2,
**sans** que le sujet lui donne les réponses du DS2.

> Statut : **rédigé** (2026-12-11). Décisions au §6.

## 1. Cadre

| Élément | Choix proposé |
|---|---|
| Programme | Identique au DS2 : DS1 + tableaux 1D + fonctions (tableau en paramètre, effet de bord, retour) + ouverture `struct` |
| Format | Document **UPSTI classique, sans AMC** : pas de `\element`, pas de cases d'identification ni de marques de calage ; QCM rendus par des cases à cocher simples |
| Sujet | **Un seul sujet** (pas de A/B), **un seul exemplaire** dans le PDF |
| Diffusion | PDF envoyé par mail → l'étudiant l'imprime ou répond sur une feuille ; **les cadres pointillés et grilles restent** pour reproduire les conditions du DS |
| Durée affichée | 55 min, comme le DS2 (pour que l'étudiant se chronomètre) |
| Barème | Indiqué sur 20, même répartition par partie que le DS2 (A 3, B 5, C 5, D 4, E 3) |
| Dossier | `Evaluations/DS2_entrainement/` (nom définitif à fixer selon le thème, §2) |
| Sources | Même découpage que le DS2 : `DS2-entrainement.tex`, `sources/partA..E.tex`, `sources/codes/*.c` ; en-tête commun `#include` / `#define` en première page |
| Vérification | Tous les `.c` compilés et exécutés (trous remplis) avec `gcc -Wall -Wextra -std=c99 -lcs50`, comme pour le DS2 |

## 2. Thème (à choisir)

Le thème doit être **différent** du DS2 (pas de traîneau, pas de livraison, pas de cumul de
distance jusqu'à 100 km) mais garder la même structure de données : **deux tableaux
parallèles** de 10 à 12 cases (un `float` mesuré, un `int` compté), un **seuil**, une
**capacité**, des **valeurs aberrantes**.

1. **Station de ski** : 12 remontées mécaniques ; `attente[i]` (min, `float`) et
   `skieurs[i]` (`int`) ; seuil = attente cumulée, capacité = débit maximal, aberrations
   = capteur en panne (valeur négative).
2. **Marché de Noël** : 10 chalets ; `recette[i]` (€, `float`) et `ventes[i]` (`int`) ;
   seuil = objectif de recette, capacité = stock. Proche du thème festif, sans redonner le
   contexte du DS2.
3. **Station météo de la vallée** : 12 relevés horaires ; `temperature[i]` (°C, `float`,
   négatifs **naturels**) et `neige[i]` (cm, `int`) ; seuil = gel, aberrations = capteur
   saturé. Les valeurs négatives naturelles changent l'algorithme d'extremum (bon
   entraînement pour B3, sans redonner l'erreur du DS2).
4. **Ligne de bus de l'IUT** : 12 arrêts ; `temps[i]` (min, `float`) et `montees[i]`
   (`int`) ; seuil = retard cumulé, capacité = places du bus. **Le plus proche** du DS2 en
   structure, donc l'entraînement le plus efficace, mais aussi le plus « transparent ».

> **Recommandation : 1 (station de ski)**. Assez proche pour que chaque compétence soit
> entraînée, assez différent pour ne pas laisser deviner les questions du DS2.

> Réponse :

## 3. Principe « miroir décalé »

Chaque question du DS2 a **une question jumelle** : même compétence, même type
(`QCM`, `LECT`, `TRACE`, `COMPL`, `CORR`, `ECR`), mais **un algorithme ou un piège
différent**. Ainsi on prépare sans donner le corrigé.

| DS2 | Compétence | Jumelle d'entraînement (proposition) |
|---|---|---|
| A1 déclarations | déclarer un tableau, type adapté | même forme, pièges différents : `int t[5] = {1,2,3,4,5,6};` (trop d'initialiseurs), taille `n` non constante, `char` pour un compteur |
| A2 lecture / indices | lire `t[i]`, indices calculés | `t[i-1]`, `t[N-1]`, différence de deux cases |
| A3 indices | indices d'une case lue | idem, autre expression |
| A4 débordement | `t[N]` | `t[-1]` ou boucle `i <= N` |
| B1 écrire `total` | somme sur tableau | **`moyenne`** (somme + division, attention à la division entière `int`/`float`) |
| B2 trace de cumul | tableau de trace, arrêt sur seuil | trace d'un **compteur** qui s'arrête sur une condition (`while` à double condition) |
| B3 comptage (trous) | condition composée | condition composée **avec `||`** au lieu de `&&` |
| B4 extremum (corriger) | erreur `indice_max = t[i]` | **minimum** avec une autre erreur classique : initialisation à `0` |
| C1 appels | appels corrects / incorrects, appel incomplet | même idée avec une fonction **à deux tableaux** ; appel avec `n` trop petit |
| C2 recherche (trous) | première case dépassant un seuil, `-1` | **dernière** case vérifiant une condition (parcours qui ne s'arrête pas au premier) |
| C3 écrire `normaliser` + trace | effet de bord + retour | **`plafonner(t, n, max)`** qui ramène au plafond et retourne le nombre de corrections |
| D1 `main` à trous | saisie `get_int`, appels, test, `printf` | même forme : saisie `get_float`, appel de `moyenne` et `plafonner`, affichage `%.1f` |
| D2 conversion | min → h + min (`/`, `%`) | secondes → min + s, ou cm → m + cm |
| E1 définir `struct` | `typedef` complet + tableau | `typedef` d'une remontée (`attente`, `skieurs`) |
| E2 accès champ | `t[i].champ` | même forme, autre champ et autre opération |
| E3 fonction sur tableau de `struct` | somme d'un champ | **compter** les cases vérifiant une condition sur un champ |

> Réponse (garder / modifier des jumelles) :

## 4. Corrigé

Options :

1. **Deux PDF** : le sujet envoyé tout de suite, le corrigé (même source, environnement
   `UPSTIcorrectionP` activé par un interrupteur) envoyé quelques jours plus tard.
   *Recommandé* : l'étudiant cherche d'abord.
2. **Un seul PDF** avec le corrigé en annexe, en fin de document.
3. Pas de corrigé écrit, correction en séance.

> Réponse :

## 5. Points ouverts

- Indiquer en tête du sujet « sujet d'entraînement : le DS2 porte sur les mêmes notions,
  **pas** sur les mêmes questions » ?
- Garder le personnage du « stagiaire dont le code peut contenir des erreurs », comme au DS1 et
  au DS2 ? (Recommandé : oui, c'est la règle du jeu des évaluations.)
- Date d'envoi par rapport au DS2 ?

> Réponses : on ne précise rien en tête du sujet, on fournit simplement un sujet. On garde le
> lutin stagiaire.

## 6. Décisions et réalisation (2026-12-11)

- Thème : **station de ski** ; jumelles du §3 retenues telles quelles ; lutin stagiaire conservé
  (prêté par le Père Noël à la station) ; rien n'est précisé en tête du sujet.
- Emplacement : `Entrainement/DS2_station-ski/` (publié par la CI du dépôt, hors `Evaluations/`).
- Document : `DS2-entrainement.tex` (classe UPSTI `td` : l'option `ds` produit des erreurs
  d'en-tête dans la version actuelle d'UPSTI, voir aussi `Evaluations/DS3`).
- **Corrigé** dans la même source (`\trou[réponse]{…}`, cases cochées, `UPSTIcorrectionP`),
  compilé avec `\def\ChoixDeVersion{P}`. Pour le publier : déposer un fichier vide `.corrige`
  dans ce dossier, commit, push (la CI génère `…__corrige.pdf`).
- Données et valeurs attendues : `sources/controle/controle.c`. Tous les extraits ont été
  compilés (`gcc -Wall -Wextra -std=c99 -lcs50`) et exécutés trous remplis.
  - `attente = {4.5, 12.0, 7.0, 3.5, 9.5, 18.5, 16.0, 2.0, 20.5, 15.0, 6.0, 8.5}` (saturées : 5, 6, 8 ;
    15.0 à l'indice 9 teste le « strictement »).
  - `skieurs = {35, 48, 20, 15, 41, 72, 64, 8, 60, 90, 25, 30}` (60 à l'indice 8 teste le
    « strictement » de `plafonner` ; moyenne 42.33 avant, 38.5 après plafonnement).
- Barème : A 3, B 5, C 5, D 4, E 3 ; 11 pages.
