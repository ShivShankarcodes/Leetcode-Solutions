class Solution {
public:
    TreeNode* find(TreeNode* root ,int start){
        if(root == NULL) return NULL;
        if(root->val == start) return root;

        TreeNode* left = find(root->left,start);
        if(left != NULL) return left;

        return find(root->right,start);
    }

    void markParent(TreeNode* root ,unordered_map<TreeNode*,TreeNode*>& parent){
        if(root == NULL) return;
        if(root->left){
            parent[root->left] = root;
            markParent(root->left,parent);
        }
        if(root->right){
            parent[root->right] = root;
            markParent(root->right,parent);
        }
    }

    int amountOfTime(TreeNode* root, int start) {
        TreeNode* src = find(root,start);

        unordered_map<TreeNode*,TreeNode*> parent;
        markParent(root,parent);

        unordered_set<TreeNode*> infected;
        queue<pair<TreeNode*,int>> q;

        q.push({src,0});
        infected.insert(src);
        int maxTime = 0;

        while(q.size() > 0){
            pair<TreeNode*,int> front = q.front();
            q.pop();
            
            TreeNode* node = front.first;
            int time = front.second;
            maxTime = max(time,maxTime);

            // left child
            if(node->left && !infected.count(node->left)){
                infected.insert(node->left);
                q.push({node->left,time+1});
            }

            // right child
            if(node->right && !infected.count(node->right)){
                infected.insert(node->right);
                q.push({node->right,time+1});
            }

            // parent
            if(parent.count(node) && !infected.count(parent[node])){
                infected.insert(parent[node]);
                q.push({parent[node],time+1});
            }
        }
        return maxTime;
    }
};