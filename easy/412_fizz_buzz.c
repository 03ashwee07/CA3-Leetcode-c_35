char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** ans = (char**)malloc(n * sizeof(char*));
    
    for (int i = 1; i <= n; i++) {
