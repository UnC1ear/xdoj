#include<iostream>
#include<vector>

using namespace std;

struct num{
    int num;
    int sum;
};

int digisum(int n){
    int sum=0;
    while(n>0){
        sum+=n%10;
        n/=10;
    }
    return sum;
}

void choosesort(vector<num>& arr,int n){
    for(int i=0;i<n-1;i++){
        int maxindex=i;
        for(int j=i+1;j<n;j++){
            if(arr[j].sum>arr[maxindex].sum)
                maxindex=j;
            else if(arr[j].sum==arr[maxindex].sum)
                maxindex=(arr[j].num<arr[maxindex].num)?j:maxindex;
        }
        if(maxindex!=i){
            num temp=arr[i];
            arr[i]=arr[maxindex];
            arr[maxindex]=temp;
        }
    }
}

int main(){
    int n;
    cin >> n;
    vector<num> arr(n);

    for(int i=0;i<n;i++){
        cin >> arr[i].num;
        arr[i].sum=digisum(arr[i].num);
    }

    choosesort(arr,n);
    
    for(int i=0;i<n;i++){
        cout << arr[i].num << ' ' << arr[i].sum << endl;
    }
    return 0;
}