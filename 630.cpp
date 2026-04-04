#include<iostream>
using namespace std;

void choose(int *arr,int n);

int main(){
    int arr[50]={0};

    int n,m;
    cin >> n >> m;

    for(int i=0;i<n;i++)
        cin >> arr[i];
    
    choose(arr,n);

    int count=0;
    for(int i=m-1;i>=0;i--){
        cout << arr[i] << ' ';
        count++;
        if(count==4){
            count=0;
            cout << endl;
        }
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
