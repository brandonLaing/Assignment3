#include <iostream>
#include "Queue.h"
#include <vector>

int main()
{
  Queue<int> q;

  for (int i = 1; i <= 10; ++i)
  {
    q.Push(i * 10); 
  }

  std::size_t n = q.Size();
  std::cout << "Queue contents: ";
  for (std::size_t i = 0; i < n; ++i)
  {
    int x = q.Front();
    std::cout << x << " ";
    q.Pop();
    q.Push(x); 
  }
  std::cout << "\n";

  q.MoveToRear();

  std::cout << "After move_to_rear: ";
  n = q.Size();
  for (std::size_t i = 0; i < n; ++i)
  {
    int x = q.Front();
    std::cout << x << " ";
    q.Pop();
    q.Push(x);
  }
  std::cout << "\n";

  return 0;
}




int RecursiveLastIndex(std::vector<int>& items, int target, size_t pos_first)
{
  if (pos_first == items.size())
    return -1;

  // Recursively search the rest of the vector first
  int indexInRest = RecursiveLastIndex(items, target, pos_first + 1);

  // If found in later positions, return that index (last occurrence)
  if (indexInRest != -1)
    return indexInRest;

  // Otherwise, check current position
  if (items[pos_first] == target)
    return pos_first;

  // Not found here
  return -1;
}

template <typename T>
void InsertionSort(List<T>& list)
{
  int i, j, key;
  bool insertionNeeded = false;

  for (j = 1; j < list._numItems; j++)
  {
    key = list.Find(j); 

    ListNode<int>* nodeJ = list._head;
    for (int k = 0; k < j; k++)
      nodeJ = nodeJ->_next;

    key = nodeJ->_data;

    insertionNeeded = false;

    for (i = j - 1; i >= 0; i--)
    {
      ListNode<int>* nodeI = list._head;
      for (int k = 0; k < i; k++)
        nodeI = nodeI->_next;

      if (key < nodeI->_data)
      {
        list.Insert(i + 1, nodeI->_data);
        list.Remove(i);
        insertionNeeded = true;
      }
      else
      {
        break;
      }
    }

    if (insertionNeeded)
    {
      list.Insert(i + 1, key);
      list.Remove(j + 1);
    }
  }
}
