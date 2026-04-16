/**
 * caesar.c — CS50x 2023 Week 2
 *
 * Encrypts text using Caesar cipher with a given key.
 * Each letter is shifted by 'key' positions: c = (p + k) % 26
 * Non-alphabetic characters remain unchanged.
 * Usage: ./caesar key
 */

#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

bool only_digits(string s);
char rotate(char c, int key);
