/* Static decompiler output; not original source. Address 0x00779360 */

void FUN_00779360(float *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar5;
  float in_XMM0_Da;
  float fVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *local_24;
  undefined1 *local_20;
  float local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  iVar5 = *(int *)(in_ECX + 0x13c0);
  iVar4 = in_ECX;
  if ((((iVar5 == 0x14) ||
       ((iVar4 = *(int *)(in_ECX + 0x3bc), iVar4 != 0 && (*(int *)(iVar4 + 0x28) == 1)))) ||
      (((iVar5 == 0x1d || (iVar5 == 0x26)) &&
       ((((iVar5 = *(int *)(in_ECX + 0x1e68), iVar5 != 0 &&
          (iVar4 = *(int *)(iVar5 + 0x161c), iVar4 != -1)) && (iVar4 < *(int *)(in_ECX + 0x161c)))
        && (iVar5 != in_ECX)))))) &&
     (((*(char *)(in_ECX + 0x410) != '\0' && (*(int *)(in_ECX + 0x414) < 1)) &&
      (cVar2 = FUN_00956110(0xb,*(undefined4 *)(in_ECX + 0x1618),0,iVar4), fVar6 = DAT_00c7b644,
      iVar4 = extraout_ECX, cVar2 != '\0')))) {
    *param_1 = DAT_00c7b640;
    param_1[1] = fVar6;
    return;
  }
  FUN_009562d0(0,*(undefined4 *)(in_ECX + 0x1618),in_ECX,iVar4);
  local_20 = (undefined1 *)0x0;
  fVar6 = 0.0 - in_XMM0_Da;
  FUN_009562d0(1,*(undefined4 *)(in_ECX + 0x1618),in_ECX,extraout_ECX_00);
  local_24 = (undefined1 *)(in_XMM0_Da + fVar6);
  local_1c = (float)local_24;
  FUN_009562d0(2,*(undefined4 *)(in_ECX + 0x1618),in_ECX,extraout_ECX_01);
  fVar6 = 0.0 - local_1c;
  FUN_009562d0(3,*(undefined4 *)(in_ECX + 0x1618),in_ECX,extraout_ECX_02);
  piVar1 = DAT_00c71678;
  local_1c = local_1c + fVar6;
  puVar8 = &DAT_bf800000;
  if ((1 < DAT_00c71678[0x9985]) && ((*(uint *)(in_ECX + 0x168) & 0x200) != 0)) {
    local_24 = (undefined1 *)((float)local_24 * -1.0);
    local_1c = local_1c * -1.0;
  }
  local_18 = 0xc;
  puVar7 = local_24;
  fVar6 = local_1c;
  FUN_004288a0(local_14,&local_18);
  if ((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0xd)) {
    iVar5 = piVar1[0x6ef6];
    if (local_c != iVar5) {
      puVar7 = (undefined1 *)((float)puVar7 * (float)puVar8);
      fVar6 = fVar6 * (float)puVar8;
      local_24 = puVar7;
      local_1c = fVar6;
    }
  }
  else {
    iVar5 = piVar1[0x6ef6];
  }
  local_18 = 0x4c;
  FUN_004288a0(local_14,&local_18);
  if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x4d)) &&
     (local_c != iVar5)) {
    if (ABS((float)puVar7) <= ABS(fVar6)) {
      local_24 = (undefined1 *)0x0;
      local_20 = puVar8;
      if (0.0 <= fVar6) {
        local_20 = (undefined1 *)0x3f800000;
      }
    }
    else {
      local_24 = puVar8;
      if (0.0 <= (float)puVar7) {
        local_24 = (undefined1 *)0x3f800000;
        local_20 = (undefined1 *)0x0;
      }
    }
    fVar6 = fVar6 * fVar6 + (float)puVar7 * (float)puVar7;
    FUN_00435a50();
    local_1c = (float)local_20 * fVar6;
    puVar7 = (undefined1 *)((float)local_24 * fVar6);
    local_24 = puVar7;
  }
  if (((piVar1[0x60c3] == 1) && ((piVar1[1] == 4 || (piVar1[1] == 5)))) &&
     ((*piVar1 == 2 ||
      ((*piVar1 == 1 && (uVar3 = FUN_00748490(), puVar7 = local_24, (uVar3 & 2) != 0)))))) {
    puVar7 = (undefined1 *)((float)puVar7 * -1.0);
  }
  *param_1 = (float)puVar7;
  param_1[1] = local_1c;
  return;
}

