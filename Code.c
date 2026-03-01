#include<stdio.h>
int main(){
    int a,i,j=0,k,l=0,r=0;
    printf("Enter Size of array ");
    scanf("%d",&a);
    printf("Enter array ");
    int arr[a],arr1[a+1];
    for(i=0;i<a;i++){
        scanf("%d",&arr[i]);
        for(k=arr[i],arr1[i]=0;k;k=k>>1)
            if(k&1==1) arr1[i]++; 
        }
    for(i=0,k=0;i<a;i++){
        if(arr1[i]==arr1[j])
        k=1;
        if(arr1[j]<arr1[i]) j=i;
    }
    if(k) printf("No Balaced Index\n");
    printf("Dominating Bit %d\n",arr1[j]);
    for(i=j,j++;i>0|| j<a;j++){
        if(i-->0) l+=arr[i];
        if(j<a) r+=arr[j];
    }
    printf("%s",(l==r)?"Boundary Balanced":"Not Boundary Balanced");
    return 0;
}