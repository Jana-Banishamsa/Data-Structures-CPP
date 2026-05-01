#pragma once
class DNode
{
private:
	int num;
	DNode* next;
	DNode* prev;

	friend class DoublyList;
};
class DoublyList
{
private:
	DNode* header;
	DNode* trailer;
	int n;
public:

	DoublyList()
	{
		header = new DNode;
		trailer = new DNode;
		header->next = trailer;
		trailer->prev = header;
		n = 0;
	}
	DNode* gethed()const
	{
		return header;
	}
	DNode* gettail()const
	{
		return trailer;
	}
	void sethed(DNode* h)
	{
		header = h;
	}
	void settail(DNode* t)
	{
		trailer = t;
	}
	int size()const
	{
		return n;
	}
	bool empty()const
	{
		return gethed()->next == gettail();
	}
	void remove(DNode* v)
	{
		v->prev->next = v->next;
		v->next->prev = v->prev;
		v->next = v->prev = nullptr;
		delete v;
	}
	void removefront()
	{
		remove(gethed()->next);
	}
	void removeback()
	{
		remove(gettail()->prev);
	}
	DNode* creatnode(const int& number)
	{
		DNode* n = new DNode;
		n->num = number;
		n->next = n->prev = nullptr;
		return n;
	}
	void addfront(const int& number)
	{
		DNode* p = creatnode(number);
		p->next = header->next;
		p->prev = header;
		header->next = p;
		p->next->prev = p;
		n++;
	}
	int getfront()const
	{
		if (empty())return 1;
		return header->num;
	}
	~DoublyList()
	{
		while (!empty())removefront();
		delete gethed();
		delete gettail();
	}
};
class DoublyStack
{
private:
	DoublyList obj;
public:
	DoublyStack() :obj() {}
	~DoublyStack()
	{
		obj.~DoublyList();
	}
	int size()const
	{
		return obj.size();
	}
	bool empty()const
	{
		return obj.empty();
	}
	void push(const int& item)
	{
		obj.addfront(item);
	}
	void pop()
	{
		if (empty())return;
		obj.removefront();
	}
	int top()const
	{
		if (empty())return 1;
		return obj.getfront();
	}
};
