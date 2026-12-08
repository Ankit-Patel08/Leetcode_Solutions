/*
link -> https://www.geeksforgeeks.org/problems/maximum-meetings-in-one-room/1
*/


// my mistake was that i was taking the index of new sorted meetings but it should be of original meetings 
// so i added the index in the vector and then sorted it and then took the index of original meetings.
class Solution {
  public:
    vector<int> maxMeetings(vector<int> &s, vector<int> &f) {
        int n = s.size();
        vector<vector<int>>meets(n);
        
        for(int i = 0; i < n; i++){
            vector<int>arr(3);
            arr[0] = s[i];
            arr[1] = f[i];
            arr[2] = i+1;
            meets[i] = arr;
        }
        
        sort(meets.begin(), meets.end(), [](vector<int>a, vector<int>b){
            return a[1] < b[1];
        });
        
        vector<int>ans;
        int lastEndPoint = -1;
        
        for(int i = 0; i < n; i++){
            if(meets[i][0] > lastEndPoint){
                ans.push_back(meets[i][2]);
                lastEndPoint = meets[i][1];
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};


// BETTER WAY 
// why to add the start if we only 
class Solution {
  public:
    vector<int> maxMeetings(vector<int> &s, vector<int> &f) {
        int n = s.size();
        vector<pair<int,int>>meets(n);
        
        for(int i = 0; i < n; i++){
           meets[i] = {f[i], i};
        }
        
       sort(meets.begin(), meets.end());
        
        vector<int>ans;
        int lastEndPoint = -1;
        
        for(auto &[finish, idx] : meets){
            if(s[idx] > lastEndPoint){
                ans.push_back(idx+1);
                lastEndPoint = finish;
            }
        }
        
        sort(ans.begin(), ans.end());
        return ans;
    }
};

