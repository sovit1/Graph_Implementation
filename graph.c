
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
    Node** head;
    
}graph;

// static Node* newNode(Node* prevNode, int data)
// {
//     Node* newNode = (Node*)(malloc(sizeof(Node)));
//     prevNode->next = newNode;
//     newNode->data = data;
//     newNode->next = NULL;
//     return newNode;
    
// }




static graph* graphInit(int vertex)
{
   
    graph* newGraph = (graph*)(malloc(sizeof(graph))); //once try sizeof(Node*)
    //newGraph->vertex = vertex;
    newGraph->vertex = vertex;
    newGraph->head = malloc(vertex * sizeof(Node*));
   // newGraph->head[i] = NULL;
    for(int i= 0 ; i < vertex; i++)
    {
        newGraph->head[i] = NULL;
        //newGraph->head[i]= 0;
      // printf("hello2\n");
        
    }
   
    return newGraph; 
}

static graph* graphAddNode(graph* newGraph, int data, int nodeNumber)
{  
    // printf("hello1\n");
    // if(nodeNumber+1 > newGraph->vertex ) //vertex : min 1 ; nodeNumber : min 0;
    // return NULL;
    // Node* head1 = newGraph->head[nodeNumber];
    // while(head1->next != NULL)
    // {
    //     head1 =  head1->next;
        
    // }
    //   head1 = newNode(head1,data);
    //   return newGraph;
    
    Node* newNode = (Node*)(malloc(sizeof(Node)));
    newNode->data = data;
    newNode->next = NULL;
    
    Node** current = &newGraph->head[nodeNumber];
    while(*current != NULL)
    {
        current = &(*current)->next;
    }
    *current = newNode; //remember  : current doesn't point to NULL it points to the address thats having NULL
    return newGraph;
    
}

static void graphPrint(graph* newGraph)
{
    // printf("Hello\n");
    // int vertex = newGraph->vertex;
    // Node* head1[vertex] ;
    // for(int i=0;i< vertex; i++)
    // {
    //     head1[i] = newGraph->head[i];
    // }
    // for(int i = 0 ; i < vertex ; i++)
    // {
    //     while(head1[i] !=  NULL )
    //     {
    //       printf("%d ",head1[i]->data);
    //     }
    //     printf("\n");
    // }
    int vertex = newGraph->vertex;
    for(int i=0;i<vertex;i++)
    {
        Node** current = &newGraph->head[i];
        while(*current != NULL)
        {
            printf("%d ", (*current)->data);
            current = &(*current)->next;
        }
        printf("\n");
    }
    
    
    
    
}

int main(void)
{
    int vertex = 3;
    graph* myGraph = graphInit(vertex);
    graphAddNode(myGraph, 1, 0);
    graphAddNode(myGraph, 2, 0);
    graphAddNode(myGraph, 3, 0);
    graphAddNode(myGraph, 4, 1);
    graphAddNode(myGraph, 5, 1);
    graphAddNode(myGraph, 6, 1);
    graphAddNode(myGraph, 7, 2);
    graphAddNode(myGraph, 8, 2);
    graphAddNode(myGraph, 9, 2);
    graphPrint(myGraph);
    return 0;
    
}








