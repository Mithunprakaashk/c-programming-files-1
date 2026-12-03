#include <stdio.h>

int rows = 7;

void letterM() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (j == 0 || j == rows - 1 || (j == i && i <= rows / 2) || (j == rows - 1 - i && i <= rows / 2))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterI() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (i == 0 || i == rows - 1 || j == rows / 2)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterT() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (i == 0 || j == rows / 2)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterH() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (j == 0 || j == rows - 1 || i == rows / 2)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterU() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (j == 0 || j == rows - 1 || i == rows - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterN() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (j == 0 || j == rows - 1 || j == i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterP() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (j == 0 || i == 0 || i == rows / 2 || (j == rows - 1 && i > 0 && i < rows / 2))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterR() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (j == 0 || i == 0 || i == rows / 2 ||
                (j == rows - 1 && i > 0 && i < rows / 2) ||
                (i > rows / 2 && j == i - rows / 2))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterA() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (j == rows/2-i ||
                j == rows/2+i ||
                (i == rows/2 && j >= rows/2 - i && j <= rows/2 + i))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterK() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (j == 0 ||
                (i <= rows / 2 && j == rows - 1 - i) ||
                (i >= rows / 2 && j == i - rows / 2))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void letterS() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < rows; j++) {
            if (i == 0 || i == rows / 2 || i == rows - 1)
                printf("*");
            else if (i < rows / 2 && j == 0)
                printf("*");
            else if (i > rows / 2 && j == rows - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void space() {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < 3; j++) {
            printf(" ");
        }
        printf("\n");
    }
}

int main() {
    printf("M:\n"); letterM();
    printf("I:\n"); letterI();
    printf("T:\n"); letterT();
    printf("H:\n"); letterH();
    printf("U:\n"); letterU();
    printf("N:\n"); letterN();
    space();
    printf("P:\n"); letterP();
    printf("R:\n"); letterR();
    printf("A:\n"); letterA();
    printf("K:\n"); letterK();
    printf("A:\n"); letterA();
    printf("A:\n"); letterA();
    printf("S:\n"); letterS();
    printf("H:\n"); letterH();
    space();
    printf("K:\n"); letterK();

    return 0;
}
