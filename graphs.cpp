#include<iostream>
#include<vector>
#include<forward_list>
template<typename T,typename U,typename V>
class graph{
	std::vector<T>vertex;
	std::vector<std::forward_list<std::pair<U,V>>>edge;
	int get_index(const T&ver){
		for(int i=0;i<vertex.size();++i){
			if(ver==vertex[i])
			return i;
		}
	}
	
	
	
	
	public:
		void add_vertex(const T&ver){
			vertex.push_back(ver);
		}
		void add_edge(const std::pair<T,T>&p,const U&weight){
			std::pair<const T,V>pa;
			pa.frist=get_index(p.second);
			pa.second=weight;
			edge[get_index(p.first).push_front(pa)];
		}
};
