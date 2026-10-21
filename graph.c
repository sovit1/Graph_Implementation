
#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node* next;
}Node;

typedef struct Graph
{
    int vertex;
    Node** array;
    
}graph;

