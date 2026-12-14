class Solution {
public:
    long long func(long long k, vector<int>& piles)
    {
        int n=piles.size();
        long long time=0;
        for(int i=0;i<n;i++)
        {
            if(piles[i]<k)
            {
                time++;
            }
            else
            {
                if(piles[i]%k==0)
                {
                    time=time+(piles[i]/k);
                }
                else
                {
                    time=time+(piles[i]/k)+1;
                }
            }
        }
        return time;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        sort(piles.begin(),piles.end());
        long long l=1;
        long long r=piles[n-1];
        long long ans=r;
        while(l<=r)
        {
            long long mid=l+(r-l)/2;
            long long hr=func(mid,piles);
            //cout<<l<<" "<<r<<" "<<hr<<endl;
            if(hr<=h)
            {
                ans=min(ans,mid);
                r=mid-1;
            }
            else
            {
                l=mid+1;
            }
        }
        return ans;   
    }
};
