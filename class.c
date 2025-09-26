// #include<stdio.h>

//     int main(){
//     int n; int i=0;
//     printf("enter element");
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0,i<n,i++);
//     {
//         printf("enter element of array");
//         scan("%d";&arr[i]);
//         for(i=0,i<n,i++){
//             printf("%d\n",arr[i]);

//         }
//         for (i=n-1;i>=0;i--){
//             printf("%d",arr][i]);

//         }
//             }
//     }
// return 0;
// }
#include<stdio.h>

int main(){
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    for(int i=0; i<n; i++){
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    printf("\nArray elements are:\n");
    for(int i=0; i<n; i++){
        printf("%d\n", arr[i]);
    }

    printf("\nArray reverse order are:\n");
    for (int i=n-1; i>=0; i--){
        printf("%d\n", arr[i]);
    }

    return 0;
}