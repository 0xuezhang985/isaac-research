/* Static decompiler output; not original source. Address 0x00985c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00985c10(float *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  int in_ECX;
  float fVar14;
  undefined4 local_ac [11];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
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
  puStack_c = &LAB_00b0ce7d;
  local_10 = ExceptionList;
  uVar12 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_48 = DAT_00c7169c + 0x4af0c;
  local_14 = uVar12;
  pfVar13 = (float *)FUN_00709e50(local_50);
  local_3c = *pfVar13 + *param_1;
  local_38 = pfVar13[1] + param_1[1];
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  uVar3 = *(undefined4 *)(iVar1 + 0x72a4);
  uVar4 = *(undefined4 *)(iVar1 + 0x72a8);
  uVar5 = *(undefined4 *)(iVar1 + 0x72ac);
  uVar6 = *(undefined4 *)(iVar1 + 0x72b0);
  uVar2 = *(undefined4 *)(iVar1 + 0x72cc);
  uVar7 = *(undefined4 *)(iVar1 + 0x72b4);
  uVar8 = *(undefined4 *)(iVar1 + 0x72b8);
  uVar9 = *(undefined4 *)(iVar1 + 0x72bc);
  uVar10 = *(undefined4 *)(iVar1 + 0x72c0);
  if ((undefined4 *)(in_ECX + 0xe8) != local_ac) {
    *(undefined8 *)(in_ECX + 0x108) = *(undefined8 *)(iVar1 + 0x72c4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar3;
    *(undefined4 *)(in_ECX + 0xec) = uVar4;
    *(undefined4 *)(in_ECX + 0xf0) = uVar5;
    *(undefined4 *)(in_ECX + 0xf4) = uVar6;
    *(undefined4 *)(in_ECX + 0x110) = uVar2;
    *(undefined4 *)(in_ECX + 0xf8) = uVar7;
    *(undefined4 *)(in_ECX + 0xfc) = uVar8;
    *(undefined4 *)(in_ECX + 0x100) = uVar9;
    *(undefined4 *)(in_ECX + 0x104) = uVar10;
  }
  if (*(char *)(in_ECX + 0x149) != '\0') {
    local_44 = local_38;
    local_40 = local_3c;
    if (*(char *)(in_ECX + 0xb0) == '\0') {
      FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
  }
  fVar14 = local_3c + 0.0;
  local_44 = local_38;
  local_40 = local_3c;
  if (*(char *)(in_ECX + 0x25d) != '\0') {
    local_3c = fVar14;
    if (*(char *)(in_ECX + 0x1c4) == '\0') {
      local_38 = local_38 + 21.0;
      FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      local_38 = local_38 + 21.0;
      FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_3c,&DAT_00c7b640,&DAT_00c7b640);
    fVar14 = local_3c;
  }
  local_3c = fVar14;
  if (*(int *)(in_ECX + 8) != 2) {
    ExceptionList = local_10;
    return;
  }
  local_38 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x723c);
  local_4c = ((int)local_38 + -1) / 0x1e;
  iVar1 = local_4c / 0x3c;
  local_4c = local_4c % 0x3c;
  FUN_0041e420(local_34,0x20,"%02d:%02d",iVar1,local_4c,uVar12);
  FUN_00a1b8e0(local_34,0xffffffff);
  iVar11 = DAT_00c71678;
  FUN_00a0f550(0xffffffff);
  if ((iVar1 < 1) && (local_4c < 1)) {
    uVar12 = *(uint *)(iVar11 + 0x264f8) & 0x80000003;
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
    }
    if (1 < (int)uVar12) goto LAB_00985e7c;
  }
  else {
LAB_00985e7c:
    if (0 < (int)local_38) goto LAB_00985e94;
  }
  local_80 = 0x3e99999a;
  uStack_7c = 0x3e99999a;
  uStack_78 = 0x3e99999a;
  uStack_74 = 0x3f800000;
  local_70 = 0;
LAB_00985e94:
  local_6c = 0;
  local_68 = 0xffff;
  local_64 = 0;
  local_60 = 0x3f800000;
  local_5c = 0xffffffff;
  local_58 = 0;
  local_54 = 0;
  local_8 = 0;
  FUN_00a1af90(local_34,&local_80,&local_6c);
  ExceptionList = local_10;
  return;
}

