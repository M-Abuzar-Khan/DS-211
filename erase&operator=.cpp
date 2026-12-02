#include<iostream>
template<typename T>
class set{
	private:
		template <typename U>
		struct node{
			U val;
			node<U>*left,*right,*parent;
		};
		node<T>*head;
		public:
			class iterator{
				private:
					node<T>*ptr;
					public:
						iterator(node<T>*p){
							ptr=p;
						}
			};
			bst(){
				head=new node<T>;
				head->left=head;
					head->right=head;
						head->parent=head;
			}
			void insert(const T&val){
				if(head->parent==head){
					node<T>*temp;
					temp=new node<T>;
					temp->val=val;
					temp->parent=head;
					temp->left=head;
					temp->right=head;
					
					head->parent=temp;
					head->left=temp;
					head->right=temp;
					
				}
			else{
			
			node<T>*ptr=head->parent;
			while(1){
				node<T>*temp1;
				temp1=new node<T>;
				temp1->val=val;
				if(temp1->val>ptr->val){
					if(ptr->right==head){
						ptr->right=temp1;
						temp1->parent=ptr;
						temp1->left=head;
						temp1->right=head;
						head->right=temp1;
						break;	
					}
					else{
						ptr=ptr->right;
					}
				}
				else{
						if(temp1->val<ptr->val){
					if(ptr->left==head){
						ptr->left=temp1;
						temp1->parent=ptr;
						temp1->left=head;
						temp1->right=head;
						head->left=temp1;
						break;	
					}
					else{
						ptr=ptr->left;
					}
				}
				}
		}
			}
		}
		iterator erase(iterator it){
			node<T>*ptr=it.ptr;
			auto *temp=it.ptr;
			if(ptr->parent->right==ptr){
				
			if(ptr->left==head && ptr->right==head){
				if(ptr->parent==head){
				ptr->parent->right=head;
				ptr->parent->left=head;
				ptr->parent->parent=head;
				it++;
				delete temp;
				return it;
			}
			else{
					ptr->parent->right=head;
				it++;
				delete temp;
				return it;
			}
		}
		}
		
				else{
			if(ptr->parent->left==ptr){
				if(ptr->left==head && ptr->right==head){
					if(ptr->parent==head){
				ptr->parent->right=head;
				ptr->parent->left=head;
				ptr->parent->parent=head;
				it++;
				delete temp;
				return it;
			}
					else{
						ptr->parent->left=head;
					it++;
				delete temp;
				return it;
			}
			}
			}
		}
		if(ptr->right!=head&&ptr->left==head){
			if(ptr->parent==head){
				ptr->parent->right=head;
				ptr->parent->left=head;
				ptr->parent->parent=head;
			it++;
			delete temp;
			return it;
		}
		else{
				ptr->parent->right=ptr->right;
			ptr->right->parent=ptr->parent;
			it++;
			delete temp;
			return it;
		}
	}
		else{
			if(ptr->left!=head&&ptr->right==head){
			if(ptr->parent==head){
				ptr->parent->right=head;
				ptr->parent->left=head;
				ptr->parent->parent=head;
			it++;
			delete temp;
			return it;
		}
		else{
			ptr->parent->left=ptr->left;
			ptr->left->parent=ptr->parent;
			it++;
			delete temp;
			return it;
		}
		}
		if(ptr->left!=head&&ptr->right!=head){
			if(ptr->parent==head){
				ptr->parent->right=head;
				ptr->parent->left=head;
				ptr->parent->parent=head;
			it++;
			delete temp;
			return it;
			}
			else{
				ptr->parent->right=ptr->left;
				ptr->left->parent=ptr->parent;
				ptr->left->right=ptr->right;
				it++;
				delete temp;
				return it;
			}
		}
		
		
			
		
		
		}
		}
};
int main(){
	set <int> b;
	b.insert(1);
		b.insert(5);
			b.insert(8);
				b.insert(4);
					b.insert(3);
}

