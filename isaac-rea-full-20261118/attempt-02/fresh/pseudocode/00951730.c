/* Static decompiler output; not original source. Address 0x00951730 */

void FUN_00951730(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 local_20 [4];
  int *local_1c;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0bdbd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((DAT_00c79890 == (int *)0x0) && (*(char *)(in_ECX + 0x2a3c6) != '\0')) {
    FUN_00a112c0(1,"HQ4X size: %dx%d\n",DAT_00c79110,DAT_00c79114,
                 DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_18,DAT_00c79110,DAT_00c79114,"HQ4X Surface (Manager)",extraout_ECX);
    local_8 = 0;
    FUN_007090c0(uVar3);
    local_8 = 1;
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_18);
      }
    }
    piVar1 = DAT_00c79890;
    local_8 = 0xffffffff;
    if ((DAT_00c79890[0xe] != 0) || (DAT_00c79890[0xf] != 0)) {
      (**(code **)(*DAT_00c79890 + 0x48))(0,0);
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
    }
  }
  if ((DAT_00c798a8 == 0) && (*(char *)(DAT_00c7169c + 0x2a3c2) != '\0')) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_18,DAT_00c79110,DAT_00c79114,"Color Correction Surface",
                         extraout_ECX_00);
    local_8 = 2;
    FUN_007090c0(uVar3);
    local_8 = 3;
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_18);
      }
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c798a0 == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_20,DAT_00c79110,DAT_00c79114,"Render Surface (Manager)",
                         extraout_ECX_01);
    local_8 = 4;
    FUN_007090c0(uVar3);
    local_8 = 5;
    if (local_1c != (int *)0x0) {
      cVar2 = (**(code **)(*local_1c + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_20);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

