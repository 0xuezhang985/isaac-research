/* Static decompiler output; not original source. Address 0x0058ac10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0058ac10(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  uint *puVar6;
  float fVar7;
  float fVar8;
  char local_74 [4];
  int local_70;
  uint local_68;
  char local_64 [4];
  int local_60;
  uint local_58;
  float local_54;
  float local_50;
  float local_4c;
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
  puStack_c = &LAB_00af54e5;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_24 = 0;
  local_20 = 0;
  local_44 = 0x3f800000;
  uStack_40 = 0x3f800000;
  uStack_3c = 0x3f800000;
  uStack_38 = 0x3f800000;
  local_1c = 0;
  local_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  FUN_00700060(param_1,0x42700000,0,0,0,0,&local_44,in_ECX,0x3f933333,1,4,0,0);
  FUN_00704360(param_1,0x42f00000,in_ECX,0,0);
  FUN_00703670(10);
  *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + 1;
  FUN_0041a790(local_64,param_1,8);
  local_8 = 0;
  uVar2 = 0;
  if (local_58 != 0) {
    do {
      iVar4 = *(int *)(local_60 + uVar2 * 4);
      if ((*(int *)(iVar4 + 0x28) == 0x393) && (*(int *)(iVar4 + 0x2c) == 1)) {
        *(undefined4 *)(in_ECX + 0xba0) = 0;
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_58);
  }
  FUN_0041af60(local_74,0x393,1,0xffffffff,0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_68 < *(int *)(in_ECX + 0xbc0) + 4U) {
    uVar3 = FUN_006eef60();
    iVar4 = FUN_006eef60();
    fVar7 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar7 = fVar7 + fVar7;
    local_4c = fVar7;
    FUN_0041d520();
    fVar8 = local_4c;
    local_48 = fVar7;
    FUN_0041d540();
    local_54 = fVar8 * 20.0 + *(float *)(in_ECX + 0x33c);
    local_50 = local_48 * 20.0 + *(float *)(in_ECX + 0x340);
    piVar5 = (int *)FUN_00428b20(0x393,1,&local_54,&DAT_00c7b640,in_ECX,0,uVar3);
    piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
    piVar5[0x5b] = piVar5[0x5b];
    (**(code **)(*piVar5 + 0xc))();
    piVar5[0x2ef] = -0x3c060000;
    piVar5[0x2ed] = 0x41200000;
    (**(code **)(*piVar5 + 0xc))();
  }
  if (local_74[0] == '\0') {
    puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    if (local_70 != 0) {
      uVar1 = *(uint *)(local_70 + -4);
      uVar2 = *puVar6;
      *puVar6 = *puVar6 - uVar1;
      puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar1);
      free((void *)(local_70 + -4));
    }
  }
  if (local_64[0] == '\0') {
    puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    if (local_60 != 0) {
      uVar1 = *(uint *)(local_60 + -4);
      uVar2 = *puVar6;
      *puVar6 = *puVar6 - uVar1;
      puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar1);
      free((void *)(local_60 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

