#include <stdio.h>
#include "graph.h"

int main() {
    int graph[MAX_VERTICES][MAX_VERTICES];
    int n;

    printf("%s\n=============================================\n", BLUE);
    printf("      🗺️  CITY MAP NAVIGATION SYSTEM 🗺️ \n", BOLD, RESET);
    printf("=============================================\n%s", BLUE, RESET);

    readGraphFromFile(graph, &n);
    displayGraph(graph, n);

    printf("\nAvailable Cities:\n");
    for (int i = 0; i < n; i++) {
        printf("%d. %s\n", i, cities[i]);
    }

    int choice;
    printf("\n1. Find shortest path between two cities");
    printf("\n2. Show all shortest paths between all cities");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        int start, end;
        printf("Enter source city number: ");
        scanf("%d", &start);
        printf("Enter destination city number: ");
        scanf("%d", &end);
        
        if(start >= 0 && start < n && end >= 0 && end < n) {
            dijkstra(graph, n, start, end);
        } else {
            printf("%sInvalid city number.%s\n", RED, RESET);
        }

    } else if (choice == 2) {
        printf("\n🌍 All Shortest Paths Between All Cities:\n");
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != j) {
                    dijkstra(graph, n, i, j);
                }
            }
        }
    } else {
        printf("%sInvalid choice.%s\n", RED, RESET);
    }

    return 0;
}