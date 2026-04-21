/**
 * runoff.c — CS50x 2023 Week 3
 *
 * Simulates a ranked-choice (runoff) voting system.
 * Voters rank candidates by preference. If no majority winner,
 * eliminate the candidate with fewest top-choice votes and redistribute.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAX_VOTERS 100
#define MAX_CANDIDATES 9

typedef struct
{
    char name[50];
    int votes;
    bool eliminated;
} candidate;

int preferences[MAX_VOTERS][MAX_CANDIDATES];
candidate candidates[MAX_CANDIDATES];
int voter_count, candidate_count;

void tabulate(void);
bool print_winner(void);
int find_min(void);
bool is_tie(int min);
void eliminate(int min);

int main(int argc, char *argv[])
{
    if (argc < 2 || argc > MAX_CANDIDATES + 1)
    {
        printf("Usage: ./runoff candidate1 candidate2 ...\n");
        return 1;
    }

    candidate_count = argc - 1;
    for (int i = 0; i < candidate_count; i++)
    {
        strcpy(candidates[i].name, argv[i + 1]);
        candidates[i].votes = 0;
        candidates[i].eliminated = false;
    }

    printf("Number of voters: ");
    scanf("%d", &voter_count);
