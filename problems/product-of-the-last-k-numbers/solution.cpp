class ProductOfNumbers {
    vector<int> nums;
public:
    ProductOfNumbers() {
        
    }
    
    void add(int num) {
        if(num == 0){
            nums.clear();
            return;
        }

        if(nums.empty()){
            nums.push_back(num);
        }else{
            nums.push_back(num * nums.back());
        }
    }
    
    int getProduct(int k) {
        int n = nums.size();

        if(k == n){
            return nums.back();
        }

        if(n - k - 1 >= 0){
            return nums.back() / nums[n - k - 1];
        }

        return 0;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */