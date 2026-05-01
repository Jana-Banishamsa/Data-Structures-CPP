#include<iostream >
using namespace std;
template<typename T>
class SNode
{
private:
	T data;
	SNode <T>* next;
	template <typename T>
	friend class SinglyList;
public:
	
	void dis()
	{
		cout << data;
	}
	SNode<T>* returnn()
	{
		return next;
	}
	
};
template<typename T>
class SinglyList
{
private:
	SNode<T>* head;
	int n;
public:
	SinglyList()
	{
		head = nullptr;
		n = 0;
	}
	SinglyList(const SinglyList& k)
	{
		SNode<T>* p = k.head;
		while (p)
		{
			this->addBack(p->data);
			p = p->next;
		}
	}
	void addfront(T item)
	{
		SNode<T>* pNew = new SNode<T>;
		pNew->data = item;
		pNew->next = nullptr;

		if (head == nullptr)
		{
			head = pNew;
			n++;
			return;
		}
		else
		{
			pNew->next = head;
			head = pNew;
			n++; 
		}
	}
	bool empty()const
	{
		return head == NULL;
	}
	int size()
	{
		return n;
	} 
	T getfront()const
	{
		if (empty())exit(1);
		return head->data;
	}
	bool removefront()
	{
		if (empty())return false;
		SNode<T>* p = head;
		head = head->next;
		p->next = NULL;
		delete p;
		n--;
	} 
	void removeall()
	{
		while (!empty())removefront();
		head = NULL;
	}
	void addBack(const T& item)
	{
		if (empty())
		{
			addfront(item);
			return;
		}
		SNode <T>* m = new SNode<T>;
		m->data = item;
		m->next = nullptr;
		SNode<T>* p = head;
		while (p->next)
			p = p->next;
		p->next = m;
		n++;
	}
	T getBack()
	{
		if (empty()) exit(1);
		SNode<T>* p = head;
		while (p != NULL && p->next != NULL)
		{
			p = p->next;
		}
		return p->data;
	} 
	void copy(const SinglyList &  y)
	{
		this->removeall();
		SNode<T>* p = y.head;
		while (p)
		{
			this->addBack(p->data);
			p = p->next;
		}
	}
	bool removeBack()
	{
		if (empty())return false;
		SNode<T>* p = head;
		SNode<T>* ptr = nullptr;
		while (p->next != NULL && p != NULL)
		{
			ptr = p;
			p = p->next;
		}
		ptr->next = nullptr;
		delete p;
		n--;
		return true;
	}
	void addAfter(SNode<T>* ptr, const T& item)
	{
		SNode <T>* node = new SNode<T>;
		node->data = item;
		node->next = nullptr;
		node->next = ptr->next;
		ptr->next = node;
		n++;


	}
	bool removeAfter(SNode<T>*ptr)
	{
		if (empty() || !ptr || !ptr->next) return false;
		SNode<T>* q = ptr->next;
		ptr->next = q->next;
		q->next = NULL;
		delete q;
		n--;
		return true;
	}
	bool removeBefor(SNode<T>* p)
	{
		if (empty() || !p || !p->next) return false;
		SNode<T>* q = head;
		SNode<T>* z = head;
		while (q->next != p)
		{
			z = q;
			q = q->next;
		}
		z->next = q->next;
		q->next = NULL;
		delete q;
		n--;
		return true;
	}
	SNode<T>* find(const T& item)
	{
		if (empty())return NULL;
		SNode<T>* p = head;
		while (p && p->data != item)
			p = p->next;
		return p;
	}
	bool remove(const T& item)
	{
		SNode <T>* p = find(item);
		if (!p)return false;
		if (p == head)removefront();
		else if (p->next == NULL)removeBack();
		else removeBefor(p->next);
		return true;
	}
	void swapnode(SNode<T>* p1, SNode<T>* p2)
	{
		SNode<T>* z = p1->next;
		SNode<T>* q = head;
		while (q->next != p1)q = q->next;
		q->next = p2;
		p2->next = p1;
		p1->next = z;

	}
	friend ostream& operator<<(ostream& out, const SinglyList& obj)
	{
		SNode<T>* p = obj.head;
		while (p)
		{
			p->dis();
			out << "  ";
			p = p->returnn();
		}
		return out;
	}
	void append(const SinglyList& obj)
	{
		SNode<T>* p = this->head;
		while (p != NULL && p->next != NULL)p = p->next;
		if (!p)return;
		if (!obj.head)return;
		p->next = obj.head;
		this->n = this->next + obj.n;
	}
	SinglyList divide()
	{
		SinglyList p1;
		SinglyList p2;
		SNode<T>* ptr = head;

		while (ptr)
		{
			if (ptr->data % 2 == 0)
				p1.addBack(ptr->data);
			else
				p2.addBack(ptr->data);
			ptr = ptr->next;
		}
		return p1;
	}
	void insertinorder(const T& item)
	{
		if (empty())addfront(item); return;
		SNode<T>* m = new SNode<T>;
		m->data = item;
		m->next = NULL;
		SNode<T>* prev = NULL, * cur = head;
		while (cur && cur->data < item)
		{
			prev = cur;
			cur = cur->next;
		}
		if (prev == NULL && cur == head) addfront(item);
		else
		{
			m->next = cur;
			prev->next = m;
			n++;
		}
	}
};
template<typename T>
class singlystack
{
private:
	SinglyList<T>s;
public:
	singlystack() :s(){}
	~singlystack() { s.~SinglyList(); }
	bool empty() const{ return s.empty(); }
	int size() const { return s.size(); }
	void push(const T& item)
	{
		s.addfront(item);
	}
	void pop()
	{
		if (empty())return;
		s.removefront();
	}
	T top()const
	{
		if (empty())exit(1);
		return s.getfront();
	}
};
int main()
{
	SinglyList<int>l;
	singlystack<int>p;
	
	l.insertinorder(1);
	l.insertinorder(5);
	l.addBack(9);
	
	cout << l.size();

	//l.addBack(20);
	//l.removeBack();
	
}