
    #include <stdio.h>

/*int main() {
    int size;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter %d elements:\n", size);
    for(int i = 0; i < size; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("\nArray elements are: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
*/
int main(){

int size;
printf("size of Array :");
scanf("%d",&size);
int Arr[size];
printf("Enter array elements\n ");
int n = sizeof (Arr)/ sizeof (Arr[0]);
int sum = 0;
float ave;

   for(int i=0; i<n; i++){
    scanf("%d",&Arr[i]);
    }for (i=0; i <n ; i++){
    sum+=Arr[i];
    }
    ave = (float)sum / n;
    printf("Sum : %d",sum);
    printf("Average : %.2f",ave);
    return 0;

}
