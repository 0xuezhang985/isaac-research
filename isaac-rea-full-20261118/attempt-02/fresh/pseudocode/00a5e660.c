/* Static decompiler output; not original source. Address 0x00a5e660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5e660(void)

{
  uint uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  HWND hWnd;
  HANDLE pvVar5;
  uint uVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
  code *pcStack_64;
  int iStack_60;
  int iStack_5c;
  tagMSG local_58;
  tagRECT tStack_3c;
  uint auStack_2c [10];
  
  auStack_2c[8] = DAT_00bf93b4 ^ (uint)&pcStack_64;
  iVar4 = PeekMessageW(&local_58,(HWND)0x0,0,0,1);
  while (iVar4 != 0) {
    puVar2 = DAT_00c73ca0;
    if (local_58.message == 0x12) {
      for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
        puVar2[7] = 1;
        if ((code *)puVar2[0x9e] != (code *)0x0) {
          (*(code *)puVar2[0x9e])(puVar2);
        }
      }
    }
    else {
      TranslateMessage(&local_58);
      DispatchMessageW(&local_58);
    }
    iVar4 = PeekMessageW(&local_58,(HWND)0x0,0,0,1);
  }
  hWnd = GetActiveWindow();
  if ((hWnd != (HWND)0x0) && (pvVar5 = GetPropW(hWnd,L"GLFW"), pvVar5 != (HANDLE)0x0)) {
    auStack_2c[0] = 0xa0;
    auStack_2c[1] = 0x154;
    auStack_2c[2] = 0xa1;
    auStack_2c[3] = 0x158;
    iStack_60 = 0;
    auStack_2c[4] = 0x5b;
    auStack_2c[5] = 0x157;
    auStack_2c[6] = 0x5c;
    auStack_2c[7] = 0x15b;
    tStack_3c.left = (LONG)GetKeyState_exref;
    pcStack_64 = _wassert_exref;
    do {
      uVar1 = auStack_2c[iStack_60 * 2 + 1];
      iStack_5c = (int)*(short *)(&DAT_00c750c8 + uVar1 * 2);
      uVar3 = (*(code *)tStack_3c.left)(auStack_2c[iStack_60 * 2]);
      if (((uVar3 & 0x8000) == 0) && (*(char *)(uVar1 + 0x7c + (int)pvVar5) == '\x01')) {
        uVar6 = FUN_00a5b590();
        if ((int)uVar1 < 0) {
          if (uVar1 != 0xffffffff) {
            uVar8 = 0x113;
            pwVar7 = L"key >= 0 || key == GLFW_KEY_UNKNOWN";
LAB_00a5e7b2:
            (*pcStack_64)(pwVar7,
                          L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                          ,uVar8);
          }
        }
        else if (0x15c < (int)uVar1) {
          uVar8 = 0x114;
          pwVar7 = L"key <= GLFW_KEY_LAST";
          goto LAB_00a5e7b2;
        }
        if (uVar6 != (uVar6 & 0x3f)) {
          (*pcStack_64)(L"mods == (mods & GLFW_MOD_MASK)",
                        L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                        ,0x116);
        }
        if (uVar1 < 0x15d) {
          if (*(char *)(uVar1 + 0x7c + (int)pvVar5) == '\0') goto LAB_00a5e81a;
          *(byte *)((int)pvVar5 + uVar1 + 0x7c) = -(*(int *)((int)pvVar5 + 100) != 0) & 3;
        }
        if (*(int *)((int)pvVar5 + 0x6c) == 0) {
          uVar6 = uVar6 & 0xffffffcf;
        }
        if (*(code **)((int)pvVar5 + 0x2a4) != (code *)0x0) {
          (**(code **)((int)pvVar5 + 0x2a4))(pvVar5,uVar1,iStack_5c,0,uVar6);
        }
      }
LAB_00a5e81a:
      iStack_60 = iStack_60 + 1;
    } while (iStack_60 < 4);
  }
  iVar4 = DAT_00c75a68;
  if (DAT_00c75a68 != 0) {
    GetClientRect(*(HWND *)(DAT_00c75a68 + 0x2b4),&tStack_3c);
    tStack_3c.left = tStack_3c.right / 2;
    if ((*(int *)(iVar4 + 0x2e8) != tStack_3c.left) ||
       (*(int *)(iVar4 + 0x2ec) != tStack_3c.bottom / 2)) {
      *(LONG *)(iVar4 + 0x2e8) = tStack_3c.left;
      tStack_3c.top = tStack_3c.bottom / 2;
      *(LONG *)(iVar4 + 0x2ec) = tStack_3c.top;
      ClientToScreen(*(HWND *)(iVar4 + 0x2b4),(LPPOINT)&tStack_3c);
      SetCursorPos(tStack_3c.left,tStack_3c.top);
    }
  }
  return;
}

