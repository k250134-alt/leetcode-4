#include <stdio.h>
#include <stdlib.h>

#define MAX_HEIGHT 41

struct box {
    int length;
    int width;
    int height;
};
int main() {
    int n;
    printf("Enter the number of boxes : ");
    scanf("%d", &n);
    struct box b;
    int i;
    for (i=0;i<n;i++) {
    	printf("\nEnter length width and height :  ");
        scanf("%d %d %d", &b.length, &b.width, &b.height);
        if (b.height < MAX_HEIGHT) 
		{ 
            int volume = b.length * b.width * b.height;
            printf("%d\n", volume);
        }
    }
	 return 0;
}

