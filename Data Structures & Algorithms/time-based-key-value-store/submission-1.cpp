class TimeMap {
    unordered_map<string, vector<pair<int,string>>> mp;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(mp.find(key) == mp.end())
            return "";
        
        int bestTime = -1;
        string ans = "";

        for(auto& p:mp[key]){
            if(p.first <= timestamp && p.first > bestTime) {
                bestTime = p.first;
                ans = p.second;
            }
        }
        return ans;
    }
};
