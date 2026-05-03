#include"main.h"
#include"task_sub1.h"


//サブタスク1
DWORD WINAPI  task_sub1(void* global)
{
  struct Common* g_task = (Common*)global;
  while (1)
  {
    if (g_task->fin >= 1)break;
    Sleep(10);
  }
  return 0;
}
