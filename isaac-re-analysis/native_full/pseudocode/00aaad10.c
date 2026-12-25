/* Static decompiler output; not original source. Address 0x00aaad10 */

void FUN_00aaad10(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  DWORD dwMilliseconds;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b14f6d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = (undefined4 *)0x0;
  local_8 = 0;
  if (*(char *)(param_1 + 4) != '\0') {
    while (*(char *)(param_1 + 0x14) != '\0') {
      piVar4 = (int *)FUN_00a8b7d0(param_1);
      *(int **)(param_1 + 0x18) = piVar4;
      if (piVar4 == (int *)0x0) {
        if ((*(char *)(param_1 + 4) == '\0') || (*(char *)(param_1 + 0x14) == '\0')) break;
        dwMilliseconds = 100;
LAB_00aaadf1:
        Sleep(dwMilliseconds);
      }
      else {
        puVar1 = (undefined4 *)piVar4[0xe];
        if ((local_18 == (undefined4 *)0x0) && (puVar1 != (undefined4 *)0x0)) {
          FUN_00aaaf50();
          piVar4 = *(int **)(param_1 + 0x18);
          local_18 = puVar1;
        }
        if (-1 < piVar4[0x22]) {
          (**(code **)(*piVar4 + 0x1c))();
          piVar4 = *(int **)(param_1 + 0x18);
        }
        cVar2 = (**(code **)(*piVar4 + 0x10))();
        if (*(int *)(*(int *)(param_1 + 0x18) + 0x30) == param_1) {
          *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        if (local_18 != (undefined4 *)0x0) {
          *(undefined1 *)(local_18 + 1) = 0;
          LeaveCriticalSection((LPCRITICAL_SECTION)*local_18);
          local_18 = (undefined4 *)0x0;
        }
        if (cVar2 == '\0') {
          dwMilliseconds = 1;
          goto LAB_00aaadf1;
        }
      }
      if (*(char *)(param_1 + 4) == '\0') break;
    }
  }
  FUN_00aaae20(uVar3);
  ExceptionList = local_10;
  return;
}

