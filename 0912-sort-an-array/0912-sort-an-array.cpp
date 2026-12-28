class Solution {
public:
    void heapify(vector<int> &arr , int n , int i){
        int largest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;

        if(left < n && arr[largest] < arr[left]){
            largest = left;
        }

        if(right < n && arr[largest] < arr[right]){
            largest = right;
        }

        if(largest != i){
            swap(arr[largest] , arr[i]);
            heapify(arr,n,largest);
        }
    }

    void heapsort(vector<int> &arr , int n){
        int t = n;
        while(t > 0){
            swap(arr[t-1] , arr[0]);
            t--;

            heapify(arr,t,0);
        }
    }

    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();

        for(int i = n/2 - 1 ; i >= 0 ; i--){
            heapify(nums,n,i);
        }
        heapsort(nums,n);

        return nums;
    }
};