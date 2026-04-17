/**
 * readability.c — CS50x 2023 Week 2
 *
 * Computes the Coleman-Liau index to determine the reading grade level.
 * Formula: index = 0.0588 * L - 0.296 * S - 15.8
 *   L = average number of letters per 100 words
 *   S = average number of sentences per 100 words
 *
 * Sentences end with '.', '!', or '?'.
 */

#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int count_letters(string text);
int count_words(string text);
int count_sentences(string text);

int main(void)