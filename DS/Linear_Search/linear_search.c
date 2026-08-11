#include<stdio.h>
int main()
   {
   	int arr[]={45,56,23,79,89,43,90};
   	int i,key,n=7;
   	printf("\nEnter any number between 45,56,23,79,89,43,90 to find its index:");
   	scanf("%d",&key);
   	
   	for(i=0;i<n;i++)
   	   {
   	   	if(arr[i]==key)
   	   	   {
   	   	    printf("\nThe number %d found at index %d.",key,i);
   	   	    break;
   	       }
   	       else
   	   	   printf("\nNumber not found.");
	   }
   }
