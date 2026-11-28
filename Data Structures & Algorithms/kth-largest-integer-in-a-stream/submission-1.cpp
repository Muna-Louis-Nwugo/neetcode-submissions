class KthLargest {
    std::priority_queue<int, std::vector<int>, std::greater<int>> inner_heap;
    int k_int;

public:
    KthLargest(int k, vector<int>& nums) {
        inner_heap = std::priority_queue<int, std::vector<int>, std::greater<int>>{};
        k_int = k;

        for (int i = 0; i < nums.size(); i++) {
            printf("%d ", nums[i]);
            inner_heap.push(nums[i]);
            printf("%d \n", inner_heap.top());
        }

        while (inner_heap.size() > k) {
            inner_heap.pop();
        }
    }
    
    int add(int val) {
        inner_heap.push(val);
        
        while (inner_heap.size() > k_int) {
            inner_heap.pop();
        }

        return inner_heap.top();
    }
};
