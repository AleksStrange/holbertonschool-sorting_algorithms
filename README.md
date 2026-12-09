# C - Algorithmes de tri & Big O

Ce projet implémente quatre algorithmes de tri classiques en C et étudie leur complexité en temps grâce à la notation Big O.

## Contraintes

- Compilation sur Ubuntu 20.04 LTS avec `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Style Betty (`betty-style.pl` et `betty-doc.pl`)
- Aucune variable globale, 5 fonctions maximum par fichier
- Aucune fonction de la bibliothèque standard en dehors de celles autorisées (l'affichage passe par `print_array` et `print_list`, fournies)

## Fichiers

| Fichier | Description |
|---|---|
| `sort.h` | Fichier d'en-tête : include guard, structure `listint_t` et prototypes de toutes les fonctions |
| `0-bubble_sort.c` | Tri à bulles sur un tableau |
| `1-insertion_sort_list.c` | Tri par insertion sur une liste doublement chaînée |
| `2-selection_sort.c` | Tri par sélection sur un tableau |
| `3-quick_sort.c` | Tri rapide sur un tableau (partition de Lomuto) |
| `0-O`, `1-O`, `2-O`, `3-O` | Notations Big O (meilleur, moyen, pire cas) de chaque algorithme |

`print_array.c` et `print_list.c` sont fournis par le projet et servent à afficher les données après chaque échange.

## Tasks

### 0. Tri à bulles

`void bubble_sort(int *array, size_t size);`

Compare les éléments voisins et les échange s'ils sont mal rangés : les plus grandes valeurs remontent ainsi vers la fin à chaque passage. Une sortie anticipée arrête la boucle dès qu'un passage ne fait aucun échange. Le tableau est affiché après chaque échange.

### 1. Tri par insertion (liste doublement chaînée)

`void insertion_sort_list(listint_t **list);`

Construit une partie triée à gauche de la liste. Chaque nœud recule, un échange à la fois, jusqu'à ce que son voisin de gauche ne soit plus plus grand. La fonction auxiliaire `swap_nodes` met à jour les pointeurs `prev` et `next` des nœuds concernés, ainsi que la tête de la liste si besoin, d'où le pointeur double en paramètre. La liste est affichée après chaque échange.

### 2. Tri par sélection

`void selection_sort(int *array, size_t size);`

Pour chaque position, cherche le plus petit élément de la partie non triée et l'échange à sa place. Aucun échange (ni affichage) n'a lieu lorsque le minimum est déjà à la bonne position.

### 3. Tri rapide

`void quick_sort(int *array, size_t size);`

Diviser avec le **schéma de partition de Lomuto**, le pivot étant le dernier élément de la partition. La fonction de partition (`lomuto_partition`) place le pivot à sa position finale et renvoie son indice. La fonction récursive (`quick_recur`) trie ensuite les parties gauche et droite, sans jamais inclure le pivot. Le tableau entier est affiché après chaque échange.

## Récapitulatif des complexités

| Task | Algorithme | Meilleur | Moyen | Pire | Stable |
|---|---|---|---|---|---|
| 0 | Tri à bulles | `O(n)` | `O(n^2)` | `O(n^2)` | oui |
| 1 | Tri par insertion | `O(n)` | `O(n^2)` | `O(n^2)` | oui |
| 2 | Tri par sélection | `O(n^2)` | `O(n^2)` | `O(n^2)` | non |
| 3 | Tri rapide (Lomuto) | `O(nlog(n))` | `O(nlog(n))` | `O(n^2)` | non |
