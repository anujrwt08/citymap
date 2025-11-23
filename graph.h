#ifndef GRAPH_H
#define GRAPH_H

// ANSI color codes for beautiful terminal output
#define RESET   "\033[0m"
#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define MAGENTA "\033[1;35m"
#define CYAN    "\033[1;36m"
#define BOLD    "\033[1m"

#define MAX_VERTICES 5

// City names defined here to be available to all files including this header
static const char *cities[MAX_VERTICES] = {
    "Delhi",
    "Mumbai",
    "Chennai",
    "Kolkata",
    "Pune"
};

// Function declarations
void readGraphFromFile(int graph[MAX_VERTICES][MAX_VERTICES], int *n);
void displayGraph(int graph[MAX_VERTICES][MAX_VERTICES], int n);
void dijkstra(int graph[MAX_VERTICES][MAX_VERTICES], int n, int start, int end);

#endif