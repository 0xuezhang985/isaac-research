/* Static decompiler output; not original source. Address 0x0094de50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0094de50(void)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int extraout_ECX;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined **ppuVar9;
  int iVar10;
  uint local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b95d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar8 = 0;
  puVar2 = (undefined8 *)FUN_00a0f4e0(local_24);
  iVar10 = 1;
  *puVar2 = 0xffffffffffffffff;
  puVar2[1] = 0xffffffffffffffff;
  puVar2[2] = 0xffffffffffffffff;
  puVar2[3] = 0xffffffffffffffff;
  puVar2[4] = 0xffffffffffffffff;
  puVar2[5] = 0xffffffffffffffff;
  puVar2[6] = 0xffffffffffffffff;
  puVar2[7] = 0xffffffffffffffff;
  puVar2[8] = 0xffffffffffffffff;
  do {
    iVar5 = *(int *)(&DAT_00b24144 + (iVar10 + *(int *)(in_ECX + 0xdb4) * 0x12) * 0x18);
    if ((iVar5 < 0) ||
       ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar5)) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar5 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
    }
    uVar6 = *(uint *)(iVar3 + 0xe8);
    if (((int)uVar6 < 0) ||
       (((uVar6 < 0x282 &&
         (((uVar6 == 0 || (*(char *)(DAT_00c7169c + 0x4c + uVar6) != '\0')) ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
           ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))
          )))) && (((iVar5 != 9 && (iVar5 != 0x1e)) || (*(int *)(DAT_00c7169c + 0x324) != 0)))))) {
      *(int *)((int)puVar2 + uVar8 * 4) = iVar10;
      uVar8 = uVar8 + 1;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x12);
  iVar10 = 0x12;
  if (0x12 < (DAT_00c79888 - DAT_00c79884 >> 3) + 0x12) {
    do {
      *(int *)((int)puVar2 + uVar8 * 4) = iVar10;
      iVar10 = iVar10 + 1;
      uVar8 = uVar8 + 1;
    } while (iVar10 < (DAT_00c79888 - DAT_00c79884 >> 3) + 0x12);
  }
  if (uVar8 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_006eef60();
    uVar6 = uVar6 % uVar8;
  }
  iVar3 = 0;
  iVar10 = *(int *)((int)puVar2 + uVar6 * 4);
  iVar5 = *(int *)(in_ECX + 0xb18);
  *(int *)(in_ECX + 0x14) = iVar10;
  *(int *)(in_ECX + 0x20) = iVar10 + iVar5 * 2 + iVar5;
  *(float *)(in_ECX + 0x18) = (360.0 / (float)iVar5) / 30.0;
  if (0 < iVar10) {
    ppuVar9 = &PTR_s_00_Random_00b24140;
    do {
      if (0xb242ef < (int)ppuVar9) break;
      if ((*(char *)(ppuVar9 + 2) != '\0') &&
         (cVar1 = FUN_00946cd0(iVar5), iVar5 = extraout_ECX, cVar1 == '\0')) {
        *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
      }
      iVar3 = iVar3 + 1;
      ppuVar9 = ppuVar9 + 6;
    } while (iVar3 < iVar10);
  }
  if (iVar10 < 0x12) {
    iVar10 = *(int *)(&DAT_00b24144 +
                     ((-(uint)(*(int *)(in_ECX + 0xdb4) != 0) & 0x12) + iVar10) * 0x18);
  }
  else {
    iVar10 = *(int *)(((-(uint)(*(int *)(in_ECX + 0xdb4) != 0) & 4) - 0x90) +
                     DAT_00c79884 + iVar10 * 8);
  }
  puVar4 = (undefined4 *)FUN_00694de0(local_3c,iVar10 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678));
  local_14 = 0;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_00a112c0(1,"random: %s\n",puVar4);
  if (0xf < local_28) {
    uVar6 = local_28 + 1;
    uVar8 = local_3c[0];
    if (0xfff < uVar6) {
      uVar8 = *(uint *)(local_3c[0] - 4);
      uVar6 = local_28 + 0x24;
      if (0x1f < (local_3c[0] - uVar8) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar8,uVar6);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = local_3c[0] & 0xffffff00;
  if (DAT_00c7de78 == 0) {
    puVar7 = &DAT_00c7f618;
  }
  else {
    puVar7 = (uint *)(DAT_00c7de78 + 0x30);
  }
  if (puVar2 != (undefined8 *)0x0) {
    uVar6 = *(uint *)((int)puVar2 + -4);
    uVar8 = *puVar7;
    *puVar7 = *puVar7 - uVar6;
    puVar7[1] = puVar7[1] - (uint)(uVar8 < uVar6);
    free((uint *)((int)puVar2 + -4));
  }
  ExceptionList = local_1c;
  return;
}

