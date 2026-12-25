/* Static decompiler output; not original source. Address 0x00a8a810 */

void FUN_00a8a810(byte param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int *piVar4;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b02430;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = theoraplayer::Manager::vftable;
  piVar4 = (int *)in_ECX[1];
  if (piVar4 != (int *)in_ECX[2]) {
    do {
      iVar1 = *piVar4;
      *(undefined1 *)(iVar1 + 0x14) = 0;
      if (*(HANDLE *)(iVar1 + 0x10) != (HANDLE)0x0) {
        WaitForSingleObject(*(HANDLE *)(iVar1 + 0x10),0xffffffff);
        if (*(HANDLE *)(iVar1 + 0x10) != (HANDLE)0x0) {
          CloseHandle(*(HANDLE *)(iVar1 + 0x10));
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
      }
      *(undefined1 *)(iVar1 + 4) = 0;
      if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar4)(1,uVar3);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[2]);
    piVar4 = (int *)in_ECX[1];
  }
  in_ECX[2] = piVar4;
  puVar2 = (undefined4 *)in_ECX[10];
  local_18 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00aaaf50();
    local_18 = puVar2;
  }
  piVar4 = (int *)in_ECX[4];
  if (piVar4 != (int *)in_ECX[5]) {
    do {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))(1);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[5]);
    piVar4 = (int *)in_ECX[4];
  }
  in_ECX[5] = piVar4;
  if (local_18 != (undefined4 *)0x0) {
    *(undefined1 *)(local_18 + 1) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_18);
  }
  puVar2 = (undefined4 *)in_ECX[10];
  if (puVar2 != (undefined4 *)0x0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)*puVar2);
    free((void *)*puVar2);
    FUN_00aef15c(puVar2,8);
  }
  FUN_00aaae20();
  FUN_00498f80();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

