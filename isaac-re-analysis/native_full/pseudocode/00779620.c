/* Static decompiler output; not original source. Address 0x00779620 */

float * FUN_00779620(float *param_1)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  float *pfVar4;
  uint uVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar6;
  int iVar7;
  float fVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  int local_18;
  undefined1 local_14 [8];
  int local_c;
  
  piVar6 = DAT_00c71678;
  fVar8 = 0.0;
  local_28 = (undefined1 *)0x0;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  local_24 = 0x4a;
  FUN_004288a0(local_20,&local_24);
  if ((*(char *)(local_18 + 0xd) == '\0') && (*(int *)(local_18 + 0x10) < 0x4b)) {
    iVar7 = piVar6[0x6ef6];
    if (local_18 != iVar7) {
      pfVar4 = (float *)FUN_00779360(local_20);
      piVar6 = DAT_00c71678;
      fVar8 = pfVar4[1];
      *param_1 = *pfVar4;
      param_1[1] = fVar8;
      goto LAB_007796bd;
    }
  }
  else {
    iVar7 = piVar6[0x6ef6];
  }
  local_24 = 0x4b;
  FUN_004288a0(local_20,&local_24);
  if (((*(char *)(local_18 + 0xd) == '\0') && (*(int *)(local_18 + 0x10) < 0x4c)) &&
     (local_18 != iVar7)) {
    pfVar4 = (float *)FUN_00779360(local_20);
    piVar6 = DAT_00c71678;
    fVar8 = pfVar4[1] * -1.0;
    *param_1 = *pfVar4 * -1.0;
    param_1[1] = fVar8;
  }
  else {
    FUN_009562d0(4,*(undefined4 *)(in_ECX + 0x1618),in_ECX,extraout_ECX);
    uVar2 = *(undefined4 *)(in_ECX + 0x1618);
    *param_1 = *param_1 - fVar8;
    FUN_009562d0(5,uVar2,in_ECX,extraout_ECX_00);
    fVar8 = fVar8 + *param_1;
    uVar2 = *(undefined4 *)(in_ECX + 0x1618);
    *param_1 = fVar8;
    FUN_009562d0(6,uVar2,in_ECX,extraout_ECX_01);
    uVar2 = *(undefined4 *)(in_ECX + 0x1618);
    param_1[1] = param_1[1] - fVar8;
    FUN_009562d0(7,uVar2,in_ECX,extraout_ECX_02);
    piVar6 = DAT_00c71678;
    fVar8 = fVar8 + param_1[1];
    param_1[1] = fVar8;
    cVar3 = FUN_00665c60(0xc);
    if (cVar3 != '\0') {
      fVar8 = fVar8 * -1.0;
      *param_1 = *param_1 * -1.0;
      param_1[1] = fVar8;
    }
  }
LAB_007796bd:
  puVar10 = &DAT_bf800000;
  local_24 = 0x4c;
  FUN_004288a0(local_14,&local_24);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x4d)) &&
     (local_c != piVar6[0x6ef6])) {
    fVar1 = *param_1;
    if (ABS(fVar1) <= ABS(fVar8)) {
      puVar9 = (undefined1 *)0x0;
      local_28 = puVar10;
      if (0.0 <= fVar8) {
        local_28 = (undefined1 *)0x3f800000;
      }
    }
    else {
      puVar9 = puVar10;
      if (0.0 <= fVar1) {
        puVar9 = (undefined1 *)0x3f800000;
        local_28 = (undefined1 *)0x0;
      }
    }
    fVar8 = fVar1 * fVar1 + fVar8 * fVar8;
    FUN_00435a50();
    *param_1 = (float)puVar9 * fVar8;
    param_1[1] = (float)local_28 * fVar8;
  }
  if (((piVar6[0x60c3] == 1) && ((piVar6[1] == 4 || (piVar6[1] == 5)))) &&
     ((*piVar6 == 2 || ((*piVar6 == 1 && (uVar5 = FUN_00748490(), (uVar5 & 2) != 0)))))) {
    *param_1 = *param_1 * -1.0;
  }
  return param_1;
}

