#include <stdio.h>
#define MAX 10

// Structure for vertex
struct Vertex
{
    int x, y, z;
};

// Structure for polygon
struct Polygon
{
    int vertexCount;
    int vertices[MAX];   // indexes of vertices
};

int main()
{
    int i, j, v, p;

    struct Vertex vertexTable[MAX];
    struct Polygon polygonTable[MAX];

    // Name printed once
    printf("Name: Ambira Pradhan CSIT-3 SEC-A 3\n\n");

    printf("Enter number of vertices: ");
    scanf("%d", &v);

    // Input vertices
    for(i = 0; i < v; i++)
    {
        printf("Enter x y z for vertex %d: ", i);
        scanf("%d %d %d", &vertexTable[i].x,
                          &vertexTable[i].y,
                          &vertexTable[i].z);
    }

    printf("\nEnter number of polygons: ");
    scanf("%d", &p);

    // Input polygon table
    for(i = 0; i < p; i++)
    {
        printf("\nEnter number of vertices in polygon %d: ", i);
        scanf("%d", &polygonTable[i].vertexCount);

        printf("Enter vertex indexes:\n");

        for(j = 0; j < polygonTable[i].vertexCount; j++)
        {
            scanf("%d", &polygonTable[i].vertices[j]);
        }
    }

    // Display vertex table
    printf("\nVertex Table:\n");
    printf("Index\tX\tY\tZ\n");

    for(i = 0; i < v; i++)
    {
        printf("%d\t%d\t%d\t%d\n",
               i,
               vertexTable[i].x,
               vertexTable[i].y,
               vertexTable[i].z);
    }

    // Display polygon table
    printf("\nPolygon Table:\n");

    for(i = 0; i < p; i++)
    {
        printf("Polygon %d: ", i);

        for(j = 0; j < polygonTable[i].vertexCount; j++)
        {
            printf("%d ", polygonTable[i].vertices[j]);
        }
        printf("\n");
    }
    return 0;
}
