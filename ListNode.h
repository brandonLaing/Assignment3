#pragma once

/// <summary>
/// Simple generic node that holds some data and a next node
/// </summary>
/// <typeparam name="T"></typeparam>
template <typename T>
class ListNode
{
public:
	/// <summary>
	/// Data stored in the node
	/// </summary>
	T _data;
	/// <summary>
	/// Next node in reference
	/// </summary>
	ListNode<T>* _next;

	/// <summary>
	/// Constructor
	/// </summary>
	/// <param name="data">Data to be held</param>
	/// <param name="next">Next node in the list, defaults to nullptr</param>
	ListNode(const T& data, ListNode<T>* next = nullptr);
};

template <typename T>
ListNode<T>::ListNode(const T& data, ListNode<T>* next)
{
	this->_data = data;
	this->_next = next;
}