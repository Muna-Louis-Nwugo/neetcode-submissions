/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (!node) return node;

        std::unordered_map<Node*, Node*> nodes;

        std::deque<Node*> queue;
        queue.push_back(node);
        Node *start = new Node(node->val);
        nodes.emplace(node, start);

        while (queue.size() > 0) {
            Node *front = queue.front();
            vector<Node*>& front_nodes = front->neighbors;
            Node *new_node = nodes[front];
            queue.pop_front();

            for (int i = 0; i < front_nodes.size(); i++) {
                if (nodes.contains(front_nodes[i])) {
                        new_node->neighbors.push_back(nodes[front_nodes[i]]);
                }
                else {
                    Node *node_inner = new Node(front_nodes[i]->val);
                    nodes.emplace(front_nodes[i], node_inner);
                    new_node->neighbors.push_back(node_inner);
                    queue.push_back(front_nodes[i]);
                }
            }
        }
        return nodes[node];
    }

};
