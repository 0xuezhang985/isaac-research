/* Static decompiler output; not original source. Address 0x00a90a00 */

void FUN_00a90a00(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *local_20;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14d10;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar4 = (undefined4 *)in_ECX[0xe];
  *in_ECX = theoraplayer::VideoClip::vftable;
  local_20 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00aaaf50(uVar3);
    local_20 = puVar4;
  }
  if ((undefined4 *)in_ECX[0xb] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xb])(1);
  }
  if ((undefined4 *)in_ECX[9] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[9])(1);
  }
  piVar1 = (int *)in_ECX[7];
  if (piVar1 != (int *)0x0) {
    local_8 = 0;
    piVar5 = *(int **)*piVar1;
    if (piVar5 != (int *)*piVar1) {
      do {
        if ((undefined4 *)piVar5[2] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar5[2])(1);
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)*piVar1);
    }
    FUN_00aaac20();
    puVar4 = (undefined4 *)piVar1[3];
    if (puVar4 != (undefined4 *)0x0) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*puVar4);
      free((void *)*puVar4);
      FUN_00aef15c(puVar4,8);
    }
    FUN_00498f80();
    local_8 = 0xffffffff;
    FUN_00aef15c(piVar1,0x10);
  }
  puVar4 = (undefined4 *)in_ECX[8];
  if (puVar4 == (undefined4 *)0x0) goto LAB_00a90b53;
  puVar2 = (undefined4 *)in_ECX[0xd];
  local_18 = (undefined4 *)0x0;
  if (puVar2 == (undefined4 *)0x0) {
LAB_00a90b0a:
    (**(code **)*puVar4)(1);
  }
  else {
    FUN_00aaaf50(uVar3);
    puVar4 = (undefined4 *)in_ECX[8];
    local_18 = puVar2;
    if (puVar4 != (undefined4 *)0x0) goto LAB_00a90b0a;
  }
  if (local_18 != (undefined4 *)0x0) {
    *(undefined1 *)(local_18 + 1) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_18);
  }
  puVar4 = (undefined4 *)in_ECX[0xd];
  if (puVar4 != (undefined4 *)0x0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)*puVar4);
    free((void *)*puVar4);
    FUN_00aef15c(puVar4,8);
  }
  FUN_00aaae20();
LAB_00a90b53:
  if (local_20 != (undefined4 *)0x0) {
    *(undefined1 *)(local_20 + 1) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_20);
  }
  puVar4 = (undefined4 *)in_ECX[0xe];
  if (puVar4 != (undefined4 *)0x0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)*puVar4);
    free((void *)*puVar4);
    FUN_00aef15c(puVar4,8);
  }
  FUN_00aaae20();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

