/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   README.md                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:02:49 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/11/30 16:02:49 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

*This project has been created as part of the 42 curriculum by sqadwimi.*

# ft_printf

## Description

Le projet **ft_printf** consiste à recoder la fonction standard `printf()` de la bibliothèque C.

L'objectif est de comprendre le fonctionnement des fonctions variadiques et de manipuler un nombre variable d'arguments à l'aide de `va_list`, `va_start`, `va_arg` et `va_end`.

La partie obligatoire demande de gérer les conversions suivantes :

- `%c` : affiche un caractère.
- `%s` : affiche une chaîne de caractères.
- `%p` : affiche une adresse de pointeur en hexadécimal.
- `%d` : affiche un nombre décimal signé.
- `%i` : affiche un entier en base 10.
- `%u` : affiche un entier non signé en base 10.
- `%x` : affiche un nombre en hexadécimal avec des lettres minuscules.
- `%X` : affiche un nombre en hexadécimal avec des lettres majuscules.
- `%%` : affiche le caractère `%`.

La fonction `ft_printf()` doit retourner le nombre de caractères affichés. Ce projet couvre uniquement la partie obligatoire : aucune fonctionnalité bonus n'est implémentée.

## Instructions

### Compilation

À la racine du dépôt, lancez :

```bash
make
```

La compilation doit produire la bibliothèque statique `libftprintf.a` à la racine du dépôt. Elle est créée avec `ar` et les fichiers C sont compilés avec `cc` et les options `-Wall -Wextra -Werror`.

Les règles disponibles sont :

```bash
make        # Compile la bibliothèque
make all    # Compile la bibliothèque
make clean  # Supprime les fichiers objets
make fclean # Supprime les fichiers objets et libftprintf.a
make re     # Nettoie puis recompile le projet
```

### Utilisation

Incluez le fichier d'en-tête `ft_printf.h` dans votre programme. Il contient le prototype de la fonction : `int ft_printf(const char *, ...);`

```c
#include "ft_printf.h"
```

Compilez ensuite votre programme en liant la bibliothèque :

```bash
cc main.c -L. -lftprintf -o programme
```

Exemple d'utilisation :

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Bonjour %s !\n", "42");
    ft_printf("Nombre : %d\n", 42);
    ft_printf("Hexadécimal : %x\n", 255);
    return (0);
}
```

## Algorithme et structures de données

L'algorithme repose sur un parcours séquentiel de la chaîne de format passée à `ft_printf()`. La liste des arguments est initialisée avec `va_start` avant le traitement.

1. La fonction parcourt la chaîne caractère par caractère.
2. Lorsqu'elle rencontre un caractère ordinaire, elle l'affiche avec `write()` et met à jour le compteur de caractères.
3. Lorsqu'elle rencontre `%`, elle examine le caractère suivant afin d'identifier la conversion demandée.
4. Elle récupère l'argument correspondant dans la liste variadique avec `va_arg`, puis applique le traitement adapté à son type et à sa conversion.
5. Elle ajoute au compteur le nombre de caractères affichés par cette conversion.
6. Une fois toute la chaîne parcourue, elle termine la liste variadique avec `va_end` et retourne le compteur.

Les conversions numériques sont affichées dans leur base respective : base 10 pour les entiers décimaux et base 16 pour les conversions hexadécimales. La conversion `%p` sert à représenter une adresse en hexadécimal.

La principale structure utilisée est `va_list`, qui permet d'accéder successivement aux arguments transmis après la chaîne de format. La chaîne de format est parcourue à l'aide d'un index ; le compteur permet de suivre le nombre de caractères écrits. Aucune structure de données complexe ni aucun tableau de stockage des arguments n'est nécessaire.

Ce choix est adapté au sujet, car les arguments sont traités dans l'ordre où ils sont fournis. Le parcours séquentiel évite de stocker ou de parcourir plusieurs fois la chaîne de format. Il permet également de traiter chaque conversion séparément et de conserver une utilisation limitée de la mémoire, sans reproduire le système de gestion de buffer de la fonction `printf()` originale.

## Resources

- Sujet officiel **ft_printf** de 42, version 12.1.
- `printf(3)` — documentation de la fonction `printf` : https://man7.org/linux/man-pages/man3/printf.3.html
- `stdarg(3)` — documentation des macros pour les fonctions variadiques : https://man7.org/linux/man-pages/man3/stdarg.3.html
- cppreference — fonctions variadiques en C : https://en.cppreference.com/w/c/variadic.html

### Utilisation de l'intelligence artificielle

L'IA a été utilisée comme outil d'aide pour comprendre les consignes du sujet, clarifier les notions liées aux fonctions variadiques en C et structurer la rédaction de ce README. Elle sert de support à l'apprentissage ; la compréhension, la vérification et la maîtrise du code restent à la charge de l'étudiant.
