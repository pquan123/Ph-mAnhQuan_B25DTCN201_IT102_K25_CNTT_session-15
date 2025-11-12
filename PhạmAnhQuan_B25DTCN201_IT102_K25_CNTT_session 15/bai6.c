#include<stdio.h>
void sap_xep (int arr[],int n){
	for(int i=0;i<n;i++){
		for(int j=0;j<n-1-i;j++){
			if(arr[j]>arr[j+1]){
				int temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
				}
				}
				}
}
int main(){
	int n, arr[100];
	printf("nhap vao so phan tu:");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("arr[%d]:",i);
		scanf("%d",&arr[i]);
	}sap_xep(arr,n);
	printf("bang sau khi sap xep la:");
	
	for(int i=0;i<n;i++){
		printf("%d ",arr[i]);
		}
		return 0;
		}
