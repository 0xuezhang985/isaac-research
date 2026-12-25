/* Static decompiler output; not original source. Address 0x00997700 */

void FUN_00997700(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d65d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_EDX = *param_1;
  in_EDX[1] = param_1[1];
  in_EDX[2] = param_1[2];
  in_EDX[3] = param_1[3];
  in_EDX[4] = param_1[4];
  in_EDX[5] = param_1[5];
  in_EDX[6] = param_1[6];
  in_EDX[7] = 0;
  in_EDX[8] = 0;
  in_EDX[9] = 0;
  if (param_1[7] != param_1[8]) {
    uVar3 = (int)(param_1[8] - param_1[7]) / 0x14;
    if (0xccccccc < uVar3) {
      FUN_0040cee0(uVar4);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar5 = FUN_0040cf00();
    piVar1 = in_EDX + 7;
    *piVar1 = iVar5;
    in_EDX[8] = iVar5;
    in_EDX[9] = iVar5 + uVar3 * 0x14;
    local_8 = 0;
    uVar6 = FUN_00998490(*piVar1,piVar1);
    in_EDX[8] = uVar6;
  }
  *(undefined1 *)(in_EDX + 10) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)in_EDX + 0x29) = *(undefined1 *)((int)param_1 + 0x29);
  ExceptionList = local_10;
  return;
}

