//#include<stdio.h>
//
//int main(void) {
//    int i, j, n, m;
//    scanf("%d %d", &n, &m);
//    int arr[n][m];
//    for(i = 0; i < n; i++) {
//        for(j = 0; j < m; j++) {
//            scanf("%d", &arr[i][j]);
//        }
//    }
//    if (n == m) {
//        printf("Diagonal elements are: \n");
//        for(i = 0; i < n; i++) {
//            printf("%d ", arr[i][i]);
//        }
//        printf("\n");
//    } else {
//        printf("Matrix is not square, no diagonal elements to print.\n");
//    }
//}
//#include <stdio.h>
//int main() {
//    int n;
//    printf("Array ka size enter karo: ");
//    scanf("%d", &n);
//    int arr[n];
//    printf("Array ke elements enter karo:\n");
//    for (int i = 0; i < n; i++) {
//        scanf("%d", &arr[i]);
//    }
//    int left = 0, right = n - 1;
//    while (left < right) {
//        while (arr[left] % 2 == 0 && left < right) {
//            left++;
//        }
//        while (arr[right] % 2 == 1 && left < right) {
//            right--;
//        }
//        if (left < right) {
//            int te      mp = arr[left];
//            arr[left] = arr[right];
//            arr[right] = temp;
//            left++;
//            right--;
//        }
//    }
//
//    printf("Even aur odd arrange hone ke baad array:\n");
//    for (int i = 0; i < n; i++) {
//        printf("%d ", arr[i]);
//    }
//
//    return 0;
//}
//
//#include<stdio.h>
//int main(void){
//    int n ,j,i,m;
//    scanf("%d %d",&n,&m);
//    int arr[n][m];
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            scanf("%d",&arr[i][j]);
//        }
//
//    }
//    if (n==m){
//        printf("Yes");
//    }
//    else{
//        printf("No");
//    }
//}
//#include<stdio.h>
//int main(void){
//    int i,n,j,m;
//    scanf("%d %d",&n,&m);
//    int arr[n][n];
//    int ar[m][m];
//    for(i=0;i<n;i++){
//        for(j=0;j<n;j++){
//            scanf("%d",&arr[i][j]);
//        }
//    }
//    for(i=0;i<m;i++){
//        for(j=0;j<m;j++){
//            scanf("%d",&ar[i][j]);
//        }
//    }
//    int p[n][m];
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            p[i][j]=0;
//            for(int k=0;k<m;k++){
//                p[i][j]+=arr[i][k]*ar[k][j];
//            }
//        }
//    }
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            printf("%d ",p[i][j]);
//        }
//        printf("\n");
//    }
//            
//}
//#include <stdio.h>
//
//int main(void) {
//    int r, c, i, j;
//    scanf("%d %d", &r, &c);
//    int prev[r][c], curr[r][c];
//    for(i = 0; i < r; i++) {
//        for(j = 0; j < c; j++) {
//            scanf("%d", &prev[i][j]);
//        }
//    }
//    for(i = 0; i < r; i++) {
//        for(j = 0; j < c; j++) {
//            scanf("%d", &curr[i][j]);
//        }
//    }
//    for(i = 0; i < r; i++) {
//        for(j = 0; j < c; j++) {
//            if(prev[i][j] != curr[i][j]) {
//                printf("YES\n");
//                return 0;
//            }
//        }
//    }
//
//    printf("NO\n");
//    return 0;
//}
//#include <stdio.h>
//
//int main(void) {
//    int n, i, j, num = 1;
//    scanf("%d", &n);  // Square matrix, so rows = columns = n
//
//    for(i = 0; i < n; i++) {
//        for(j = 0; j < n; j++) {
//            printf("%d ", num++);
//        }
//        printf("\n");
//    }
//
//
//    return 0;
//}
//#include <stdio.h>
//int main(void) {
//    long long num;
//    int count = 0, digit, sum = 0;
//    scanf("%lld", &num);
//    while(num > 0) {
//        digit = num % 10;
//        count++;
//        if(count == 3 || count == 5) {
//            sum += digit;
//        }
//        num /= 10;
//    }
//
//    if(count >= 5)
//        printf("%d\n", sum);
//    else
//        printf("Number has less than 5 digits.\n");
//
//    return 0;
//}
//#include <stdio.h>
//int main(void) {
//    int n, i, j;
//    scanf("%d", &n);
//    int arr[n][n];
//    int asum= 0, bsum = 0;
//    printf("Enter the matrix elements:\n");
//    for(i = 0; i < n; i++) {
//        for(j = 0; j < n; j++) {
//            scanf("%d", &arr[i][j]);
//        }
//    }
//    for(i = 0; i < n; i++) {
//        asum += arr[i][i];
//        bsum += arr[i][n - i - 1];
//    }
//    printf(" %d\n", asum);
//    printf(" %d\n", bsum);
//
//    return 0;
//}
//#include<stdio.h>
//int main(void){
//    int num=1,n;
//    scanf("%d",&n);
//    for(int i=0;i<n;i++){
//        for(int j=0;j<n;j++){
//            printf("%d ",num);
//            num++;
//        }
//        printf("\n");
//    }
//}
// find second large no of array
//#include <stdio.h>
//int main(void) {
//    int a[100], n, i, max1, max2;
//    scanf("%d", &n);
//    for(i = 0; i < n; i++) scanf("%d", &a[i]);
//    max1 = max2 = -1;
//    for(i = 0; i < n; i++) {
//        if(a[i] > max1) {
//            max2 = max1;
//            max1 = a[i];
//        } else if(a[i] > max2 && a[i] != max1) {
//            max2 = a[i];
//        }
//    }
//    printf("Second largest: %d", max2);
//}
//
//#include<stdio.h>
//int main(void){
//    int n,i,even=0,odd=0;
//    scanf("%d",&n);
//    int arr[n];
//    for(i=0;i<n;i++){
//        scanf("%d",&arr[i]);
//        if(arr[i]%2==0){
//            even++;
//        }
//        else{
//            odd++;
//        }
//        
//    }
//    printf("%d %d",odd,even);
//
//    
//}
//#include <stdio.h>
//
//int main(void) {
//    int x = 10;
//    int *p;
//
//    p = &x; // 'p' stores address of variable 'x'
//
//    printf("Value of x: %d\n", x);         // prints 10
//    printf("Address of x: %p\n", &x);      // prints address of x
//    printf("Value of p (address stored): %p\n", p); // same as &x
//    printf("Value at address p points to: %d\n", *p); // prints value at that address = 10
//
//    *p = 20; // changing value at address p (which is x)
//
//    printf("New value of x: %d\n", x); // Now x becomes 20
//
//    return 0;
//}
//int *p;
//Declares a pointer to int
//p = &x;
//Pointer p stores address of x
//*p
//Dereference: value at the address p
//*p = 20;
//Changes the value of x using pointer
//
//#include<stdio.h>
//int main(void){
//    int i,n,k,j,m;
//    printf("Enter rows and column: ");
//    scanf("%d %d",&n,&m);
//    int arr [n][m];
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            scanf("%d",&arr[i][j]);
//        }
//    }
//    int sum=0;
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            if(i==j)
//                sum+=arr[i][i];
//        }
//    }
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            printf("%d ",sum);
//        }
//        printf("\n");
//    }
//    
//}
//#include<stdio.h>
//int main(void){
//    int n,j,k,m,i;
//    printf("enter rows and column\n");
//    scanf("%d %d",&n,&m);
//    int arr[n][m];
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            scanf("%d",&arr[i][j]);
//        }
//    }
//    
//    
//}
//#include<stdio.h>
//int main(void){
//    int i,n,j,m;
//    
//    printf("enter no of rows and column");
//    scanf("%d %d",&n,&m);
//    int arr[n][m];
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            scanf("%d",&arr[i][j]);
//        }
//    }
//                     
//}
// NTH SMALLEST NO.
//#include <stdio.h>
//
//int main(void) {
//    int arr[100], size, n;
//
//    printf("Enter size of array: ");
//    scanf("%d", &size);
//
//    printf("Enter %d elements:\n", size);
//    for (int i = 0; i < size; i++) {
//        scanf("%d", &arr[i]);
//    }
//
//    printf("Enter which smallest number to find (n): ");
//    scanf("%d", &n);
//
//    if(n <= 0 || n > size) {
//        printf("Invalid value of n.\n");
//        return 1;
//    }
//
//    // Bubble Sort logic inside main (no function)
//    for (int i = 0; i < size - 1; i++) {
//        for (int j = 0; j < size - i - 1; j++) {
//            if (arr[j] > arr[j + 1]) {
//                // Swap
//                int temp = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = temp;
//            }
//        }
//    }
//
//    printf("The %d-th smallest number is: %d\n", n, arr[n - 1]);
//
//    return 0;
//}

// SUM OF DIAGNAL ELEMENT
//#include <stdio.h>
//int main(void){
//    int i,n,j,m;
//    scanf("%d %d",&n,&m);
//    int arr[n][m];
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            scanf("%d",&arr[i][j]);
//        }
//    }
//    int s=0,p=0;
//            if(n==m){
//                for(i=0;i<n;i++){
//                    s+=arr[i][i];
//                    p+=arr[i][n-1-i];
//                }
//                
//                
//            }
//        
//
//    printf(" the sum of first diagnal element is : %d",s);
//    printf(" the sum of second diagnaln element is : %d",p);
//    
//}
//Sum of Elements
//#include <stdio.h>
//int main(void ){
//    int i,n;
//    scanf("%d",&n);
//    int arr[n];
//    for(i=0;i<n;i++){
//        scanf("%d",&arr[i]);
//        
//    }
//    int sum=0;
//    for(i=0;i<n;i++){
//        sum+=arr[i];
//    }
//    printf("%d",sum);
//}
// MIN AND MAX
//#include<stdio.h>
//int main(void){
//    int i,n;
//    scanf("%d",&n);
//    int arr[n];
//    for(i=0;i<n;i++){
//        scanf("%d",&arr[i]);
//    }
//    int min=arr[0];
//    int max=arr[0];
//    for(i=0;i<n;i++){
//        if(min>arr[i]){
//            min=arr[i];
//            
//        }
//        if(max<arr[i]){
//            max=arr[i];
//        }
//    }
//    printf("the minimum is %d and the maximum is %d",min,max);
//}
//condition for max in matrix __is
//
//int max=arr[i][j]
//    min=arr[i][j]
//and if (max<arr[i][j]|| min>arr[i][j])


// reverse araay
//#include<stdio.h>
//int main(void){
//    int i,n;
//    scanf("%d",&n);
//    int arr[n];
//    for(i=0;i<n;i++){
//        scanf("%d",&arr[i]);
//        
//    }
//    for(i=n-1;i>=0;i--){
//        printf("%d",arr[i]);
//    }
//}
//REPEAT NO
//#include<stdio.h>
//int main(void){
//    int i,n;
//    scanf("%d",&n);
//    int arr[n];
//    for(i=0;i<n;i++){
//        scanf("%d",&arr[i]);
//        
//    }
//    int key;
//    scanf("%d",&key);
//    int s=0;
//    for(i=0;i<n;i++){
//            if(arr[i]==key){
//                s++;
//            }
//        
//    }
//    printf("%d",s);
//    }
// MAX AND FREQ FIND KARNA
//#include <stdio.h>
//
//int main(void) {
//    int n, i, j;
//    scanf("%d", &n);
//    int arr[n];
//
//    for (i = 0; i < n; i++) {
//        scanf("%d", &arr[i]);
//    }
//
//    int maxCount = 0;
//    int mostFrequent;
//
//    for (i = 0; i < n; i++) {
//        int count = 0;
//        for (j = 0; j < n; j++) {
//            if (arr[i] == arr[j]) {
//                count++;
//            }
//        }
//
//        if (count > maxCount) {
//            maxCount = count;
//            mostFrequent = arr[i];
//        }
//    }
//
//    printf("Most frequent element is: %d (repeated %d times)\n", mostFrequent, maxCount);
//
//    return 0;
//}
// Multiplication
//#include<stdio.h>
//int main(void){
//    int i,n,m,j,k;
//    scanf("%d %d",&n,&m);
//    int arr[n][n];
//    int ar[m][m];
//    int r[n][n];
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            scanf("%d",&arr[i][j]);
//        }
//    }
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            scanf("%d",&ar[i][j]);
//        }
//    }
//    for(i=0;i<n;i++){
//        for(j=0;j<n;j++){
//            r[i][j]=0;
//        }
//    }
//    
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            for(k=0;k<n;k++){
//                r[i][j]+=arr[i][k]*ar[k][j];
//
//            }
//        }
//    }
//    for(i=0;i<n;i++){
//        for(j=0;j<m;j++){
//            printf("%d",r[i][j]);
//        }
//        printf("\n");
//    }
//    
//}

//

//#include<stdio.h>
//int main(void){
//    int n,sq,sum=0;
//    scanf("%d",&n);
//    sq=n;
//    while(sq!=0){
//        int d=sq%10;
//        sum+=d*d*d;
//        sq/=10;
//    }
//    if(sum==n){
//        printf("armstrong");
//    }
//    printf("\n");
//    printf("%d",sum);
//}
//#include <stdio.h>
//#include <string.h>
//
//int main(void) {
//    char str[100];
//    int len, i;
//    
//    printf("Enter a string: ");
//    fgets(str, sizeof(str), stdin);
//    len = strlen(str);
//    
//    printf("Reversed string: ");
//    for(i = len - 1; i >= 0; i--) {
//        printf("%c", str[i]);
//    }
//    
//    return 0;
//}
//#include <stdio.h>
//int main(void) {
//    char str[100];
//    printf("Enter a string: ");
//    fgets(str,sizeof(str),stdin);
//    for(int i=0;str[i] !='\0';i++){
//        if(str[i]>='A' && str[i]<='Z'){
//            str[i]=str[i]-'A'+'a';
//        }
//        else if (str[i]>='a' && str[i]<='z'){
//            str[i]=str[i]-'a'+'A';
//        }
//    }
//    printf("%s",str);
//}

//#include <stdio.h>
//int main(void) {
//    char str[100],ch;
//    int count=0;
//    printf("Enter a string: ");
//    fgets(str,sizeof(str),stdin);
//    scanf("%c",&ch);
//    for(int i=0;str[i]!='\0';i++){
//        if (str[i] == ch) count++;
//    }
    




//    printf("%d",count);
//}
//#include<stdio.h>
//int main(void){
//    int n,i,t=0,tt=1,d;
//    scanf("%d",&n);
//    for(i=0;i<=n;i++){
//        printf("%d",t);
//        d=t+tt;
//        t=tt;
//        tt=d;
//    }
//}

//#include <stdio.h>
//
//int main(void) {
//    int n, k;
//
//    // Input the number of elements in the array
//    printf("Enter the number of elements: ");
//    scanf("%d", &n);
//
//    int arr[n];
//
//    // Input the elements of the array
//    printf("Enter the elements: ");
//    for (int i = 0; i < n; i++) {
//        scanf("%d", &arr[i]);
//    }
//
//    // Input the value of k
//    printf("Enter the value of k: ");
//    scanf("%d", &k);
//
//    // Bubble Sort to arrange the array in ascending order
//    for (int i = 0; i < n - 1; i++) {
//        for (int j = 0; j < n - i - 1; j++) {
//            if (arr[j] > arr[j + 1]) {
//                // Swap arr[j] and arr[j + 1]
//                int temp = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = temp;
//            }
//        }
//    }
//
//    // The kth smallest element is at index k-1 after sorting
//    if (k > 0 && k <= n) {
//        printf("The %dth smallest element is: %d\n", k, arr[k - 1]);
//    } else {
//        printf("Invalid value of k\n");
//    }
//
//    return 0;
//}
//#include <stdio.h>
//int main(void) {
//int x = 0;
//if (x = 5)
//printf("Yes");
//else
//printf("No");
//return 0;
//}
