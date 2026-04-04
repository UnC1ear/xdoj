#include<iostream>
using namespace std;

void choose(int *arr,int *order,int n);

int main(){
    int arr[100]={0};
    int order[100]={0};
    int n;
    cin >> n;

    for(int i=0;i<n;i++){
        cin >> arr[i];
        order[i]=i;
    }
    
    choose(arr,order,n);

    int sub=arr[1]-arr[0];
    int True=1;
    for(int i=2;i<n;i++){
        if((arr[i]-arr[i-1])!=sub){
            True=0;
            break;
        }
    }

    if(True==0){
        int max=sub,min=sub;
        for(int i=2;i<n;i++){
            int mid=arr[i]-arr[i-1];
            if(mid>max)
                max=mid;
            if(mid<min)
                min=mid;
        }
        cout << max << ' ' << min;
    }
    else{
        for(int i=0;i<n;i++)
            cout << order[i]+1 << ' ';
    }
    return 0;
}

void choose(int* arr,int* order,int n) {
	for (int i = 0; i < n - 1; i++) {
		int min_index = i;
		for (int j = i + 1; j < n; j++) {
			if (arr[j]<arr[min_index]) {
				min_index = j;
			}
		}
		if (min_index != i) {
			int t = arr[i];
			arr[i] = arr[min_index];
			arr[min_index] = t;
            int a =order[i];
            order[i]=order[min_index];
            order[min_index]=a;
		}
	}
}
