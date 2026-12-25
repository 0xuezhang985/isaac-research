/* Static decompiler output; not original source. Address 0x0090b900 */

void FUN_0090b900(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  float *pfVar4;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [20];
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0904d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x10b0) != 0) {
    local_18 = DAT_00c78dc4 * 0.5;
    local_14 = 48.0;
    if (*(char *)(in_ECX + 0x11bd) != '\0') {
      if (*(char *)(in_ECX + 0x1124) == '\0') {
        FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    if (*(int *)(in_ECX + 0x10e8) == 0) {
      pfVar4 = (float *)0x0;
    }
    else {
      pfVar4 = (float *)FUN_0040ace0("Center");
    }
    local_18 = local_18 + *pfVar4;
    local_48 = 4;
    local_14 = (local_14 + pfVar4[1]) - 2.0;
    local_44 = 0xffff;
    local_40 = 0;
    local_3c = 0x3f800000;
    local_38 = 0xffffffff;
    local_34 = 0;
    local_30 = 0;
    local_8 = 0;
    FUN_00a0f550(0xffffffff);
    piVar3 = *(int **)(*(int *)(in_ECX + 0x10a4) +
                      (*(int *)(in_ECX + 0x10a8) - 1U & *(uint *)(in_ECX + 0x10ac)) * 4);
    if (0xf < (uint)piVar3[5]) {
      piVar3 = (int *)*piVar3;
    }
    FUN_00a1b050(piVar3,&local_18,pfVar4 + 4,local_2c,&local_48);
  }
  local_8 = 0xffffffff;
  if (DAT_00c72a20 == 0) {
    local_14 = DAT_00c79980 - 80.0;
    local_18 = 60.0;
    FUN_0091e650(&local_18,0);
  }
  if ((*(int *)(in_ECX + 0x1918) != 0) && (*(char *)(in_ECX + 0x1928) != '\0')) {
    FUN_008372e0(uVar2);
    cVar1 = FUN_00837610();
    if (cVar1 != '\0') {
      local_18 = (DAT_00c78dc4 - 480.0) * 0.5 + 240.0;
      local_14 = (DAT_00c78edc - 270.0) * 0.5 + 150.0;
      FUN_0040a0d0(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  if ((*(int *)(in_ECX + 0x1b6c) != 0) && (*(char *)(in_ECX + 0x1b7c) != '\0')) {
    FUN_008372e0(uVar2);
    cVar1 = FUN_00837610();
    if (cVar1 != '\0') {
      local_18 = (DAT_00c78dc4 - 480.0) * 0.5 + 209.0;
      local_14 = (DAT_00c78edc - 270.0) * 0.5 + 130.0;
      FUN_0085b7f0();
    }
  }
  ExceptionList = local_10;
  return;
}

