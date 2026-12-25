/* Static decompiler output; not original source. Address 0x00aae060 */

void FUN_00aae060(void)

{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  int in_ECX;
  uint uVar11;
  int *in_EDX;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int local_28;
  
  iVar4 = in_EDX[1];
  piVar12 = (int *)in_EDX[2];
  iVar5 = *in_EDX;
  iVar14 = *piVar12;
  uVar15 = piVar12[4];
  iVar6 = piVar12[1];
  iVar7 = piVar12[2];
  *(undefined4 *)(in_ECX + 0xb34) = 0;
  *(undefined4 *)(in_ECX + 0xb38) = 0;
  *(undefined4 *)(in_ECX + 0xb3c) = 0;
  *(undefined4 *)(in_ECX + 0xb40) = 0;
  *(undefined4 *)(in_ECX + 0xb44) = 0;
  *(undefined4 *)(in_ECX + 0xb48) = 0;
  *(undefined4 *)(in_ECX + 0xb4c) = 0;
  *(undefined4 *)(in_ECX + 0xb50) = 0;
  *(undefined2 *)(iVar5 + 2 + *(int *)(in_ECX + 0xb54 + *(int *)(in_ECX + 0x144c) * 4) * 4) = 0;
  local_28 = *(int *)(in_ECX + 0x144c) + 1;
  if (local_28 < 0x23d) {
    piVar12 = (int *)(in_ECX + 0xb54 + local_28 * 4);
    local_28 = 0x23d - local_28;
    iVar16 = 0;
    do {
      iVar8 = *piVar12;
      puVar9 = (ushort *)(iVar8 * 4 + iVar5);
      uVar11 = *(ushort *)(iVar5 + 2 + (uint)puVar9[1] * 4) + 1;
      iVar13 = iVar16 + 1;
      uVar10 = uVar15;
      if ((int)uVar11 <= (int)uVar15) {
        iVar13 = iVar16;
        uVar10 = uVar11;
      }
      puVar9[1] = (ushort)uVar10;
      if (iVar8 <= iVar4) {
        psVar1 = (short *)(in_ECX + 0xb34 + uVar10 * 2);
        *psVar1 = *psVar1 + 1;
        iVar16 = 0;
        if (iVar7 <= iVar8) {
          iVar16 = *(int *)(iVar6 + (iVar8 - iVar7) * 4);
        }
        uVar2 = *puVar9;
        *(int *)(in_ECX + 0x16a0) = *(int *)(in_ECX + 0x16a0) + (uVar10 + iVar16) * (uint)uVar2;
        if (iVar14 != 0) {
          *(int *)(in_ECX + 0x16a4) =
               *(int *)(in_ECX + 0x16a4) +
               ((uint)*(ushort *)(iVar8 * 4 + 2 + iVar14) + iVar16) * (uint)uVar2;
        }
      }
      piVar12 = piVar12 + 1;
      local_28 = local_28 + -1;
      iVar16 = iVar13;
    } while (local_28 != 0);
    if (iVar13 != 0) {
      puVar9 = (ushort *)(in_ECX + (uVar15 + 0x59a) * 2);
      do {
        psVar1 = (short *)(in_ECX + (uVar15 + 0x599) * 2);
        sVar3 = *(short *)(in_ECX + (uVar15 + 0x599) * 2);
        uVar10 = uVar15;
        while (uVar10 = uVar10 - 1, sVar3 == 0) {
          psVar1 = psVar1 + -1;
          sVar3 = *psVar1;
        }
        psVar1 = (short *)(in_ECX + 0xb36 + uVar10 * 2);
        *psVar1 = *psVar1 + 2;
        psVar1 = (short *)(in_ECX + 0xb34 + uVar10 * 2);
        *psVar1 = *psVar1 + -1;
        iVar13 = iVar13 + -2;
        *puVar9 = *puVar9 - 1;
      } while (0 < iVar13);
      iVar14 = 0x23d;
      for (; uVar15 != 0; uVar15 = uVar15 - 1) {
        uVar10 = (uint)*puVar9;
        if (uVar10 != 0) {
          piVar12 = (int *)(in_ECX + (iVar14 + 0x2d5) * 4);
          do {
            iVar14 = iVar14 + -1;
            piVar12 = piVar12 + -1;
            iVar6 = *piVar12;
            if (iVar6 <= iVar4) {
              if (*(ushort *)(iVar5 + 2 + iVar6 * 4) != uVar15) {
                *(int *)(in_ECX + 0x16a0) =
                     *(int *)(in_ECX + 0x16a0) +
                     (uVar15 - *(ushort *)(iVar5 + 2 + iVar6 * 4)) *
                     (uint)*(ushort *)(iVar5 + iVar6 * 4);
                *(short *)(iVar5 + 2 + iVar6 * 4) = (short)uVar15;
              }
              uVar10 = uVar10 - 1;
            }
          } while (uVar10 != 0);
        }
        puVar9 = puVar9 + -1;
      }
    }
  }
  return;
}

