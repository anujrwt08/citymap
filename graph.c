#include <stdio.h>
#include <limits.h>
#include <stdbool.h>
#include <stdlib.h>
#include "graph.h"

void readGraphFromFile(int graph[MAX_VERTICES][MAX_VERTICES], int *n) {
    FILE *file = fopen("map.txt", "r");
    if (!file) {
        printf("%sError: Could not open map.txt%s\n", RED, RESET);
        exit(1);
    }

    fscanf(file, "%d", n);
    for (int i = 0; i < *n; i++) {
        for (int j = 0; j < *n; j++) {
            fscanf(file, "%d", &graph[i][j]);
        }
    }
    fclose(file);
}

void displayGraph(int graph[MAX_VERTICES][MAX_VERTICES], int n) {
    printf("%sAdjacency Matrix of City Map:%s\n", YELLOW, RESET);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d ", graph[i][j]);
        }
        printf("\n");
    }
}

int minDistance(int dist[], bool sptSet[], int n) {
    int min = INT_MAX, min_index;
    for (int v = 0; v < n; v++) {
        if (!sptSet[v] && dist[v] <= min) {
            min = dist[v];
            min_index = v;
        }
    }
    return min_index;
}

void printPath(int parent[], int j) {
    if (parent[j] == -1)
        return;
    printPath(parent, parent[j]);
    printf(" -> %s", cities[j]);
}

void dijkstra(int graph[MAX_VERTICES][MAX_VERTICES], int n, int start, int end) {
    int dist[MAX_VERTICES];
    bool sptSet[MAX_VERTICES];
    int parent[MAX_VERTICES];

    for (int i = 0; i < n; i++) {
        dist[i] = INT_MAX;
        sptSet[i] = false;
        parent[i] = -1;
    }

    dist[start] = 0;

    for (int count = 0; count < n - 1; count++) {
        int u = minDistance(dist, sptSet, n);
        sptSet[u] = true;

        for (int v = 0; v < n; v++) {
            if (!sptSet[v] && graph[u][v] && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v]) {
                parent[v] = u;
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    // Output results
    printf("\n%s Fastest Route Found!%s\n", GREEN, RESET);
    printf("%s-----------------------------%s\n", YELLOW, RESET);
    printf("%sFrom: %s %s%s\n", BOLD, RESET, CYAN, cities[start], RESET);
    printf("%sTo:   %s %s%s\n", BOLD, RESET, CYAN, cities[end], RESET);
    printf("%sShortest Distance: %s%s%d km%s\n", BOLD, RESET, GREEN, dist[end], RESET);
    
    printf("%sPath: %s%s", BOLD, RESET, cities[start]);
    printPath(parent, end);
    printf("\n%s-----------------------------%s\n", YELLOW, RESET);

}
