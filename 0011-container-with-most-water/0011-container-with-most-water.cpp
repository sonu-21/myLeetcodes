class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int s= 0 ;
        int e = n-1;
        int ans = 0;
        while(s<e){
            if(height[e] > height[s]){
                ans = max(ans,height[s]*(e-s));
                cout<<ans<<endl;
                s++;
            }
            else{
                ans = max(ans,height[e]*(e-s));
                 cout<<ans<<endl;
                e--;
            }
        }
        return ans;
    }
};