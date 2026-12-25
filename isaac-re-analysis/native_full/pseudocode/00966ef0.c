/* Static decompiler output; not original source. Address 0x00966ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00966ef0(float param_1,float param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  byte *pbVar7;
  bool bVar8;
  double dVar9;
  undefined1 *puVar10;
  undefined1 *local_10;
  
  puVar10 = (undefined1 *)0xc0000000;
  local_10 = (undefined1 *)0xc0000000;
  *(float *)(in_ECX + 0x45c) = param_1 * param_2;
  if (((*(uint *)(in_ECX + 0x410) & DAT_00c34b60) != 0 ||
       (*(uint *)(in_ECX + 0x414) & DAT_00c34b64) != 0) ||
     ((*(uint *)(in_ECX + 0x418) & DAT_00c34b68) != 0 ||
      (*(uint *)(in_ECX + 0x41c) & DAT_00c34b6c) != 0)) {
    puVar10 = &DAT_bf800000;
    local_10 = &DAT_bf800000;
  }
  iVar6 = *(int *)(in_ECX + 0x2c);
  switch(iVar6) {
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
switchD_00966f89_caseD_2:
    puVar10 = (undefined1 *)((float)puVar10 * 0.75);
    local_10 = puVar10;
    break;
  case 5:
  case 0xb:
    break;
  default:
    if (iVar6 == 1) goto switchD_00966f89_caseD_2;
  }
  if (((*(uint *)(in_ECX + 0x410) & _DAT_00c345e0) != 0 ||
       (*(uint *)(in_ECX + 0x414) & _DAT_00c345e4) != 0) ||
     ((*(uint *)(in_ECX + 0x418) & _DAT_00c345e8) != 0 ||
      (*(uint *)(in_ECX + 0x41c) & _DAT_00c345ec) != 0)) {
    puVar10 = (undefined1 *)((float)puVar10 * 0.75);
    *(undefined4 *)(in_ECX + 0x4cc) = 0;
    *(undefined4 *)(in_ECX + 0x4d0) = 0xc1200000;
    local_10 = puVar10;
  }
  dVar9 = (double)ABS((param_1 * param_2) / ((float)puVar10 * -0.5));
  if (dVar9 < 0.0) {
    libm_sse2_sqrt_precise();
  }
  else {
    dVar9 = SQRT(dVar9);
  }
  *(undefined4 *)(in_ECX + 0x444) = 0;
  *(undefined1 *)(in_ECX + 0x464) = 1;
  *(float *)(in_ECX + 0x448) = (float)dVar9 * -(float)local_10;
  *(float *)(in_ECX + 0x460) = param_1;
  switch(iVar6) {
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
    break;
  case 5:
  case 0xb:
    goto switchD_00967064_caseD_5;
  default:
    if (*(int *)(in_ECX + 0x2c) != 1) goto switchD_00967064_caseD_5;
  }
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0x434) = 0;
  *(undefined4 *)(in_ECX + 0x4dc) = *(undefined4 *)(in_ECX + 0x4d8);
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 == (byte *)0x0) {
LAB_009670ee:
    cVar3 = FUN_0040a5d0(&DAT_00b602e8,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pbVar7 = &DAT_00b602e8;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_009670d0:
        uVar5 = -(uint)bVar8 | 1;
        goto LAB_009670d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_009670d0;
      pbVar4 = pbVar4 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_009670d5:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_009670ee;
  }
  iVar6 = *(int *)(in_ECX + 0x7c);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x30) != 0)) {
    FUN_006eef60();
    iVar6 = *(int *)(in_ECX + 0x7c);
  }
  if (iVar6 != 0) {
    FUN_00408e00();
  }
switchD_00967064_caseD_5:
  FUN_00967180();
  return;
}

