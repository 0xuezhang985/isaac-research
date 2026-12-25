/* Static decompiler output; not original source. Address 0x006ad500 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006ad500(int param_1,undefined4 param_2,float param_3,char param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  int *in_ECX;
  int iVar7;
  int extraout_EDX;
  undefined1 auStack_3c [4];
  float local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_3c;
  cVar6 = FUN_006acd10(param_1);
  if (cVar6 != '\0') {
    return;
  }
  if (in_ECX[10] == 1) {
    cVar6 = FUN_007706e0(0x278,0);
    if (cVar6 != '\0') {
      return;
    }
    cVar6 = FUN_009305f0(0x278);
    if (cVar6 != '\0') {
      return;
    }
  }
  FUN_006ad350(param_2,param_1);
  if (param_3 <= 0.0) {
    if ((in_ECX[10] != 1) && (iVar2 = *(int *)(param_1 + 0x24), iVar2 != 0)) {
      for (iVar7 = *(int *)(iVar2 + 0x3c8); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x3c8)) {
        iVar2 = iVar7;
      }
      if (*(int *)(iVar2 + 0x28) == 1) {
        param_3 = *(float *)(iVar2 + 0x157c);
        goto LAB_006ad5b4;
      }
    }
    param_3 = 2.0;
  }
LAB_006ad5b4:
  cVar6 = FUN_006a8db0();
  if (cVar6 != '\0') {
    piVar5 = (int *)in_ECX[0xef];
    while (piVar4 = piVar5, piVar4 != (int *)0x0) {
      in_ECX = piVar4;
      piVar5 = (int *)piVar4[0xef];
    }
  }
  if (((extraout_EDX != 0) && (uVar3 = in_ECX[0x5a], (uVar3 & 1) == 0)) &&
     ((in_ECX[0x8e] < 1 || (param_4 != '\0')))) {
    iVar2 = in_ECX[0x87];
    if (extraout_EDX < 1) {
      iVar7 = iVar2;
      if (iVar2 < -extraout_EDX) {
        iVar7 = -extraout_EDX;
      }
    }
    else {
      iVar7 = 0x78;
      if (iVar2 + extraout_EDX < 0x78) {
        iVar7 = iVar2 + extraout_EDX;
      }
    }
    in_ECX[0x87] = iVar7;
    if ((uVar3 & 0x40) == 0) {
      in_ECX[0xb8] = 0;
    }
    fVar1 = (float)in_ECX[200];
    if (fVar1 <= param_3) {
      fVar1 = param_3;
    }
    local_38[1] = 1.0;
    local_2c = 0x3f800000;
    in_ECX[200] = (int)fVar1;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x5a] = uVar3 | 0x40;
    local_18 = 0;
    local_10 = 0;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    local_38[0] = (200.0 - (float)iVar7) / 200.0 - 0.1;
    if (local_38[0] <= 0.6) {
      local_38[0] = 0.6;
    }
    local_14 = (float)(int)((1.0 - local_38[0]) * 90.0) * 0.003921569;
    local_38[2] = local_38[0];
    (**(code **)(*in_ECX + 0x3c))(local_38,iVar7,0xff,0,1);
    if ((param_4 == '\0') && (cVar6 = FUN_006ae7a0(), cVar6 != '\0')) {
      in_ECX[0x8e] = 0xf0;
    }
    FUN_006a8a20();
  }
  return;
}

