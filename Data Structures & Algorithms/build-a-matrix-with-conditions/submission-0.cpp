class Solution {
public:

    int findRoot(vector<int>& parents, int x)
    {
        if(x == parents[x])
        {
            return x;
        }
        return findRoot(parents, parents[x]);
    }
    bool findParents(vector<int>& rows, vector<vector<int>>& rowC)
    {
        for(int i = 1; i < rows.size(); ++i)
        {
            rows[i] = i;
        }
        for(int i = 0; i < rowC.size(); ++i)
        {
            int above  = rowC[i][0];
            int bellow = rowC[i][1];
            int r = findRoot(rows, above);
            if(bellow == r)
            {
                return true;
            }
            rows[bellow] = r; 
        }
        return false;
    }

    void buildAdj(vector<vector<int>>& adjRow, vector<vector<int>>& rowC)
        {
            for(int i = 0; i < rowC.size(); ++i)
            {
                int above  = rowC[i][0];
                int bellow = rowC[i][1];
                adjRow[above].push_back(bellow);
            }
        }

    void DFS(vector<int>& row, vector<vector<int>>& adj, vector<bool>& visited, int x)
    {
        if(visited[x])
        {
            return;
        }
        for(int i = 0; i < adj[x].size(); ++i)
        {
            DFS(row, adj, visited, adj[x][i]);
        }
        visited[x] = true;
        printf("visiting %d ", x);
        row.push_back(x);
    }

    void buildMatrix(vector<int>& dfsRows, vector<int>& dfsCols, vector<vector<int>>& res)
    {
        unordered_map<int, int> m_row, m_col;
        int c = 0;
        for(int i = dfsRows.size()-1; i >= 0; --i)
        {
            m_row[dfsRows[i]] = c++;
        }
        c = 0;
        for (int i = dfsCols.size()-1; i >= 0; --i)
        {
            m_col[dfsCols[i]] = c++;
        }
        int lastRow = dfsRows.size();
        int lastCol = dfsCols.size();
        for(int i = 1; i < res.size() + 1; ++i)
        {
            int r = lastRow;
            int c = lastCol;
            if(m_row.find(i) != m_row.end())
            {
                r = m_row[i];
            }
            else
            {
                lastRow++;
            }

            if(m_col.find(i) != m_col.end())    
            {
                c = m_col[i];
            }
            else
            {
                lastCol++;
            }
            res[r][c] = i;
            // printf("%d --> [%d][%d]\n", i, r, c);
        }
    }

    vector<vector<int>> buildMatrix(int k, vector<vector<int>>& rowConditions, vector<vector<int>>& colConditions) {
        vector<vector<int>> res(k, vector<int>(k,0));

        vector<int> rows(k+1, 0), cols(k+1, 0);
        if(true == findParents(rows, rowConditions)) return vector<vector<int>>();
        if(true == findParents(cols, colConditions)) return vector<vector<int>>();
        for(int i = 1; i < rows.size(); ++i)
        {
            printf("%d\n", rows[i]);
        }
        for(int i = 1; i < cols.size(); ++i)
        {
            printf("%d\n", cols[i]);
        }
        
        vector<vector<int>> adjRow(k+1), adjCol(k+1);
        buildAdj(adjRow, rowConditions);
        buildAdj(adjCol, colConditions);
        for(int i = 1; i < adjRow.size(); ++i)
        {
            printf("row %d ", i);
            for(int j = 0; j < adjRow[i].size(); ++j)
            {
                printf("--> %d", adjRow[i][j]);
            }
            cout<<"\n";

            printf("col %d ", i);
            for(int j = 0; j < adjCol[i].size(); ++j)
            {
                printf("--> %d", adjCol[i][j]);
            }
            cout<<"\n";
        }

        vector<int> dfsRow, dfsCol;
        vector<bool> visited(k+1, false);
        for(int i =1 ; i < k+1; ++i)
        {
            if(rows[i] == i)
            {
                DFS(dfsRow, adjRow, visited, i);
            }    
        }
        
        cout<<"\n";
        visited = vector<bool>(k+1, false);
        for(int i =1 ; i < k+1; ++i)
        {
            if(cols[i] == i)
            {
                DFS(dfsCol, adjCol, visited, i);
            }    
        }

        cout<<"\n";
        buildMatrix(dfsRow, dfsCol, res);

        return res;
        
    }
};