class Spreadsheet {
public:
 vector<vector<int>>matrix;
  unordered_map<char,int>mp;
    Spreadsheet(int rows) {
    matrix = vector<vector<int>>(rows, vector<int>(26, 0));
    int i=0;
    for(char ch='A';ch<='Z';ch++){
        mp[ch]=i;
        i++;
    }
    }

    void setCell(string cell, int value) {
        char ch=cell[0];
        string rowNo=cell.substr(1);
        int rowVal=stoi(rowNo);
        matrix[rowVal-1][mp[ch]]=value;
    }
    
    void resetCell(string cell) {
        char ch=cell[0];
        string rowNo=cell.substr(1);
        int rowVal=stoi(rowNo);
        matrix[rowVal-1][mp[ch]]=0;        
    }
    
    int getValue(string formula) {
        string val1="";
        int i=1;
        while((formula[i])!='+'){      
             val1+=formula[i];
            i++;
        }
        i++;
         string val2="";
        for(int idx=i;idx<formula.length();idx++){
            val2+=formula[idx];
        }
         int finalval1=0;
         int finalval2=0;
        if(isalpha(val1[0])){
            // character is present
         char ch=val1[0];
        int rowVal = stoi(val1.substr(1));
       finalval1=matrix[rowVal-1][mp[ch]];           
        }
        if(isalpha(val2[0])){
              // character is present
         char ch=val2[0];
        string rowNo=val2.substr(1);
        int rowVal=stoi(rowNo);
       finalval2=matrix[rowVal-1][mp[ch]];            
        }
        if(isalpha(val1[0]) && isalpha(val2[0])){
            return finalval1+finalval2;
        }
        else if(isalpha(val1[0]) && !isalpha(val2[0])){
            return finalval1+stoi(val2);
        }
        else if(!isalpha(val1[0]) && isalpha(val2[0])){
            return stoi(val1)+finalval2;
        }
        else {
    return stoi(val1) + stoi(val2);
}
    }
    
};

/**
 * Your Spreadsheet object will be instantiated and called as such:
 * Spreadsheet* obj = new Spreadsheet(rows);
 * obj->setCell(cell,value);
 * obj->resetCell(cell);
 * int param_3 = obj->getValue(formula);
 */