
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
    Node* head;
    
}graph;

static Node* newNode(Node* prevNode, int data)
{
    Node* newNode = (Node*)(malloc(sizeof(Node)));
    prevNode->next = newNode;
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
    
}


static graph* graphInit(int vertex)
{
    graph* newGraph = (graph*)(malloc(vertex * sizeof(Node) + sizeof(int)));
    //newGraph->vertex = vertex;
    newGraph->vertex = vertex;
    for(int i= 0 ; i< vertex; i++)
    {
        newGraph->head[i]->next = NULL;
        
        
    }
   //newGraph->head->data = 
    return newGraph; 
}

static graph* graphAddNode(graph* newGraph, int data, int nodeNumber)
{  
    if(nodeNumber+1 > vertex ) //vertex : min 1 ; nodeNumber : min 0;
    return NULL;
    while(newGraph->head[nodeNumber]->next != NULL)
    {
        newGraph->head[nodeNumber]->next = 
    }
    
    newGraph->(head+nodeNumber)->data = data;
    newGraph->
    
}