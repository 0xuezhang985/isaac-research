/* Static decompiler output; not original source. Address 0x005c83f0 */

/* WARNING: Removing unreachable block (ram,0x005c8858) */
/* WARNING: Removing unreachable block (ram,0x005c85e0) */
/* WARNING: Removing unreachable block (ram,0x005c8613) */
/* WARNING: Removing unreachable block (ram,0x005c861a) */
/* WARNING: Removing unreachable block (ram,0x005c85e6) */
/* WARNING: Removing unreachable block (ram,0x005c85fe) */
/* WARNING: Removing unreachable block (ram,0x005c886a) */
/* WARNING: Removing unreachable block (ram,0x005c887a) */
/* WARNING: Removing unreachable block (ram,0x005c8880) */
/* WARNING: Removing unreachable block (ram,0x005c8644) */
/* WARNING: Removing unreachable block (ram,0x005c8677) */
/* WARNING: Removing unreachable block (ram,0x005c867e) */
/* WARNING: Removing unreachable block (ram,0x005c864a) */
/* WARNING: Removing unreachable block (ram,0x005c8662) */
/* WARNING: Removing unreachable block (ram,0x005c86ea) */
/* WARNING: Removing unreachable block (ram,0x005c8754) */

void FUN_005c83f0(int param_1)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5d8d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar4 = FUN_0081e9d0();
  FUN_00813520(&local_24,uVar4,0x42200000,0,0,0);
  iVar5 = FUN_006eef60(uVar3);
  fVar9 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 * 3.14;
  fVar9 = fVar9 + fVar9;
  local_18 = fVar9;
  FUN_0041d520();
  local_14 = fVar9;
  FUN_0041d540();
  local_18 = local_18 * 20.0;
  local_14 = local_14 * 20.0;
  iVar5 = FUN_006eef60();
  fVar9 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10;
  local_20 = local_20 + fVar9 * local_14;
  local_24 = local_24 + fVar9 * local_18;
  iVar5 = *(int *)(DAT_00c71678 + 0x18300);
  iVar7 = (int)((local_20 - 120.0) / 40.0 + 0.5);
  iVar8 = (int)((local_24 - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar8) && (iVar8 < *(int *)(iVar5 + 0xc))) && (-1 < iVar7)) &&
     ((iVar7 < *(int *)(iVar5 + 0x10) &&
      (uVar3 = *(int *)(iVar5 + 0xc) * iVar7 + iVar8, uVar3 < 0x1c0)))) {
    iVar7 = *(int *)(iVar5 + 0x76c + uVar3 * 4);
    iVar8 = iVar7 % 1000;
    if (iVar8 < 900) {
      *(int *)(iVar5 + 0x76c + uVar3 * 4) = (iVar7 - iVar8) + 900;
    }
  }
  local_8 = 0;
  local_1c = 0;
  local_18 = 4.2039e-45;
  FUN_004a11c0();
  local_1c = 1;
  local_18 = 4.2039e-45;
  FUN_004a11c0();
  local_1c = 2;
  local_18 = 1.4013e-45;
  FUN_004a11c0();
  if ((*(char *)(DAT_00c7169c + 0x143) == '\0') &&
     (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
      ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  local_1c = 0;
  local_18 = 1.4013e-45;
  if (bVar2) {
    local_1c = 3;
  }
  FUN_004a11c0();
  if ((*(char *)(DAT_00c7169c + 0x13f) == '\0') &&
     (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
      ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
    local_1c = 0;
  }
  else {
    local_1c = 4;
  }
  local_18 = 1.4013e-45;
  FUN_004a11c0();
  uVar3 = *(uint *)(param_1 + 0x3dc);
  if (uVar3 == 0) {
    FUN_00a112c0();
    uVar3 = *(uint *)(param_1 + 0x3dc);
    if (uVar3 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(param_1 + 0x3e0) & 0x1f) ^ uVar3;
  uVar3 = uVar3 << ((byte)*(undefined4 *)(param_1 + 0x3e4) & 0x1f) ^ uVar3;
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(param_1 + 1000) & 0x1f) ^ uVar3;
  *(uint *)(param_1 + 0x3dc) = uVar3;
  uVar6 = uVar3;
  if (uVar3 == 0) {
    FUN_00a112c0();
    uVar6 = *(uint *)(param_1 + 0x3dc);
  }
  if (uVar6 == 0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar6 = uVar6 >> ((byte)*(undefined4 *)(param_1 + 0x3e0) & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)*(undefined4 *)(param_1 + 0x3e4) & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)*(undefined4 *)(param_1 + 1000) & 0x1f) ^ uVar6;
  *(uint *)(param_1 + 0x3dc) = uVar6;
  uVar4 = FUN_0049cbf0(uVar6,0x900000005,7);
  FUN_00428b20(0x11,uVar4,&local_24,&DAT_00c7b640,0,0,uVar3);
  ExceptionList = local_10;
  return;
}

