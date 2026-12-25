/* Static decompiler output; not original source. Address 0x00703be0 */

void FUN_00703be0(float *param_1,undefined4 param_2,int *param_3,float param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 local_58 [40];
  char local_30 [4];
  int local_2c;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc37d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  if (((param_3 == (int *)0x0) ||
      (iVar6 = FUN_006a9140(DAT_00bf93b4 ^ (uint)&stack0xfffffffc), iVar6 == 0)) ||
     (cVar5 = FUN_00771550(0x86,0), cVar5 == '\0')) {
    local_18 = param_4;
  }
  else {
    local_18 = param_4 + param_4;
    local_14 = FUN_007cb6e0(0x86);
  }
  FUN_0041a790(local_30,param_1,0xffffffff);
  local_8 = 0;
  param_3 = (int *)0x0;
  if (local_24 != 0) {
    do {
      piVar8 = *(int **)(local_2c + (int)param_3 * 4);
      if ((((piVar8 != piVar4) && (piVar8[0x61] != 4)) &&
          (((float)piVar8[0xdf] != 0.0 && (cVar5 = FUN_006ac560(0), cVar5 != '\0')))) &&
         (((piVar8[10] != 1 || (piVar4 == (int *)0x0)) ||
          (cVar5 = FUN_006a8fa0(piVar8), cVar5 == '\0')))) {
        FUN_00431310(piVar4);
        FUN_006ad500(local_58,200,0,0);
        pcVar2 = *(code **)(*piVar8 + 0x20);
        FUN_00431310(piVar4);
        (*pcVar2)(0x40a00000,0,0,local_58,0x1e);
        iVar6 = local_14;
        if (1 < local_14) {
          fVar11 = (float)piVar8[0xd0] - param_1[1];
          fVar12 = (float)piVar8[0xcf] - *param_1;
          fVar10 = fVar11 * fVar11 + fVar12 * fVar12;
          FUN_00435a50();
          if (0.0 < fVar10) {
            fVar12 = fVar12 * (1.0 / fVar10);
            fVar11 = fVar11 * (1.0 / fVar10);
          }
          local_20 = fVar12 * 8.0;
          local_1c = fVar11 * 8.0;
          FUN_00431310(piVar4);
          FUN_006b7a80(local_58,&local_20,0x12,0);
        }
        if (2 < iVar6) {
          FUN_00431310(piVar4);
          FUN_006add70(local_58,0x5a,0);
        }
      }
      param_3 = (int *)((int)param_3 + 1);
    } while (param_3 < local_24);
  }
  uVar7 = FUN_006eef60();
  piVar8 = (int *)FUN_00428b20(1000,0x22,param_1,&DAT_00c7b640,piVar4,param_5,uVar7);
  (**(code **)(*piVar8 + 0x3c))(param_6,0xffffffff,0xff,0,1);
  fVar10 = local_18 * DAT_00c37940;
  piVar8[0x39] = (int)(local_18 * DAT_00c3793c);
  piVar8[0x3a] = (int)fVar10;
  uVar7 = extraout_ECX;
  if (1.8 < local_18) {
    FUN_0092e230(0x25);
    FUN_0092dc30(0x25,0x3f800000,0,0,0x3f800000,0);
    FUN_0092dc30(0x25,0x3f99999a,0x14,0,0x3f000000,0);
    FUN_00703670(3);
    uVar7 = extraout_ECX_00;
  }
  if ((piVar4 != (int *)0x0) && (piVar4[10] == 1)) {
    FUN_007a6300(uVar7);
  }
  if (local_30[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    else {
      puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_2c != 0) {
      uVar3 = *(uint *)(local_2c + -4);
      uVar1 = *puVar9;
      *puVar9 = *puVar9 - uVar3;
      puVar9[1] = puVar9[1] - (uint)(uVar1 < uVar3);
      free((void *)(local_2c + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

