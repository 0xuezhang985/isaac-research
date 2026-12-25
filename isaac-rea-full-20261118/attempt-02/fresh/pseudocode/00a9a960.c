/* Static decompiler output; not original source. Address 0x00a9a960 */

void FUN_00a9a960(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined1 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int *in_ECX;
  byte bVar9;
  int in_EDX;
  undefined1 *puVar10;
  int iVar11;
  ushort uVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int iVar15;
  char *pcVar16;
  
  iVar2 = *in_ECX;
  if ((char)in_ECX[2] == '\0') {
    if (param_1 == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(ushort *)(param_1 + 8);
    }
    bVar9 = *(byte *)((int)in_ECX + 9);
    if (bVar9 < 8) {
      if (bVar9 == 1) {
        uVar12 = uVar12 * 0xff;
        pcVar16 = (char *)(in_EDX + -1 + iVar2);
        pbVar6 = (byte *)((iVar2 - 1U >> 3) + in_EDX);
        iVar11 = 7 - (iVar2 - 1U & 7);
        for (iVar15 = iVar2; iVar15 != 0; iVar15 = iVar15 + -1) {
          *pcVar16 = -((*pbVar6 >> ((byte)iVar11 & 0x1f) & 1) != 0);
          if (iVar11 == 7) {
            iVar11 = 0;
            pbVar6 = pbVar6 + -1;
          }
          else {
            iVar11 = iVar11 + 1;
          }
          pcVar16 = pcVar16 + -1;
        }
      }
      else if (bVar9 == 2) {
        uVar12 = uVar12 * 0x55;
        pbVar6 = (byte *)(in_EDX + -1 + iVar2);
        pbVar13 = (byte *)((iVar2 - 1U >> 2) + in_EDX);
        iVar11 = (3 - (iVar2 - 1U & 3)) * 2;
        for (iVar15 = iVar2; iVar15 != 0; iVar15 = iVar15 + -1) {
          bVar9 = *pbVar13 >> ((byte)iVar11 & 0x1f) & 3;
          *pbVar6 = ((bVar9 << 2 | bVar9) << 2 | bVar9) << 2 | bVar9;
          if (iVar11 == 6) {
            iVar11 = 0;
            pbVar13 = pbVar13 + -1;
          }
          else {
            iVar11 = iVar11 + 2;
          }
          pbVar6 = pbVar6 + -1;
        }
      }
      else if (bVar9 == 4) {
        uVar12 = uVar12 * 0x11;
        pbVar6 = (byte *)(in_EDX + -1 + iVar2);
        pbVar13 = (byte *)((iVar2 - 1U >> 1) + in_EDX);
        iVar11 = (iVar2 - 1U & 1) * -4 + 4;
        for (iVar15 = iVar2; iVar15 != 0; iVar15 = iVar15 + -1) {
          bVar9 = *pbVar13 >> ((byte)iVar11 & 0x1f);
          *pbVar6 = bVar9 << 4 | bVar9 & 0xf;
          pbVar6 = pbVar6 + -1;
          pbVar7 = pbVar13 + -1;
          if (iVar11 != 4) {
            pbVar7 = pbVar13;
          }
          iVar8 = 0;
          if (iVar11 != 4) {
            iVar8 = 4;
          }
          pbVar13 = pbVar7;
          iVar11 = iVar8;
        }
      }
      *(undefined1 *)((int)in_ECX + 9) = 8;
      bVar9 = 8;
      *(undefined1 *)((int)in_ECX + 0xb) = 8;
      in_ECX[1] = iVar2;
    }
    if (param_1 == 0) {
      return;
    }
    if (bVar9 == 8) {
      pbVar6 = (byte *)(in_EDX + -1 + iVar2);
      pcVar16 = (char *)(in_EDX + -1 + iVar2 * 2);
      for (iVar15 = iVar2; iVar15 != 0; iVar15 = iVar15 + -1) {
        *pcVar16 = -(*pbVar6 != uVar12);
        pcVar16[-1] = *pbVar6;
        pbVar6 = pbVar6 + -1;
        pcVar16 = pcVar16 + -2;
      }
    }
    else if (bVar9 == 0x10) {
      pcVar16 = (char *)(in_EDX + -1 + in_ECX[1]);
      pcVar4 = (char *)(in_ECX[1] * 2 + -1 + in_EDX);
      for (iVar15 = iVar2; iVar15 != 0; iVar15 = iVar15 + -1) {
        cVar3 = -(CONCAT11(pcVar16[-1],*pcVar16) != uVar12);
        *pcVar4 = cVar3;
        pcVar4[-1] = cVar3;
        pcVar4[-2] = *pcVar16;
        pcVar4[-3] = pcVar16[-1];
        pcVar16 = pcVar16 + -2;
        pcVar4 = pcVar4 + -4;
      }
    }
    *(undefined1 *)(in_ECX + 2) = 4;
    bVar9 = *(char *)((int)in_ECX + 9) * '\x02';
    *(undefined1 *)((int)in_ECX + 10) = 2;
  }
  else {
    if ((char)in_ECX[2] != '\x02') {
      return;
    }
    if (param_1 == 0) {
      return;
    }
    if (*(char *)((int)in_ECX + 9) == '\b') {
      pbVar6 = (byte *)(in_EDX + -1 + in_ECX[1]);
      puVar14 = (undefined1 *)(in_EDX + -1 + iVar2 * 4);
      for (iVar15 = iVar2; iVar15 != 0; iVar15 = iVar15 + -1) {
        if ((((ushort)pbVar6[-2] == *(ushort *)(param_1 + 2)) &&
            ((ushort)pbVar6[-1] == *(ushort *)(param_1 + 4))) &&
           ((ushort)*pbVar6 == *(ushort *)(param_1 + 6))) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0xff;
        }
        *puVar14 = uVar5;
        puVar14[-1] = *pbVar6;
        puVar14[-2] = pbVar6[-1];
        pbVar13 = pbVar6 + -2;
        pbVar6 = pbVar6 + -3;
        puVar14[-3] = *pbVar13;
        puVar14 = puVar14 + -4;
      }
    }
    else if (*(char *)((int)in_ECX + 9) == '\x10') {
      puVar10 = (undefined1 *)(in_EDX + -1 + in_ECX[1]);
      puVar14 = (undefined1 *)(in_EDX + -1 + iVar2 * 8);
      for (iVar15 = iVar2; iVar15 != 0; iVar15 = iVar15 + -1) {
        if (((CONCAT11(puVar10[-5],puVar10[-4]) == *(short *)(param_1 + 2)) &&
            (CONCAT11(puVar10[-3],puVar10[-2]) == *(short *)(param_1 + 4))) &&
           (CONCAT11(puVar10[-1],*puVar10) == *(short *)(param_1 + 6))) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0xff;
        }
        *puVar14 = uVar5;
        puVar14[-1] = uVar5;
        puVar14[-2] = *puVar10;
        puVar14[-3] = puVar10[-1];
        puVar14[-4] = puVar10[-2];
        puVar14[-5] = puVar10[-3];
        puVar14[-6] = puVar10[-4];
        puVar1 = puVar10 + -5;
        puVar10 = puVar10 + -6;
        puVar14[-7] = *puVar1;
        puVar14 = puVar14 + -8;
      }
    }
    *(undefined1 *)(in_ECX + 2) = 6;
    *(undefined1 *)((int)in_ECX + 10) = 4;
    bVar9 = *(char *)((int)in_ECX + 9) << 2;
  }
  *(byte *)((int)in_ECX + 0xb) = bVar9;
  in_ECX[1] = (uint)bVar9 * iVar2 >> 3;
  return;
}

