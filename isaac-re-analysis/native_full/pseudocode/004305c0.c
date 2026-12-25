/* Static decompiler output; not original source. Address 0x004305c0 */

void FUN_004305c0(float *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  longlong lVar3;
  float local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1fcd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*in_ECX != '\0') {
    if (in_ECX[0x10] != '\0') {
      if (*(int *)(in_ECX + 4) == 0x15) goto LAB_0043061e;
      FUN_0040a0d0(param_1,&DAT_00c7b640,&DAT_00c7b640);
    }
    if (*(int *)(in_ECX + 4) == 0x15) {
LAB_0043061e:
      local_1c = *param_1 - 12.0;
      local_18 = param_1[1] + 0.0;
      lVar3 = FUN_00a1a540(uVar1);
      uVar2 = (undefined4)lVar3;
      if (lVar3 < 0x1400000000) {
        local_8 = 0;
        FUN_00a0f550(0xffffffff);
        FUN_00a1aec0(&DAT_00b1cebc,&local_1c,extraout_ECX,uVar2);
        ExceptionList = local_10;
        return;
      }
      if (lVar3 < 0x2800000000) {
        local_8 = 1;
        FUN_00a0f550(0xffffffff);
        FUN_00a1aec0(&DAT_00b1ceb8,&local_1c,extraout_ECX_00,uVar2);
        ExceptionList = local_10;
        return;
      }
      local_8 = 2;
      FUN_00a0f550(0xffffffff);
      FUN_00a1aec0(&DAT_00b1cec0,&local_1c,extraout_ECX_01,uVar2);
      ExceptionList = local_10;
      return;
    }
    FUN_0040a0d0(param_1,&DAT_00c7b640,&DAT_00c7b640);
  }
  ExceptionList = local_10;
  return;
}

