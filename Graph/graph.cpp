#include<iostream>
#include<unordered_map>
#include<list>
#include<string>

using namespace std;

class Graph{
    private:  
     unordered_map<int,list<int>>graph;
     int numberofNodes;
    public:      
     Graph(int m){
      numberofNodes = 0;
     }   
     void add_node(int n,list<int> a){
      graph.emplace(n, a)
     }
     list<int> graph_input(int numberofAdjacentNodes){
      list<int>temp_list;
      for(int i =0;i <numberofAdjacentNodes;i ++){
         cout<<"Enter the adjacent node: "
         int temp;
         cin>>temp;
         cout<<endl;
         temp_list.emplace(temp);
      }
      return temp_list
     }
     void create_graph(int a){
       cout<<"Enter the number of nodes :";
       cin>>numberofNodes;
       cout<<end;
       for(int i = 0;i<numberofNodes;i++){
         int node;
         int numberofAdjnodes;
         cout<<"Enter node Value : "
         cin>>node;
         cout<<endl<<"Enter number of Adjacet nodes for"<<node<<" : ";
         cin>>numberofAdjnodes;
         cout<<endl;

         list<int>adjlist = graph_input(numberofAdjnodes);
         add_node(node, adjlist);
       }
     }

     void print_graph(){
      for(auto &pair : graph){
         cout<<pair.first<<" -> ";
         for(auto & neighbour :pair.second){
            cout<<neighbour<<" ";
         }
         cout<<endl;
      }
     }
};

int main() {
   Graph g;
   g.create_graph();
   cout << "Graph structure:" << endl;
   g.print_graph();

   return 0;
}
