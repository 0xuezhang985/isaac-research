/* Static decompiler output; not original source. Address 0x00a19df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a19df0(void)

{
  HMODULE hInstance;
  HICON dwNewLong;
  uint uVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  HWND pHVar5;
  undefined4 extraout_ECX_07;
  int *piVar6;
  LPCSTR lpIconName;
  int iVar7;
  int local_10;
  
  FUN_00a6ac80();
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    uVar3 = extraout_ECX_00;
  }
  else {
    _DAT_00c73830 = 0;
    uVar3 = extraout_ECX;
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    uVar3 = extraout_ECX_01;
  }
  else {
    _DAT_00c7383c = 0;
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    uVar3 = extraout_ECX_02;
  }
  else {
    _DAT_00c73c6c = 2;
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    uVar3 = extraout_ECX_03;
  }
  else {
    _DAT_00c73c70 = 0;
  }
  local_10 = FUN_00a6a9b0(DAT_00c79a30,uVar3,in_ECX[0x2f]);
  if (local_10 == 0) {
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
      uVar3 = extraout_ECX_05;
    }
    else {
      _DAT_00c73c6c = 1;
      uVar3 = extraout_ECX_04;
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
      uVar3 = extraout_ECX_06;
    }
    else {
      _DAT_00c73c70 = 0;
    }
    local_10 = FUN_00a6a9b0(DAT_00c79a30,uVar3,in_ECX[0x2f]);
    if (local_10 == 0) {
      FUN_00a112c0(0x10,"Failed to create OpenGL window / context\n");
    }
  }
  if (in_ECX[0x2f] != 0) {
    FUN_00a6af90();
  }
  lpIconName = (LPCSTR)(uint)DAT_00c79a40;
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  dwNewLong = LoadIconA(hInstance,lpIconName);
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    pHVar5 = (HWND)0x0;
  }
  else if (DAT_00c73694 == 0x60001) {
    pHVar5 = *(HWND *)(local_10 + 0x2b4);
  }
  else {
    FUN_00a69f60(0x1000e,"Win32: Platform not initialized");
    pHVar5 = (HWND)0x0;
  }
  SetClassLongA(pHVar5,-0xe,(LONG)dwNewLong);
  if ((in_ECX[1] & 0x400U) == 0) {
    iVar7 = -0x10;
    pHVar5 = (HWND)FUN_00a5f090(extraout_ECX_07);
    uVar1 = GetWindowLongA(pHVar5,iVar7);
    uVar1 = uVar1 & 0xfffeffff;
    iVar7 = -0x10;
    pHVar5 = (HWND)FUN_00a5f090();
    SetWindowLongA(pHVar5,iVar7,uVar1);
  }
  in_ECX[0x2f] = local_10;
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    goto LAB_00a1a0a2;
  }
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x3f);
  }
  pvVar2 = TlsGetValue(DAT_00c74b84);
  if ((local_10 != 0) && (*(int *)(local_10 + 500) == 0)) {
    FUN_00a69f60(0x1000a,"Cannot make current with a window that has no OpenGL or OpenGL ES context"
                );
    goto LAB_00a1a0a2;
  }
  if (pvVar2 == (LPVOID)0x0) {
LAB_00a1a092:
    if (local_10 == 0) goto LAB_00a1a0a2;
  }
  else if ((local_10 == 0) || (*(int *)(local_10 + 0x1f8) != *(int *)((int)pvVar2 + 0x1f8))) {
    (**(code **)((int)pvVar2 + 0x22c))(0);
    goto LAB_00a1a092;
  }
  (**(code **)(local_10 + 0x22c))(local_10);
LAB_00a1a0a2:
  uVar3 = (*(code *)epoxy_glGetString)(0x1f02);
  FUN_00a112c0(1,"OpenGL version %s\n",uVar3);
  uVar3 = (*(code *)epoxy_glGetString)(0x8b8c);
  FUN_00a112c0(1,"GLSL version %s\n",uVar3);
  piVar4 = in_ECX + 0x2b;
  if (*piVar4 != 0) {
    (*(code *)epoxy_glBindFramebuffer)(0x8d40,0);
    (*(code *)epoxy_glDeleteFramebuffers)(1,piVar4);
  }
  if (epoxy_glGenFramebuffers != (undefined *)0x0) {
    (*(code *)epoxy_glGenFramebuffers)(1,piVar4);
    FUN_00a112c0(1,"Framebuffer ID: %d\n",*piVar4);
    (*(code *)epoxy_glBindFramebuffer)(0x8d40,*piVar4);
    FUN_00a18750(1);
    (*(code *)epoxy_glBindFramebuffer)(0x8d40,0);
    iVar7 = in_ECX[0x2f];
    if (iVar7 == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x41f);
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else {
      *(code **)(iVar7 + 0x274) = FUN_00a19bf0;
    }
    iVar7 = in_ECX[0x2f];
    if (iVar7 == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x414);
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else {
      *(undefined1 **)(iVar7 + 0x270) = &LAB_00a19ca0;
    }
    iVar7 = in_ECX[0x2f];
    if (iVar7 == 0) {
      _wassert(L"window != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x440);
    }
    if (DAT_00c73680 == 0) {
      FUN_00a69f60(0x10001,0);
    }
    else {
      *(undefined1 **)(iVar7 + 0x280) = &LAB_00a19d40;
    }
    if ((in_ECX[1] & 0x100U) == 0) {
      iVar7 = in_ECX[0x2f];
      if (iVar7 == 0) {
        _wassert(L"window != NULL",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
                 ,0x245);
      }
      piVar6 = in_ECX + 0x34;
      piVar4 = in_ECX + 0x35;
      if (piVar6 != (int *)0x0) {
        *piVar6 = 0;
      }
      if (piVar4 != (int *)0x0) {
        *piVar4 = 0;
      }
      if (DAT_00c73680 == 0) {
        FUN_00a69f60(0x10001,0);
        (**(code **)(*in_ECX + 0x78))();
        return 1;
      }
      (*DAT_00c73718)(iVar7,piVar6,piVar4);
    }
    (**(code **)(*in_ECX + 0x78))();
    return 1;
  }
  FUN_00a112c0(8,"glGenFramebuffers is NULL!\n");
  return 0;
}

