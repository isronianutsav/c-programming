#include <stdio.h>maze_path_gpt_shortcut

// Recursive function to calculate the number of paths in an n x m grid
int maze(int n, int m) {
    // Base case: If we reach the first row or first column, only one path exists
    if (n == 1 || m == 1) 
        return 1;

    // Recursive case: Move right and down
    return maze(n - 1, m) + maze(n, m - 1);
}

int main() {
    int n, m;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    printf("Enter number of columns: ");
    scanf("%d", &m);

    printf("Possible ways: %d\n", maze(n, m));
    return 0;
}