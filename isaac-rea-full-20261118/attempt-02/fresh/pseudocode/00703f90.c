/* Static decompiler output; not original source. Address 0x00703f90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00703f90(float *param_1,float param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar6;
  uint uVar7;
  float fVar8;
  undefined1 local_98 [40];
  char local_70 [4];
  int local_6c;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  float *local_54;
  float local_50;
  int local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc3ad;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_54 = param_1;
  local_58 = 1.0;
  local_4c = 0;
  if (((param_3 != 0) && (iVar3 = FUN_006a9140(local_18), iVar3 != 0)) &&
     (cVar2 = FUN_00771550(0x86,0), cVar2 != '\0')) {
    local_48 = param_2 + param_2;
    local_58 = 2.0;
    local_4c = FUN_007cb6e0(0x86);
  }
  FUN_0041a790(local_70,param_1,0xffffffff);
  uVar7 = 0;
  local_8 = 0;
  if (local_64 != 0) {
    do {
      iVar3 = *(int *)(local_6c + uVar7 * 4);
      if ((((iVar3 != param_3) && (*(int *)(iVar3 + 0x184) != 4)) &&
          ((*(float *)(iVar3 + 0x37c) != 0.0 && (cVar2 = FUN_006ac560(0), cVar2 != '\0')))) &&
         (((*(int *)(iVar3 + 0x28) != 1 || (param_3 == 0)) ||
          (cVar2 = FUN_006a8fa0(iVar3), cVar2 == '\0')))) {
        FUN_00431310(param_3);
        FUN_006ad870(local_98,0x96,0,0);
        if (1 < local_4c) {
          local_48 = *(float *)(iVar3 + 0x340) - local_54[1];
          local_50 = *(float *)(iVar3 + 0x33c) - *local_54;
          fVar8 = local_48 * local_48 + local_50 * local_50;
          FUN_00435a50();
          local_5c = local_48;
          local_60 = local_50;
          if (0.0 < fVar8) {
            local_5c = local_48 * (1.0 / fVar8);
            local_60 = local_50 * (1.0 / fVar8);
          }
          local_60 = local_60 * 8.0;
          local_5c = local_5c * 8.0;
          FUN_00431310(param_3);
          FUN_006b7a80(local_98,&local_60,0x12,0);
        }
        if (2 < local_4c) {
          FUN_00431310(param_3);
          FUN_006add70(local_98,0x5a,0);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_64);
  }
  uVar4 = FUN_006eef60();
  piVar5 = (int *)FUN_00428b20(1000,0x22,local_54,&DAT_00c7b640,0,0,uVar4);
  local_24 = 0;
  local_44 = 0x3f800000;
  uStack_40 = 0x3f800000;
  uStack_3c = 0x3f800000;
  uStack_38 = 0x3f800000;
  local_20 = 0;
  local_1c = 0;
  local_34 = 0x3f800000;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  uStack_28 = 0x3f800000;
  (**(code **)(*piVar5 + 0x3c))(&local_44,0xffffffff,0xff,0,1);
  fVar8 = local_58 * DAT_00c37940;
  piVar5[0x39] = (int)(local_58 * DAT_00c3793c);
  piVar5[0x3a] = (int)fVar8;
  uVar4 = extraout_ECX;
  if (1.8 < local_58) {
    FUN_0092e230(0x25);
    FUN_0092dc30(0x25,0x3f800000,0,0,0x3f800000,0);
    FUN_0092dc30(0x25,0x3f99999a,0x14,0,0x3f000000,0);
    FUN_00703670(3);
    uVar4 = extraout_ECX_00;
  }
  if ((param_3 != 0) && (*(int *)(param_3 + 0x28) == 1)) {
    FUN_007a6300(uVar4);
  }
  if (local_70[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    else {
      puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_6c != 0) {
      uVar1 = *(uint *)(local_6c + -4);
      uVar7 = *puVar6;
      *puVar6 = *puVar6 - uVar1;
      puVar6[1] = puVar6[1] - (uint)(uVar7 < uVar1);
      free((void *)(local_6c + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

