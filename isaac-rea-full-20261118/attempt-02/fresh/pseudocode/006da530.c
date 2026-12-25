/* Static decompiler output; not original source. Address 0x006da530 */

void FUN_006da530(void)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 local_3c [4];
  int local_2c;
  undefined4 local_28 [4];
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afad35;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  bVar2 = false;
  iVar4 = FUN_009be080(0x299,DAT_00c71678 + 0x1baa8,1);
  if (iVar4 != 0) {
    if (*(int *)(in_ECX + 0x28) == 0x21) {
      if (*(float *)(in_ECX + 0x380) <= 1.0) goto LAB_006da6c5;
      FUN_006d1580(local_28,0);
      local_8 = 0;
      if (local_18 != 0) {
        piVar1 = (int *)(in_ECX + 0xf50);
        iVar4 = FUN_0060b7a0();
        if (*piVar1 != iVar4) {
          if (*piVar1 != 0) {
            local_14 = piVar1;
            FUN_004cf210(&local_14);
          }
          *piVar1 = iVar4;
          if (iVar4 != 0) {
            FUN_004cdcf0(piVar1);
          }
        }
        bVar2 = true;
      }
      local_8 = 0xffffffff;
      FUN_006da850(uVar3);
      uVar5 = local_28[0];
      local_28[0] = 0;
    }
    else {
      if ((*(int *)(in_ECX + 0x28) != 0x11) || (*(char *)(in_ECX + 0x173) != '\0'))
      goto LAB_006da6c5;
      FUN_006c1ac0(local_3c,0);
      local_8 = 1;
      if (local_2c != 0) {
        piVar1 = (int *)(in_ECX + 0xf50);
        iVar4 = FUN_0060b7a0();
        if (*piVar1 != iVar4) {
          if (*piVar1 != 0) {
            local_14 = piVar1;
            FUN_004cf210(&local_14);
          }
          *piVar1 = iVar4;
          if (iVar4 != 0) {
            FUN_004cdcf0(piVar1);
          }
        }
        bVar2 = true;
      }
      local_8 = 0xffffffff;
      FUN_006da850(uVar3);
      uVar5 = local_3c[0];
      local_3c[0] = 0;
    }
    FUN_00aef15c(uVar5,8);
    if (bVar2) {
      ExceptionList = local_10;
      return;
    }
  }
LAB_006da6c5:
  if (*(int **)(in_ECX + 0xf50) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xf50) + 0x28))();
  }
  ExceptionList = local_10;
  return;
}

