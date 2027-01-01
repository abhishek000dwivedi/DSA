class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        
        int num=1;

        if(numRows==1) return {{1}};

        vector<vector<int>> ans;
        vector<int> temp1 ;

        for(int i =0; i<numRows; i++){

            vector<int> temp(num);

            if(num == 1) {
                temp[0]=1;
                ans.push_back(temp);
               num++;
                continue;
               
               
            }


            temp[0]=1;
            temp[num-1]=1;

            

            for(int k=1; k<num-1; k++){
                temp[k]=temp1[k-1]+ temp1[k];    
            }

            ans.push_back(temp);
            num++;
            temp1=temp;
            
            

        }
        return ans;
        

    }
};