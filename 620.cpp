#include<iostream>
using namespace std;

void choose(int *arr,int n);

int main(){
    int arr[100]={0};

    int n;
    cin >> n;

    int sum=0;
    for(int i=0;i<n;i++){
        cin >> arr[i];
        sum+=arr[i];
    }
    
    choose(arr,n);

    if(n%2!=0)
        cout << sum << " Odd " << arr[n/2];
    else{
        float av=(arr[n/2]+arr[n/2-1])/2.0;
        printf("%d Even %.2f",sum,av);
    }
    return 0;
}

void choose(int* arr,int n) {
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
		}
	}
}
