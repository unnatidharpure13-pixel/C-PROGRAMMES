// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	int arr1[30],arr2[30],i,j,n,count=-1;
	for(i=0;i<n;i++){
		for(j=1;j<n;j++){
			if(arr1[i]==arr2[j]){
				count=0;
			}
			if(count==-1){
				printf("%d\n",arr1[i]);
			}
			else{
				continue;
			}
		}
	}
	
}

