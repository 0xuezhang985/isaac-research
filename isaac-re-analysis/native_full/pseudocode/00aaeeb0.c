/* Static decompiler output; not original source. Address 0x00aaeeb0 */

void FUN_00aaeeb0(int param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  byte bVar4;
  int in_ECX;
  ushort *puVar5;
  byte *pbVar6;
  ushort uVar7;
  int in_EDX;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  
  iVar10 = 0;
  if (*(int *)(in_ECX + 0x7c) < 1) {
    uVar9 = param_1 + 5;
    uVar14 = uVar9;
  }
  else {
    if (*(char *)(in_ECX + 0x1c) == '\x02') {
      iVar12 = 0;
      puVar5 = (ushort *)(in_ECX + 0xac);
      iVar8 = 0x3c;
      do {
        iVar11 = iVar8;
        iVar12 = iVar12 + (uint)puVar5[-2];
        iVar10 = iVar10 + (uint)*puVar5;
        iVar8 = iVar11 + -1;
        puVar5 = puVar5 + 4;
      } while (iVar8 != 0);
      iVar13 = 0;
      iVar8 = 0;
      iVar11 = iVar11 + 0x3f;
      puVar5 = (ushort *)(in_ECX + 0x290);
      do {
        iVar13 = iVar13 + (uint)puVar5[-2];
        iVar8 = iVar8 + (uint)*puVar5;
        iVar11 = iVar11 + -1;
        puVar5 = puVar5 + 4;
      } while (iVar11 != 0);
      *(bool *)(in_ECX + 0x1c) =
           (uint)*(ushort *)(in_ECX + 0x90) + (uint)*(ushort *)(in_ECX + 0x8c) +
           (uint)*(ushort *)(in_ECX + 0x94) + (uint)*(ushort *)(in_ECX + 0x98) +
           (uint)*(ushort *)(in_ECX + 0x9c) + (uint)*(ushort *)(in_ECX + 0xa0) +
           (uint)*(ushort *)(in_ECX + 0xa4) + iVar8 + iVar13 <=
           (uint)*(ushort *)(in_ECX + 0x288) + iVar10 + iVar12 >> 2;
    }
    FUN_00aae270();
    FUN_00aae270();
    FUN_00aae510(*(undefined4 *)(in_ECX + 0xb14));
    FUN_00aae510(*(undefined4 *)(in_ECX + 0xb20));
    FUN_00aae270();
    iVar10 = 0x12;
    pbVar6 = &DAT_00b4f760;
    do {
      if (*(short *)(in_ECX + 0xa76 + (uint)pbVar6[2] * 4) != 0) break;
      if (*(short *)(in_ECX + 0xa76 + (uint)pbVar6[1] * 4) != 0) {
        iVar10 = iVar10 + -1;
        break;
      }
      if (*(short *)(in_ECX + 0xa76 + (uint)*pbVar6 * 4) != 0) {
        iVar10 = iVar10 + -2;
        break;
      }
      if (*(short *)(in_ECX + 0xa76 + (uint)pbVar6[-1] * 4) != 0) {
        iVar10 = iVar10 + -3;
        break;
      }
      pbVar6 = pbVar6 + -4;
      iVar10 = iVar10 + -4;
    } while (0xb4f750 < (int)pbVar6);
    *(int *)(in_ECX + 0x16a0) = *(int *)(in_ECX + 0x16a0) + iVar10 * 3 + 0x11;
    uVar9 = *(int *)(in_ECX + 0x16a4) + 10U >> 3;
    uVar3 = *(int *)(in_ECX + 0x16a0) + 10U >> 3;
    uVar14 = uVar9;
    if (uVar3 < uVar9) {
      uVar14 = uVar3;
    }
  }
  if ((uVar14 < param_1 + 4U) || (in_EDX == 0)) {
    iVar8 = *(int *)(in_ECX + 0x16b4);
    bVar4 = (byte)iVar8;
    sVar2 = (short)param_2;
    if (uVar9 == uVar14) {
      if (iVar8 < 0xe) {
        *(int *)(in_ECX + 0x16b4) = iVar8 + 3;
        uVar7 = sVar2 + 2 << (bVar4 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
      }
      else {
        uVar7 = sVar2 + 2U << (bVar4 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
        *(ushort *)(in_ECX + 0x16b0) = uVar7;
        *(char *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) = (char)uVar7;
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
             *(undefined1 *)(in_ECX + 0x16b1);
        uVar1 = *(undefined2 *)(in_ECX + 0x16b4);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -0xd;
        uVar7 = (ushort)(sVar2 + 2U) >> (0x10U - (char)uVar1 & 0x1f);
      }
      *(ushort *)(in_ECX + 0x16b0) = uVar7;
      FUN_00aaf210(&DAT_00b4f210);
    }
    else {
      if (iVar8 < 0xe) {
        *(int *)(in_ECX + 0x16b4) = iVar8 + 3;
        uVar7 = sVar2 + 4 << (bVar4 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
      }
      else {
        uVar7 = sVar2 + 4U << (bVar4 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
        *(ushort *)(in_ECX + 0x16b0) = uVar7;
        *(char *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) = (char)uVar7;
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
             *(undefined1 *)(in_ECX + 0x16b1);
        uVar1 = *(undefined2 *)(in_ECX + 0x16b4);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
        *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -0xd;
        uVar7 = (ushort)(sVar2 + 4U) >> (0x10U - (char)uVar1 & 0x1f);
      }
      *(ushort *)(in_ECX + 0x16b0) = uVar7;
      FUN_00aaeb30(*(int *)(in_ECX + 0xb20) + 1,iVar10 + 1);
      FUN_00aaf210(in_ECX + 0x980);
    }
  }
  else {
    FUN_00aaeda0(param_1,param_2);
  }
  FUN_00aadf00();
  if (param_2 != 0) {
    FUN_00aaf650();
  }
  return;
}

