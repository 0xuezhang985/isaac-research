/* Static decompiler output; not original source. Address 0x00733610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00733610(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  int in_ECX;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint local_98;
  uint local_90;
  int local_84;
  uint local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0) {
    FUN_00a112c0(0x10,"ItemPool::GetCollectible Seed is 0\n");
  }
  if (((param_1 == 0xffffffff) || (0x1e < param_1)) || (param_2 == 0)) {
    return 0;
  }
  if (((int)param_4 < 0) || (0x2dc < (int)param_4)) {
    param_4 = 0;
  }
  local_98 = CONCAT31(local_98._1_3_,~(byte)param_3) & 0xffffff01;
  cVar3 = FUN_0044bfb0(0x58);
  if (cVar3 != '\0') {
    param_3 = param_3 | 2;
  }
  uVar4 = param_3 >> 1;
  local_90 = uVar4 & 1;
  iVar5 = FUN_009be080(0x2d1,DAT_00c71678 + 0x1baa8,1);
  if (iVar5 != 0) {
    uVar4 = FUN_009dcc70(param_2,0);
    return uVar4;
  }
  iVar5 = FUN_009be080(0x192,DAT_00c71678 + 0x1baa8,1);
  if ((iVar5 == 0) && (cVar3 = FUN_009305f0(0x192), cVar3 == '\0')) {
    local_74 = 0x14;
    local_80 = param_2;
    local_7c = 0x500000003;
    bVar2 = false;
    uVar10 = param_1;
  }
  else {
    local_74 = 0x14;
    local_80 = param_2;
    local_7c = 0x500000003;
    uVar10 = FUN_00737010(&local_80);
    bVar2 = true;
  }
  *(uint *)(in_ECX + 0x650) = uVar10;
  uVar6 = FUN_00865dc0(param_1,local_98,param_2);
  if (uVar6 != 0) {
    return uVar6;
  }
  iVar5 = *(int *)(DAT_00c71678 + 0x2663c);
  if (iVar5 == 0x2c) {
    if (param_1 == 2) {
      return 0x1bb;
    }
  }
  else if (iVar5 == 0x2e) {
    if (param_1 == 0) {
      local_74 = 0x13;
      local_80 = param_2;
      local_7c = 0x500000001;
      iVar5 = FUN_007e9020((uVar4 & 1 ^ 1) * 2 + 0x14);
      return *(uint *)(&DAT_00b6a2c8 + iVar5 * 4);
    }
  }
  else if ((iVar5 == 0x32) && (param_1 == 0)) {
    local_80 = param_2;
    local_7c = 0x500000001;
    local_74 = 0x13;
    iVar5 = FUN_007e9020(4);
    return *(uint *)(&DAT_00b6a2b8 + iVar5 * 4);
  }
  if (iVar5 == 1) {
    if (uVar10 == 0) {
      local_70 = 0x25;
      uStack_6c = 0x7d;
      uStack_68 = 0x6a;
      uStack_64 = 0x13;
      uVar13 = 1;
      local_60 = 0xbe;
      uStack_5c = 0x8c;
      uStack_58 = 0xdc;
      uStack_54 = 0x41;
      uStack_50 = 0x2a;
      local_4c = 0x89;
      uStack_48 = 0xfa;
      uStack_44 = 0x83;
      uStack_10 = 0x266;
      uStack_40 = 0xd1;
      local_3c = 0x34;
      uStack_38 = 0x100;
      uStack_34 = 0x158;
      local_c = 0x2d7;
      uStack_30 = 0xdf;
      local_2c = 0x161;
      uStack_28 = 0x173;
      uStack_24 = 0x1b0;
      uStack_20 = 0x16e;
      local_1c = 0x16f;
      uStack_18 = 0x233;
      uStack_14 = 0x247;
      uVar6 = uVar10;
      uVar7 = FUN_007e90f0(0,1,local_90);
      uVar12 = 0x1a;
      puVar8 = &local_70;
LAB_007339a2:
      uVar6 = FUN_00737380(puVar8,uVar12,uVar7,uVar6,uVar13,local_90);
      if (uVar6 != 0) {
        return uVar6;
      }
    }
  }
  else if (iVar5 == 0x10) {
    if (uVar10 == 2) {
      return 0x1a;
    }
  }
  else {
    uVar6 = iVar5 - 0x12;
    if ((uVar6 == 0) && (uVar10 == 0)) {
      local_4c = 0x11a;
      uStack_48 = 0x17e;
      uStack_44 = 0xd2;
      uStack_40 = 0x3c;
      uVar13 = 1;
      local_3c = 0x152;
      uStack_38 = 0xc;
      uStack_34 = 0x79;
      uStack_30 = 0x78;
      local_2c = 0x47;
      uStack_28 = 0xf3;
      uStack_24 = 0x36;
      uStack_20 = 0x19f;
      local_c = 0x25c;
      local_1c = 0x15;
      uStack_18 = 0xa4;
      uStack_14 = 0x121;
      uStack_10 = 0x243;
      uVar7 = FUN_007e90f0(0,1,local_90);
      uVar12 = 0x11;
      puVar8 = &local_4c;
      goto LAB_007339a2;
    }
  }
  local_84 = uVar10 * 0x34 + 4 + in_ECX;
  FUN_007e9080();
  puVar9 = (uint *)FUN_00732fa0(local_84,param_3);
  iVar5 = 0x14;
  uVar10 = param_2;
  while (puVar9 != (uint *)0x0) {
    iVar11 = iVar5;
    if (((char)puVar9[5] != '\0') || (iVar11 = iVar5 + -1, iVar5 < 1)) {
      if (iVar11 != 0) {
        if ((char)local_98 != '\0') {
          uVar10 = *puVar9 >> 5;
          *(uint *)(*(int *)(in_ECX + 0x68c) + uVar10 * 4) =
               *(uint *)(*(int *)(in_ECX + 0x68c) + uVar10 * 4) | 1 << (*puVar9 & 0x1f);
        }
        if (((((*(byte *)(*(int *)(in_ECX + 0x67c) + 4) & 2) == 0) &&
             ((*(byte *)(*(int *)(in_ECX + 0x68c) + 4) & 2) == 0)) && ((uVar4 & 1) == 0)) &&
           (cVar3 = FUN_007300d0(0xffffffff), cVar3 != '\0')) {
          uVar7 = FUN_00aefca0();
          iVar5 = FUN_007e9020(uVar7);
          if (iVar5 < *(int *)(local_84 + 0x30)) {
            if ((char)local_98 != '\0') {
              *(uint *)(*(int *)(in_ECX + 0x68c) + 4) = *(uint *)(*(int *)(in_ECX + 0x68c) + 4) | 2;
            }
            param_4 = 0x21;
            goto LAB_00733beb;
          }
        }
        param_4 = *puVar9;
        goto LAB_00733beb;
      }
      break;
    }
    if (bVar2) {
      iVar5 = FUN_00737010(&local_80);
      *(int *)(in_ECX + 0x650) = iVar5;
      local_84 = iVar5 * 0x34 + 4 + in_ECX;
    }
    if (uVar10 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    uVar10 = uVar10 >> 1 ^ uVar10;
    uVar10 = uVar10 << 0xb ^ uVar10;
    uVar10 = uVar10 >> 6 ^ uVar10;
    puVar9 = (uint *)FUN_00732fa0(local_84,param_3);
    iVar5 = iVar11;
  }
  if (param_4 == 0) {
    if (param_5 == -1) {
      param_4 = 0x19;
    }
    else {
      param_4 = FUN_00733610(param_5,param_2,param_3,0,0xffffffff);
    }
  }
LAB_00733beb:
  if ((param_3 & 4) == 0) {
    cVar3 = FUN_007333f0();
    if (cVar3 != '\0') {
      param_4 = 0x282;
    }
    iVar5 = FUN_009bea80(7);
    if (1 < iVar5) {
      uVar7 = FUN_00aefca0();
      iVar11 = FUN_007e9020(uVar7);
      if (iVar11 < iVar5 * 2) {
        param_4 = 0x48;
        goto LAB_00733c61;
      }
    }
    if ((param_4 == 0xdf) && (*(int *)(DAT_00c71678 + 0x2663c) == 0x34)) {
      param_4 = 0x177;
    }
  }
LAB_00733c61:
  uVar4 = FUN_00865f10(param_4,param_1,local_98,param_2);
  if (uVar4 != 0) {
    return uVar4;
  }
  return param_4;
}

