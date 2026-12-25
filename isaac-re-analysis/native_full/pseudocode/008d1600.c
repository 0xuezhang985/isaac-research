/* Static decompiler output; not original source. Address 0x008d1600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d1600(void)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05c25;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((in_ECX[0x8c] - in_ECX[0x8b] >> 3 != 0) && (*(char *)(DAT_00c71678 + 0x22ed0) != '\0')) {
    local_44 = DAT_00c78dc4 * 0.5;
    local_40 = DAT_00c78edc * 0.5;
    FUN_0040a0d0(&local_44,&DAT_00c7b640,&DAT_00c7b640);
    iVar1 = FUN_00a1b8e0("KICK PLAYER",0xffffffff);
    local_48 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]);
    if (in_ECX[0xe] == 0) {
      pfVar2 = (float *)0x0;
    }
    else {
      pfVar2 = (float *)FUN_0040ace0("Title");
    }
    local_64 = 0;
    local_40 = local_40 + pfVar2[1];
    local_44 = (local_44 + *pfVar2) - local_48 * 0.5;
    local_60 = 0xffff;
    local_5c = 0;
    local_58 = 0x3f800000;
    local_54 = 0xffffffff;
    local_50 = 0;
    local_4c = 0;
    local_8 = 0;
    FUN_00a0f550(0xffffffff);
    FUN_00a1aec0("KICK PLAYER",&local_44,extraout_ECX,&local_64);
    local_8 = 0xffffffff;
    iVar4 = 2;
    iVar5 = *in_ECX + 1;
    iVar1 = FUN_009b9310(iVar5);
    if (iVar1 != 0) {
      iVar4 = FUN_009a6570(iVar5,iVar1);
    }
    FUN_009a6140(&local_3c,iVar5,iVar4);
    if (*in_ECX == 0) {
      if (iVar4 == 2) {
        local_38 = local_38 + 50.0;
      }
      else {
        local_38 = local_38 + 65.0;
      }
    }
    else {
      local_38 = local_38 - 35.0;
    }
    FUN_0040a0d0(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
    FUN_00909fe0(*(undefined4 *)(in_ECX[0x8b] + *in_ECX * 8),
                 *(undefined4 *)(in_ECX[0x8b] + 4 + *in_ECX * 8));
    uVar3 = FUN_009060c0();
    iVar1 = FUN_00909fe0(*(undefined4 *)(in_ECX[0x8b] + *in_ECX * 8),
                         *(undefined4 *)(in_ECX[0x8b] + 4 + *in_ECX * 8));
    FUN_0041e420(local_34,0x20,"%d / %d",*(undefined4 *)(iVar1 + 0xc),uVar3);
    iVar1 = FUN_00a1b8e0(local_34,0xffffffff);
    local_48 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) *
               (float)in_ECX[0x8e];
    if (in_ECX[0x53] == 0) {
      pfVar2 = (float *)0x0;
    }
    else {
      pfVar2 = (float *)FUN_0040ace0("KickCounter");
    }
    fVar6 = (float)in_ECX[0x8e];
    local_64 = 0;
    local_60 = 0xffff;
    local_5c = 0;
    local_40 = fVar6 * pfVar2[1] + local_38;
    local_58 = 0x3f800000;
    local_54 = 0xffffffff;
    local_44 = (local_3c + fVar6 * *pfVar2) - local_48 * 0.5;
    local_50 = 0;
    local_4c = 0;
    local_8 = 1;
    FUN_00a0f550(0xffffffff);
    local_3c = fVar6;
    local_38 = fVar6;
    FUN_00a1b050(local_34,&local_44,&local_3c,extraout_ECX_00,&local_64);
  }
  ExceptionList = local_10;
  return;
}

