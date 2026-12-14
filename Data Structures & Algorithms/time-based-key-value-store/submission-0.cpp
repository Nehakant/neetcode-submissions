class TimeMap {
public:
    map<string,multiset<pair<int,string>>>mpp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mpp[key].insert({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        string str="";
        for(auto it:mpp[key])
        {
            int val=it.first;
            if(val>timestamp)
            {
                break;
            }
            if(val==timestamp)
            {
                return it.second;
            }
            str=it.second;
        }
        return str;
    }
};
