/**
 * substitution.c — CS50x 2023 Week 2
 *
 * Encrypts text using a substitution cipher with a 26-character key.
 * Each character in the key maps A-Z to the corresponding cipher letter.
 * Usage: ./substitution KEY
 * Example: ./substitution YTNSHKVEFXRBAUQZCLWDMIPGJO
 */

#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

bool validate_key(string key);
char substitute(char c, string key);

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");