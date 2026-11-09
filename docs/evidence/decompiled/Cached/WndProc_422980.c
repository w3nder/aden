// LRESULT CALLBACK WndProc(HWND hWnd, UINT message, WPARAM wParam, LPARAM lParam) @ 0x422980 (Cached.exe)

/* LRESULT CALLBACK WndProc(HWND hWnd, UINT message, WPARAM wParam, LPARAM lParam) */

bool __thiscall WndProc(int param_1,int param_2)

{
  if (*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) {
    FUN_004d7275(0,0,0,0,0);
  }
  return *(int *)(param_1 + 8) != *(int *)(param_2 + 8);
}

