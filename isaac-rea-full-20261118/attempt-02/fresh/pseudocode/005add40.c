/* Static decompiler output; not original source. Address 0x005add40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005add40(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar2 = in_ECX[0xb];
  if (iVar2 == 0) {
    if (((in_ECX[0x2d9] == 0x76) && (param_1[10] == 0x387)) && (param_1[0xb] == 0x14)) {
      FUN_006d6ba0(0xb9,0x3f800000,2,0,(float)in_ECX[0x104] * 0.15 + 1.0);
      in_ECX[0x104] = in_ECX[0x104] + 1;
      (**(code **)(*param_1 + 0x28))();
      local_34 = 0x3f800000;
      uStack_30 = 0x3f800000;
      uStack_2c = 0x3f800000;
      uStack_28 = 0x3f800000;
      local_14 = 0x3f800000;
      local_10 = 0x3dcccccd;
      local_c = 0;
      local_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      (**(code **)(*in_ECX + 0x3c))(&local_34,10,0xff,1,1);
      fVar5 = (float)in_ECX[0xe1] * 0.4;
      fVar4 = (float)in_ECX[0xe1] * 0.025 + (float)in_ECX[0xe0];
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
      in_ECX[0xe0] = (int)fVar4;
      return 0xff;
    }
    return 0xff;
  }
  if (iVar2 == 1) {
    if ((param_1[10] == 9) && (param_1[0xb] == 2)) {
      *(undefined1 *)((int)param_1 + 0x173) = 1;
      return 0;
    }
    if ((param_1 == (int *)in_ECX[0xef]) && (in_ECX[0x2d9] == 0x6c)) {
      return 1;
    }
    if (param_1[10] != 0x387) {
      return 0xff;
    }
    if (param_1[0xb] != 0x14) {
      return 0xff;
    }
    if (param_1[0x2d9] == 4) {
      return 0xff;
    }
    if ((in_ECX[0x2d9] != 0x6a) && (in_ECX[0x2d9] != 0x6d)) {
      return 0xff;
    }
    (**(code **)(*param_1 + 0x28))();
    local_34 = 0x3f800000;
    uStack_30 = 0x3f800000;
    uStack_2c = 0x3f800000;
    uStack_28 = 0x3f800000;
    local_14 = 0x3f800000;
    local_10 = 0x3e19999a;
    local_c = 0;
    local_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    (**(code **)(*in_ECX + 0x3c))(&local_34,10,0xff,1,1);
    FUN_005ab180();
    return 0xff;
  }
  if (iVar2 != 10) {
    if (iVar2 == 0x14) {
      return 0xff;
    }
    return 0;
  }
  piVar1 = in_ECX + 0xf1;
  if (param_1 == (int *)in_ECX[0xf1]) {
    return 1;
  }
  if (in_ECX[0x2d9] != 5) {
    return 0xff;
  }
  iVar2 = param_1[10];
  if (iVar2 == 1) {
    uVar6 = 0x4d;
  }
  else {
    if (iVar2 == 4) {
      iVar2 = param_1[0x104];
      param_1[0x104] = iVar2 + 1;
      param_1[0x105] = iVar2 + 1;
      goto LAB_005adfbb;
    }
    if (iVar2 != 0x387) {
      return 0xff;
    }
    if (param_1[0xb] != 1) {
      return 0xff;
    }
    uVar6 = 0x8a;
  }
  FUN_006d6ba0(uVar6,0x3f800000,2,0,0x3f800000);
LAB_005adfbb:
  piVar3 = (int *)FUN_005acc70();
  if ((param_1 == piVar3) && (param_1[0x2d9] == 0x6a)) {
    local_3c = (float)param_1[0xcf] - *(float *)(param_1[0xef] + 0x33c);
    local_38 = (int *)((float)param_1[0xd0] - *(float *)(param_1[0xef] + 0x340));
    FUN_005aafd0(&local_3c);
    param_1[0x2d9] = 0x6b;
  }
  if (*piVar1 != 0) {
    local_38 = piVar1;
    FUN_004cf210(&local_38);
  }
  *piVar1 = (int)param_1;
  FUN_004cdcf0(piVar1);
  in_ECX[0x2d9] = 7;
  in_ECX[0xd8] = DAT_00c7b640;
  in_ECX[0xd9] = DAT_00c7b644;
  return 1;
}

