/* Static decompiler output; not original source. Address 0x00a196b0 */

void FUN_00a196b0(byte param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  HWND hWnd;
  float *pfVar3;
  code *pcVar4;
  int *piVar5;
  int cx;
  bool bVar6;
  HWND hWndInsertAfter;
  int X;
  int Y;
  UINT uFlags;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (((byte)(DAT_00c798e4 >> 8) & 1) == param_1) {
    return;
  }
  if (param_1 == 0) {
    DAT_00c798e4 = DAT_00c798e4 & 0xfffffeff;
    FUN_00a6b0a0(DAT_00c799b0,DAT_00c799b4,DAT_00c799a8,DAT_00c799ac,0);
    iVar2 = DAT_00c7999c;
    pcVar4 = _wassert_exref;
    if (DAT_00c7999c == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x3a3);
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else {
      *(undefined4 *)(iVar2 + 8) = 1;
      if (*(int *)(iVar2 + 0x40) == 0) {
        (*DAT_00c7377c)(iVar2,1);
      }
    }
    iVar2 = DAT_00c7999c;
    bVar6 = DAT_00c79a3d != '\0';
    if (DAT_00c7999c == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x3a3);
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else {
      *(uint *)(iVar2 + 4) = (uint)bVar6;
      if (*(int *)(iVar2 + 0x40) == 0) {
        (*DAT_00c73778)(iVar2,(uint)bVar6);
      }
    }
    uFlags = 3;
    iVar2 = 0;
    cx = 0;
    Y = 0;
    X = 0;
    hWndInsertAfter = (HWND)0xfffffffe;
    hWnd = (HWND)FUN_00a5f090();
  }
  else {
    DAT_00c798e4 = DAT_00c798e4 | 0x100;
    local_8 = FUN_00a1a2e0();
    pcVar4 = _wassert_exref;
    if (local_8 == 0) {
      _wassert(L"monitor != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
               ,0x1c1);
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
      piVar5 = (int *)0x0;
    }
    else {
      uVar1 = local_8 + 0x98;
      iVar2 = (*DAT_00c736fc)(local_8,uVar1);
      piVar5 = (int *)(-(uint)(iVar2 != 0) & uVar1);
    }
    if (param_2 != '\0') {
      FUN_00a6b0a0(0,0,*piVar5,piVar5[1],piVar5[5]);
      goto LAB_00a1993f;
    }
    FUN_00a6b0a0(0,0,*piVar5 + 1,piVar5[1],0);
    iVar2 = DAT_00c7999c;
    if (DAT_00c7999c == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x3a3);
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else {
      *(undefined4 *)(iVar2 + 8) = 0;
      if (*(int *)(iVar2 + 0x40) == 0) {
        (*DAT_00c7377c)(iVar2,0);
      }
    }
    iVar2 = DAT_00c7999c;
    if (DAT_00c7999c == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x3a3);
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else {
      *(undefined4 *)(iVar2 + 4) = 0;
      if (*(int *)(iVar2 + 0x40) == 0) {
        (*DAT_00c73778)(iVar2,0);
      }
    }
    iVar2 = piVar5[1];
    cx = *piVar5 + 1;
    hWnd = (HWND)FUN_00a5f090();
    uFlags = 0x10;
    Y = 0;
    X = -1;
    hWndInsertAfter = (HWND)0xffffffff;
  }
  SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,iVar2,uFlags);
LAB_00a1993f:
  iVar2 = DAT_00c7999c;
  if (DAT_00c7999c == 0) {
    (*pcVar4)(L"window != NULL",
              L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
              ,0x333);
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
  }
  else if ((*(int *)(iVar2 + 0x40) == 0) && ((*DAT_00c73748)(iVar2), *(int *)(iVar2 + 0x14) != 0)) {
    (*DAT_00c73754)(iVar2);
  }
  iVar2 = DAT_00c7999c;
  if (param_1 == 0) {
    DAT_00c798e4 = DAT_00c798e4 & 0xfffff7ff;
  }
  else {
    DAT_00c798e4 = DAT_00c798e4 | 0x800;
  }
  if (DAT_00c7999c == 0) {
    (*pcVar4)(L"window != NULL",
              L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
              ,0x260);
  }
  local_10 = 0;
  local_c = 0;
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
  }
  else {
    (*DAT_00c73720)(iVar2,&local_10,&local_c);
  }
  piVar5 = (int *)*DAT_00c799b8;
  if (piVar5 != DAT_00c799b8) {
    do {
      (*(code *)piVar5[2])(local_10,local_c,piVar5[3]);
      piVar5 = (int *)*piVar5;
    } while (piVar5 != DAT_00c799b8);
  }
  pfVar3 = (float *)&DAT_00c79984;
  if ((DAT_00c798e4 & 0x40) == 0) {
    pfVar3 = (float *)&DAT_00c7b640;
  }
  (*(code *)epoxy_glViewport)((int)*pfVar3,(int)pfVar3[1],DAT_00c799a8,DAT_00c799ac);
  FUN_00a18530();
  FUN_00a18750(0);
  iVar2 = DAT_00c7999c;
  if (param_1 == 0) {
    if (DAT_00c7999c == 0) {
      (*pcVar4)(L"window != NULL",
                L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                ,0x24c);
    }
    if (DAT_00c73680 != 0) {
      if (*(int *)(iVar2 + 0x70) == 0x34001) {
        return;
      }
      *(undefined4 *)(iVar2 + 0x70) = 0x34001;
      (*DAT_00c736a0)(iVar2,iVar2 + 0x1e0,iVar2 + 0x1e8);
      (*DAT_00c736a8)(iVar2,0x34001);
      return;
    }
  }
  else {
    if (DAT_00c7999c == 0) {
      (*pcVar4)(L"window != NULL",
                L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                ,0x24c);
    }
    if (DAT_00c73680 != 0) {
      if (*(int *)(iVar2 + 0x70) == 0x34002) {
        return;
      }
      *(undefined4 *)(iVar2 + 0x70) = 0x34002;
      (*DAT_00c736a0)(iVar2,iVar2 + 0x1e0,iVar2 + 0x1e8);
      (*DAT_00c736a8)(iVar2,0x34002);
      return;
    }
  }
  FUN_00a69f60(0x10001,0);
  return;
}

