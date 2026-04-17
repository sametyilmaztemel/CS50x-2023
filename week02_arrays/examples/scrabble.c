/**
 * scrabble.c — CS50x 2023 Week 2
 *
 * Computes the Scrabble score for two words and determines the winner.
 * Each letter has a point value: A=1, D=2, B=3, F=4, K=5, etc.
 * Case-insensitive comparison.
 */

#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

// Point values for each letter A-Z
const int POINTS[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int compute_score(string word);