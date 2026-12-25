/* Static decompiler output; not original source. Address 0x00a839e0 */

void FUN_00a839e0(LPVOID param_1)

{
  LPVOID lpTlsValue;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  char *pcVar5;
  int local_8;
  
  lpTlsValue = param_1;
  if (param_1 == (LPVOID)0x0) goto LAB_00a83ae6;
  (*DAT_00c73730)(param_1,&local_8,&param_1);
  pvVar3 = *(void **)((int)lpTlsValue + 0x260);
  if (pvVar3 == (void *)0x0) {
LAB_00a83a3b:
    uVar2 = local_8 * (int)param_1;
    if (uVar2 == 0) {
LAB_00a83a98:
      pvVar3 = (void *)0x0;
    }
    else {
      if ((uint)(0xffffffff / (ulonglong)uVar2) < 4) {
        pcVar5 = "Allocation size overflow";
        uVar4 = 0x10004;
LAB_00a83a90:
        FUN_00a69f60(uVar4,pcVar5);
        goto LAB_00a83a98;
      }
      pvVar3 = (void *)(*DAT_00c73684)(uVar2 * 4,DAT_00c73690);
      if (pvVar3 == (void *)0x0) {
        pcVar5 = (char *)0x0;
        uVar4 = 0x10005;
        goto LAB_00a83a90;
      }
      pvVar3 = memset(pvVar3,0,uVar2 * 4);
    }
    *(int *)((int)lpTlsValue + 600) = local_8;
    *(void **)((int)lpTlsValue + 0x260) = pvVar3;
    *(LPVOID *)((int)lpTlsValue + 0x25c) = param_1;
  }
  else if ((local_8 != *(int *)((int)lpTlsValue + 600)) ||
          (param_1 != *(LPVOID *)((int)lpTlsValue + 0x25c))) {
    if (pvVar3 != (void *)0x0) {
      (*DAT_00c7368c)(pvVar3,DAT_00c73690);
    }
    goto LAB_00a83a3b;
  }
  iVar1 = (*DAT_00c74c64)(*(undefined4 *)((int)lpTlsValue + 0x254),pvVar3,0x1401,local_8,param_1);
  if (iVar1 == 0) {
    FUN_00a69f60(0x10008,"OSMesa: Failed to make context current");
    return;
  }
LAB_00a83ae6:
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x45);
  }
  TlsSetValue(DAT_00c74b84,lpTlsValue);
  return;
}

