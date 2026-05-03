// TEST_package.h : 標準のシステム インクルード ファイル用のインクルード ファイル、
// または、プロジェクト専用のインクルード ファイル。
#define MAIN
#ifdef MAIN


#include <iostream>
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <cstring>
#include <chrono>
#include <Windows.h>


//タスク間で共通のグローバル
struct Common
{
  int init;
  int count;
  int fin;
  CRITICAL_SECTION  mutex;
};

void init(Common& global);


#endif //_H_MAIN

// TODO: プログラムに必要な追加ヘッダーをここで参照します。
