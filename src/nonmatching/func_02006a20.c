#pragma thumb off

/* Insert in ascending key order, skipping a node already in the list. */
void func_02006a20(int *list, int input)
{
  int node = input;
  int previous;
  int current;
  for (current = *list; (current != 0) && (((unsigned int *) current)[28] <= ((unsigned int *) node)[28]); current = ((int *) current)[32])
  {
    if (current == node)
    {
      return;
    }
  }

  if (current == 0)
  {
    current = list[1];
    {
      if (current == 0)
      {
        *list = node;
      }
      else
      {
        ((int *) current)[32] = node;
      }
    }
    ((int *) node)[31] = current;
    ((int *) node)[32] = 0;
    list[1] = node;
    return;
  }
  else
  {
    previous = ((int *) current)[31];
    {
      if (previous == 0)
      {
        *list = node;
      }
      else
      {
        ((int *) previous)[32] = node;
      }
    }
    ((int *) node)[31] = previous;
    ((int *) node)[32] = current;
    ((int *) current)[31] = node;
    return;
  }
}
