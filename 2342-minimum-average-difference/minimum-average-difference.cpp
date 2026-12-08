#define ll long long
class Solution {
public:
    int minimumAverageDifference(vector<int>& a){
        ll min_diff=1e9;
        ll ans=-1;
        ll sum=0;
        for(int i=0;i<a.size();i++){
            sum+=a[i];
        }
        ll first=0;
        for(int i=0;i<a.size();i++){
            first+=a[i];
            ll last=sum-first;
            ll leftAvg = first / (i + 1);
            ll rightAvg = (i == a.size() - 1) ? 0 : last / (a.size() - i - 1);
            ll diff=abs(leftAvg-rightAvg);
            if(diff<min_diff){
                ans=i;
                min_diff=diff;
            }
        }
        return ans;
    }
};