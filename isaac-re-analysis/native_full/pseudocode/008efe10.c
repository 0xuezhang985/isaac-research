/* Static decompiler output; not original source. Address 0x008efe10 */

void FUN_008efe10(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  float local_24;
  float local_20;
  undefined1 local_18 [4];
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b074bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_009bfa70(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (((*in_ECX == 1) && (iVar1 != 0)) && (*(char *)(iVar2 + 0x22ed0) != '\0')) {
    local_24 = DAT_00c78dc4 * 0.5;
    local_20 = DAT_00c78edc * 0.5;
    FUN_0040a0d0(&local_24,&DAT_00c7b640,&DAT_00c7b640);
    iVar2 = FUN_00a1b8e0("REVIVE PLAYER",0xffffffff);
    local_14 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]);
    if (in_ECX[0x11] == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      pfVar3 = (float *)FUN_0040ace0("Title");
    }
    local_20 = local_20 + pfVar3[1];
    local_24 = (local_24 + *pfVar3) - local_14 * 0.5;
    uVar4 = FUN_00a1a540();
    local_8 = 0;
    FUN_00a0f550(0xffffffff);
    FUN_00a1aec0("REVIVE PLAYER",&local_24,extraout_ECX,uVar4);
    local_8 = 0xffffffff;
    iVar2 = in_ECX[2];
    uVar4 = FUN_009b9310(iVar2);
    iVar2 = FUN_009a6570(iVar2,uVar4);
    FUN_009a6320(local_18,uVar4,iVar2);
    if (DAT_00c78edc * 0.5 <= local_14) {
      local_14 = local_14 - 35.0;
      pcVar5 = "LowerSelector";
    }
    else if (iVar2 == 2) {
      local_14 = local_14 + 50.0;
      pcVar5 = "UpperSelector";
    }
    else {
      local_14 = local_14 + 65.0;
      pcVar5 = "UpperSelector";
    }
    FUN_0040a380(pcVar5,0);
    FUN_0040a0d0(local_18,&DAT_00c7b640,&DAT_00c7b640);
  }
  ExceptionList = local_10;
  return;
}

