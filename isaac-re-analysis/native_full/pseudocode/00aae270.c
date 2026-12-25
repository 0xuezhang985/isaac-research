/* Static decompiler output; not original source. Address 0x00aae270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aae270(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  int *in_EDX;
  int iVar13;
  uint uVar14;
  byte bVar15;
  short *psVar16;
  int iVar17;
  int local_30;
  ushort auStack_28 [16];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar13 = -1;
  iVar3 = *in_EDX;
  iVar17 = *(int *)in_EDX[2];
  local_30 = ((int *)in_EDX[2])[3];
  iVar7 = 0;
  iVar10 = 0;
  *(undefined4 *)(in_ECX + 0x1448) = 0;
  *(undefined4 *)(in_ECX + 0x144c) = 0x23d;
  if (0 < local_30) {
    do {
      if (*(short *)(iVar3 + iVar10 * 4) == 0) {
        *(undefined2 *)(iVar3 + 2 + iVar10 * 4) = 0;
      }
      else {
        *(int *)(in_ECX + 0x1448) = *(int *)(in_ECX + 0x1448) + 1;
        *(int *)(in_ECX + 0xb54 + *(int *)(in_ECX + 0x1448) * 4) = iVar10;
        *(undefined1 *)(in_ECX + 0x1450 + iVar10) = 0;
        iVar13 = iVar10;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < local_30);
    iVar7 = *(int *)(in_ECX + 0x1448);
    if (1 < iVar7) goto LAB_00aae35d;
  }
  do {
    iVar6 = iVar13 + 1;
    iVar10 = iVar13 + 1;
    if (1 < iVar13) {
      iVar6 = iVar13;
      iVar10 = 0;
    }
    iVar13 = iVar6;
    *(int *)(in_ECX + 0x1448) = iVar7 + 1;
    *(int *)(in_ECX + 0xb54 + (iVar7 + 1) * 4) = iVar10;
    *(undefined2 *)(iVar3 + iVar10 * 4) = 1;
    *(undefined1 *)(in_ECX + 0x1450 + iVar10) = 0;
    *(int *)(in_ECX + 0x16a0) = *(int *)(in_ECX + 0x16a0) + -1;
    if (iVar17 != 0) {
      *(int *)(in_ECX + 0x16a4) =
           *(int *)(in_ECX + 0x16a4) - (uint)*(ushort *)(iVar17 + 2 + iVar10 * 4);
    }
    iVar7 = *(int *)(in_ECX + 0x1448);
  } while (iVar7 < 2);
LAB_00aae35d:
  in_EDX[1] = iVar13;
  for (iVar17 = *(int *)(in_ECX + 0x1448) / 2; 0 < iVar17; iVar17 = iVar17 + -1) {
    FUN_00aadf90(iVar17);
  }
  iVar17 = *(int *)(in_ECX + 0x1448);
  do {
    uVar4 = *(undefined4 *)(in_ECX + 0xb54 + iVar17 * 4);
    iVar7 = *(int *)(in_ECX + 0xb58);
    *(int *)(in_ECX + 0x1448) = iVar17 + -1;
    *(undefined4 *)(in_ECX + 0xb58) = uVar4;
    FUN_00aadf90(1);
    *(int *)(in_ECX + 0x144c) = *(int *)(in_ECX + 0x144c) + -1;
    iVar17 = *(int *)(in_ECX + 0xb58);
    psVar16 = (short *)(iVar3 + iVar17 * 4);
    *(int *)(in_ECX + 0xb54 + *(int *)(in_ECX + 0x144c) * 4) = iVar7;
    *(int *)(in_ECX + 0x144c) = *(int *)(in_ECX + 0x144c) + -1;
    *(int *)(in_ECX + 0xb54 + *(int *)(in_ECX + 0x144c) * 4) = iVar17;
    *(short *)(iVar3 + local_30 * 4) = *psVar16 + *(short *)(iVar3 + iVar7 * 4);
    bVar1 = *(byte *)(in_ECX + 0x1450 + iVar17);
    bVar15 = *(byte *)(in_ECX + 0x1450 + iVar7);
    if (bVar15 < bVar1) {
      bVar15 = bVar1;
    }
    *(byte *)(in_ECX + 0x1450 + local_30) = bVar15 + 1;
    psVar16[1] = (short)local_30;
    *(short *)(iVar3 + 2 + iVar7 * 4) = (short)local_30;
    *(int *)(in_ECX + 0xb58) = local_30;
    FUN_00aadf90(1);
    iVar17 = *(int *)(in_ECX + 0x1448);
    local_30 = local_30 + 1;
  } while (1 < iVar17);
  *(int *)(in_ECX + 0x144c) = *(int *)(in_ECX + 0x144c) + -1;
  *(undefined4 *)(in_ECX + 0xb54 + *(int *)(in_ECX + 0x144c) * 4) = *(undefined4 *)(in_ECX + 0xb58);
  FUN_00aae060();
  uVar12 = 0;
  psVar16 = (short *)(in_ECX + 0xb34);
  iVar17 = 1;
  do {
    sVar2 = *psVar16;
    psVar16 = psVar16 + 1;
    uVar12 = (sVar2 + uVar12) * 2;
    auStack_28[iVar17] = uVar12;
    iVar17 = iVar17 + 1;
  } while (iVar17 < 0x10);
  iVar17 = 0;
  if (-1 < iVar13) {
    do {
      uVar14 = (uint)*(ushort *)(iVar3 + 2 + iVar17 * 4);
      if (uVar14 != 0) {
        uVar8 = (uint)auStack_28[uVar14];
        auStack_28[uVar14] = auStack_28[uVar14] + 1;
        uVar5 = 0;
        do {
          uVar9 = uVar5;
          uVar14 = uVar14 - 1;
          uVar11 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
          uVar5 = (uVar9 | uVar11) * 2;
        } while (0 < (int)uVar14);
        *(ushort *)(iVar3 + iVar17 * 4) = (ushort)uVar9 | (ushort)uVar11;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 <= iVar13);
  }
  return;
}

