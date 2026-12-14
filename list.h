#include <cstdio>
#include <exception>
template <typename T>
struct Node{
  T val;
  Node<T> *pNext;
};

int counter(Node* elem)
{
  int i=0;
  while (elem!=nullptr)
  {
    elem=elem->pNext;
    i++;
  }
  return i;
};


template <typename T>
class LStack{
  Node<T> *pFirst;  
  public:
    LStack()
    {
      pFirst =nullptr;
    }
    LStack(const LStack<T>& ls) // Реализацию проверь
    {
      if(ls.pFirst==nullptr)
      pFirst=nullptr;

    else{
      pFirst = new Node<T>;
      pFirst->val =ls.pFirst->val;
      Node<T>* tmp1=pFirst->pNext, tmp2=ls.pFirst->pNext;
      while(tmp2!=nullptr)
      {
        tmp1=new Node<T>;
        tmp1->val=tmp2->val;
        tmp1=tmp1->pNext;
        tmp2=tmp2->pNext;
      }
            
      }
    }
    
    ~LStack()
    {
      Node <T>* tmp=pFirst, del=nullptr;
      while (tmp!=nullptr)
      {
        del=tmp;
        tmp=tmp->pNext;
        delete del;
      }
      pFirst=nullptr;
    }

    Lstack& operator=(const LStack& ls)
    {
      
    }



    bool IsEmpty()
    {
      return pFirst==nullptr;
    }
    T top()
    {
      if (IsEmpty()) throw std::exception;
    
      return pFirst->val;
    }
    bool IsFull(){
      Node<T>* p = new Node<T>;
      if(p!=nullptr){
      delete p;
      return false;
      }
      return true;
    }

    
    void push(T value)
    {
      Node<T>* tmp = new Node<T>;
      tmp->val=value;
      tmp->pNext=pFirst;
      pFirst=tmp;
    }
    T pop()
    {
      if (IsEmpty()) throw std::exception;
      Node<T>tmp = pFirst;
      T res=tmp->val;
      pFirst=pFirst->pNext;
      delete tmp;
      return res;
    }

    // Проверить работу этого всего можно, скопмровав проект с калькулятором, поменяв стек на  LStack
    // Тесты тоже надо написать

    
};
