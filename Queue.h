#pragma once

#include "List.h"      // make sure your List<T> is declared here
#include <cstddef>     // for std::size_t

template <typename T>
class Queue
{
public:
  void Push(const T& value)
  {
    // enqueue at the back of the list
    _list.PushBack(value);
  }

  void Pop()
  {
    if (!_list.Empty())
    {
      _list.PopFront();
    }
  }

  T Front()
  {
    return _list.Front();
  }

  std::size_t Size() const
  {
    return static_cast<std::size_t>(_list.Size());
  }

  bool Empty() const
  {
    return _list.Empty();
  }

  void MoveToRear()
  {
    if (Empty() || Size() == 1)
    {
      return;
    }

    T value = Front();  
    Pop();              
    Push(value);        
  }

private:
  List<T> _list;
};
