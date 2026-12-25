/* Static decompiler output; not original source. Address 0x00987360 */

void FUN_00987360(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d24d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (DAT_00c798b0 == (int *)0x0) {
    FUN_00a0f550(0);
    uVar4 = FUN_00a11f30(local_18,DAT_00c79110,DAT_00c79114,"Menu Colormod Surface",extraout_ECX);
    local_8 = 0;
    FUN_007090c0(uVar4);
    local_8 = 1;
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))(uVar3);
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_18);
      }
    }
    piVar1 = DAT_00c798b0;
    local_8 = 0xffffffff;
    if ((DAT_00c798b0[0xe] != 1) || (DAT_00c798b0[0xf] != 1)) {
      (**(code **)(*DAT_00c798b0 + 0x48))(1,1);
      piVar1[0xe] = 1;
      piVar1[0xf] = 1;
    }
  }
  ExceptionList = local_10;
  return;
}

