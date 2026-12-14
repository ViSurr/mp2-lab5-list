
struct Node{
  int val;
  Node *pNext;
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
}
