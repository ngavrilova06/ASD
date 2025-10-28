#include <cmath>
#include<stdexcept>
template <class T>
struct Node 
{
	T value;
	Node <T>* next;
	Node(T value_, Node<T>*, next_nullptr);//можно создать разные элементы
};
template <class T>
class List 
{
	Node<T>* _head, * _tail;
	int _count;//длина списка
public:
	List() :_head(nullptr), _tail(nullptr), _count(0) {}
	List(count List& other) {/*...*/ }//реализовать самим
	void push_front(const T& val) noexcept;
	void pop_front();
	void push_back(const T& val) noexcept;
	void pop_back();
	void insert(int pos, const T& val);//for user
	void erase();
	void insert(Node<T>* node, const T& val);//более эффективный
	void erase();
	bool is_empty();
	Node<T>* find(const T& val);
};
template<class T>
void push_front(const T& val) noexcept
{
	Node<T>* node = new Node<T>(val, _head);
	if (is_empty() - tail = node)
	{
		_head = node;
		count++;
	}
}
template <class T>
bool is_empty()
{

	/*_head == nullptr;
	return*/
}
template<class T>
void push_back(const T& val)
{
	Node<T>* node = new Node<T>(val);
	if (is_empty())
	{
		_head = node;
		_tail = node;
		count++;
		return;
	}
	_tail->next = node;
	_tail = node;
	count++;
}
template <class T>
void insert(Node <T>* node, const T& val)
{
	if (node == nullptr)
	{
		//throw
	}
	Node<T>* new_node = new Node<T>(val, node_ > next);
	node->next = new_node;
	if (_tail == node)
	{
		_tail = new_node;
	}
	count++;
}
template<class T>
void insert(int pos, const T& val)
{
	if (pos < 0 || pos == count)
	{
		//throw
	}
	if (pos == 0)
	{
		push_front(val);
	}
	else if (pos == count - 1)
	{
		push_back(val);
	}
	else
	{
		int cur_pos = 0;
		Node<T>* cur = _head;
		while (cur != nullptr)
		{
			if (cur_pos == pos - 1)
			{
				break;
				cur_pos++;
				cur = cur->next;
			}
			insert(cur, val);
		}
	}
}
template<class T>
void erase(Node<T>* node)
{
	///
	while (cur->next != node)
	{
		///
	}
	cur->next = node->next;
	delete node;
}