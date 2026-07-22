// Print the given pattern(Star triangle ulta)
// * * * * * 
// * * * *
// * * *
// * *
// *
// Method 1
 #include<stdio.h>
 int main(){
     int n;
     printf("Enter a number : ");
     scanf("%d",&n);
     for(int i=1;i<=n;i++){
         for(int j=i;j<=n;j++)
         {
             printf("* ");
         }
         printf("\n");
     }
     return 0;
 }
// Method 2
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n + 1 - i; j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }
//Method 3
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//     int a = n;
//     for(int i=1; i<=n; i++){
//         for(int j=1;j<=a;j++){
//             printf("* ");
//         }
//         a--;
//         printf("\n");
//     }
//     return 0;
// }