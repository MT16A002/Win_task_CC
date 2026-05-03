// TEST_package.cpp : アプリケーションのエントリ ポイントを定義します。
//

#include "main.h"
#include "task_sub.h"


//タスク系初期化
const int TASK_NUM = 2;
HANDLE task[TASK_NUM];
DWORD task_result[TASK_NUM];


//メイン
int main() 
{
  struct Common global;
  //pthread_mutex_init(&global.mutex, NULL);
//  init(global);
  InitializeCriticalSection(&global.mutex);
  init(global);

  /////////////////////////////////////
  // 	   TASK MAKE

      // スレッド作成
  task[0] = CreateThread(NULL, 0, task_sub1, &global, 0, &task_result[0]);
  task[1] = CreateThread(NULL, 0, task_sub2, &global, 0, &task_result[1]);

  if (task[0] == NULL || task[1] == NULL) 
  {
    printf("CreateThread failed\n");
    return 1;
  }

  /////////////////////////////////////

  /////////////////////////////////////
  // 	   TASK FIN

  for (int i = 0; i < TASK_NUM; i++) 
  {
    WaitForSingleObject(task[i], INFINITE);
    printf("TASK JOIN : %d\n", i);
  }
  /////////////////////////////////////

  while (1)
  {
    if (global.fin >= 1)break;
    Sleep(500);
  }

  printf("fin main\n");
  CloseHandle(task[0]);
  CloseHandle(task[1]);

  DeleteCriticalSection(&global.mutex);

  return 0;
}




void init(Common& global)
{
  global.init = 0;
  global.count = 0;
  global.fin = 0;
}
