/* Static decompiler output; not original source. Address 0x006e17c0 */

void FUN_006e17c0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int extraout_ECX;
  undefined4 local_2c [5];
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afaf7d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar4 = FUN_009be080(0x299,DAT_00c71678 + 0x1baa8,1);
  if (iVar4 != 0) {
    cVar2 = FUN_006ee340(uVar3);
    if ((((cVar2 != '\0') && (*(int *)(in_ECX + 0x30) != 0)) ||
        ((extraout_ECX == 0x45 && (*(char *)(in_ECX + 0x173) == '\0')))) &&
       (*(int *)(in_ECX + 0x540) < 1)) {
      local_18 = *(undefined4 *)(in_ECX + 0x33c);
      local_14 = *(int **)(in_ECX + 0x340);
      uVar5 = FUN_00703950(&local_18);
      FUN_006dae40(local_2c,0,uVar5);
      local_8 = 0;
      piVar1 = (int *)(in_ECX + 0x590);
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
      FUN_006da850();
      uVar5 = local_2c[0];
      local_2c[0] = 0;
      FUN_00aef15c(uVar5,8);
      ExceptionList = local_10;
      return;
    }
  }
  if (*(int **)(in_ECX + 0x590) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x590) + 0x28))();
  }
  ExceptionList = local_10;
  return;
}

