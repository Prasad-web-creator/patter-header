#include<stdio.h>

void rightAngleTriangle(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) printf("*");
        printf("\n");
    }
}

void InvertedTriangle(int n){
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++) printf("*");
        printf("\n");
    }
}

void NumberTriangle(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) printf("%d",j);
        printf("\n");
    }
}

void PyramidTriangle(int n){
    for(int i=1;i<=n;i++){
        for(int j=n-i;j>0;j--) printf(" ");
        for(int k=1;k<=i*2-1;k++) printf("*");
        printf("\n");
    }
}

void Square(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++) printf("*");
        printf("\n");
    }
}

void HollowSquare(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==1 || i==n || j==1 || j==n) printf("* ");
            else printf("  ");
        }
        printf("\n");
    }
}

void FloydTriangle(int n){
    int num=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) printf("%d",num++);
        printf("\n");
    }
}

void RightAlignedTriangle(int n){
    for(int i=1;i<=n;i++){
        for(int j=n-i;j>0;j--) printf(" ");
        for(int j=1;j<=i;j++) printf("*");
        printf("\n");
    }
}

void InvertedPyramid(int n){
    for(int i=n;i>0;i--){
        for(int j=0;j<n-i;j++) printf(" ");
        for(int j=i*2-1;j>0;j--) printf("*");
        printf("\n");
    }
}

void Diamond(int n){
    for(int i=1;i<=n;i++){
        for(int j=n-i;j>0;j--) printf(" ");
        for(int k=1;k<=i*2-1;k++) printf("*");
        printf("\n");
    }
    for(int i=n-1;i>0;i--){
        for(int j=0;j<n-i;j++) printf(" ");
        for(int j=i*2-1;j>0;j--) printf("*");
        printf("\n");
    }
}

void HollowPyramid(int n){
    for(int i=1;i<=n;i++){
        for(int j=n-i;j>0;j--) printf(" ");
        for(int k=1;k<=i*2-1;k++){
            if (k == 1 || k == 2 * i - 1 || i == n) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
}

void HollowInvertedPyramid(int n){
    for(int i=n;i>0;i--){
        for(int j=0;j<n-i;j++) printf(" ");
        for(int k=1;k<=i*2-1;k++){
            if (k == 1 || k == 2 * i - 1 || i == n) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
}

void HalfPyramidNum(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) printf("%d",i);
        printf("\n");
    }
}

void HollowDiamondPyramid(int n){
    for(int i=1;i<=n;i++){
        for(int j=n-i;j>0;j--) printf(" ");
        for(int k=1;k<=i*2-1;k++){
            if (k == 1 || k == 2 * i - 1 ) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    for(int i=n-1;i>0;i--){
        for(int j=0;j<n-i;j++) printf(" ");
        for(int k=1;k<=i*2-1;k++){
            if (k == 1 || k == 2 * i - 1) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
}
