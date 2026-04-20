/**
 * plurality.c — CS50x 2023 Week 3
 *
 * Simulates a simple plurality election.
 * The candidate with the most votes wins.
 */

#include <stdio.h>
#include <string.h>

#define MAX_CANDIDATES 9
#define MAX_NAME 50

typedef struct
{
    char name[MAX_NAME];
    int votes;
} candidate;

candidate candidates[MAX_CANDIDATES];
int candidate_count;

int main(int argc, char *argv[])