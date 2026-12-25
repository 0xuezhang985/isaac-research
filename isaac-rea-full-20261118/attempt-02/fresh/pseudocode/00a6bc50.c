/* Static decompiler output; not original source. Address 0x00a6bc50 */

undefined4 FUN_00a6bc50(void)

{
  byte bVar1;
  LPVOID pvVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *in_ECX;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  byte *local_8;
  
  local_8 = in_ECX;
  if (in_ECX == (byte *)0x0) {
    _wassert(L"extension != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\context.c"
             ,0x2ad);
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return 0;
  }
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x3f);
  }
  pvVar2 = TlsGetValue(DAT_00c74b84);
  if (pvVar2 == (LPVOID)0x0) {
    FUN_00a69f60(0x10002,"Cannot query extension without a current OpenGL or OpenGL ES context");
    return 0;
  }
  if (*in_ECX == 0) {
    FUN_00a69f60(0x10004,"Extension name cannot be an empty string");
    return 0;
  }
  if (*(int *)((int)pvVar2 + 0x1fc) < 3) {
    iVar7 = (**(code **)((int)pvVar2 + 0x228))(0x1f03);
    if (iVar7 == 0) {
LAB_00a6bd7a:
      FUN_00a69f60(0x10008,"Extension string retrieval is broken");
      return 0;
    }
    iVar7 = FUN_00a6bb40();
    if (iVar7 != 0) {
      return 1;
    }
  }
  else {
    (**(code **)((int)pvVar2 + 0x224))(0x821d,&local_8);
    iVar7 = 0;
    if (0 < (int)local_8) {
      do {
        pbVar3 = (byte *)(**(code **)((int)pvVar2 + 0x220))(0x1f03,iVar7);
        pbVar6 = in_ECX;
        if (pbVar3 == (byte *)0x0) goto LAB_00a6bd7a;
        do {
          bVar1 = *pbVar3;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_00a6bd58:
            uVar4 = -(uint)bVar8 | 1;
            goto LAB_00a6bd5d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_00a6bd58;
          pbVar3 = pbVar3 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00a6bd5d:
        if (uVar4 == 0) {
          return 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)local_8);
    }
  }
  uVar5 = (**(code **)((int)pvVar2 + 0x238))();
  return uVar5;
}

