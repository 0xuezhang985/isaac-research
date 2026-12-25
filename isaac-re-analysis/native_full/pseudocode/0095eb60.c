/* Static decompiler output; not original source. Address 0x0095eb60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0095eb60(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined1 local_7c [8];
  undefined1 local_74 [20];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c725;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_38 = *(float *)(param_1 + 0x260);
  iVar5 = *(int *)(param_2 + 0x83c);
  if (iVar5 < DAT_00c79880) {
    *(int *)(param_2 + 0x83c) = DAT_00c79880;
    iVar4 = (*(int *)(iVar4 + 0x4b27c) - *(int *)(iVar4 + 0x4b278)) / 0x14;
    *(int *)(param_2 + 0x840) = iVar4;
    iVar5 = *(int *)(param_2 + 0x83c);
  }
  else {
    iVar4 = *(int *)(param_2 + 0x840);
  }
  local_14 = uVar1;
  uVar2 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/VOTE_COUNT_STRING");
  FUN_00420a80(local_34,uVar2,iVar5,iVar4,uVar1);
  fVar6 = local_38 * 0.8;
  local_5c = 0xffff;
  local_58 = 0;
  local_54 = 0x3f800000;
  local_50 = 0xffffffff;
  local_4c = 0;
  local_48 = 0;
  if (*(char *)(param_1 + 0x250) == '\0') {
    local_60 = 1;
    local_8 = 1;
    FUN_00a0f550(0xff362f2d);
    local_3c = fVar6;
    local_38 = fVar6;
    pfVar3 = (float *)FUN_004240b0(&local_44,1);
  }
  else {
    local_60 = 4;
    local_8 = 0;
    FUN_00a0f550(0xff362f2d);
    local_3c = fVar6;
    local_38 = fVar6;
    pfVar3 = (float *)FUN_004240b0(local_7c,1);
    local_40 = *(float *)(param_1 + 0x260) * 26.0 + pfVar3[1];
    local_44 = *(float *)(param_1 + 0x260) * 6.0 + *pfVar3;
    pfVar3 = &local_44;
  }
  FUN_00a1b050(local_34,pfVar3,&local_3c,local_74,&local_60);
  iVar5 = DAT_00c7169c;
  fVar6 = *(float *)(param_1 + 0x260);
  *(float *)(DAT_00c7169c + 0x4aba8) = fVar6 * -8.0;
  *(float *)(iVar5 + 0x4abac) = fVar6 * -14.0;
  ExceptionList = local_10;
  return;
}

