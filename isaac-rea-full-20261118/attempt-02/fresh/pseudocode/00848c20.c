/* Static decompiler output; not original source. Address 0x00848c20 */

void FUN_00848c20(undefined4 param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int in_ECX;
  undefined4 in_EDX;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b02dfd;
  local_10 = ExceptionList;
  uStack_3c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_ECX < 0) {
    local_14 = (undefined1 *)&uStack_44;
    FUN_0040c550(DAT_00c71678 + 0x67764);
    FUN_00683060(1);
    puStack_40 = &local_28;
    local_28 = *param_2;
    uStack_24 = param_2[1];
    uStack_20 = param_2[2];
    uStack_1c = param_2[3];
    uStack_44 = param_1;
    local_18 = 0;
    FUN_009e0240(in_ECX,in_EDX);
  }
  else if (param_3 != (int *)0x0) {
    FUN_0040c550(&param_3);
    FUN_00683060(1);
    puStack_40 = &local_28;
    local_28 = *param_2;
    uStack_24 = param_2[1];
    uStack_20 = param_2[2];
    uStack_1c = param_2[3];
    uStack_44 = param_1;
    local_18 = 0;
    (**(code **)(*param_3 + 0x14))();
  }
  local_8 = 1;
  if (param_4 != (int *)0x0) {
    puStack_40 = (undefined4 *)0x848cf8;
    cVar1 = (**(code **)(*param_4 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      puStack_40 = &param_3;
      uStack_44 = 0x848d0b;
      (*DAT_00c7163c)();
    }
  }
  ExceptionList = local_10;
  return;
}

