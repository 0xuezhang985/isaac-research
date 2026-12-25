/* Static decompiler output; not original source. Address 0x00aaf210 */

void FUN_00aaf210(int param_1)

{
  byte bVar1;
  int in_ECX;
  int iVar2;
  ushort uVar3;
  int in_EDX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  
  uVar4 = 0;
  if (*(int *)(in_ECX + 0x1698) != 0) {
    do {
      uVar8 = (uint)*(ushort *)(*(int *)(in_ECX + 0x169c) + uVar4 * 2);
      bVar1 = *(byte *)(uVar4 + *(int *)(in_ECX + 0x1690));
      uVar10 = (uint)bVar1;
      uVar4 = uVar4 + 1;
      if (uVar8 == 0) {
        iVar2 = *(int *)(in_ECX + 0x16b4);
        uVar8 = (uint)*(ushort *)(in_EDX + 2 + uVar10 * 4);
        uVar9 = *(ushort *)(in_EDX + uVar10 * 4);
        if ((int)(0x10 - uVar8) < iVar2) {
          uVar7 = uVar9 << ((byte)iVar2 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
          *(ushort *)(in_ECX + 0x16b0) = uVar7;
          *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar7;
          *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
               *(undefined1 *)(in_ECX + 0x16b1);
          *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
          iVar5 = (uVar8 - 0x10) + *(int *)(in_ECX + 0x16b4);
          uVar9 = uVar9 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
        }
        else {
          iVar5 = iVar2 + uVar8;
          uVar9 = uVar9 << ((byte)iVar2 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
        }
        *(ushort *)(in_ECX + 0x16b0) = uVar9;
        *(int *)(in_ECX + 0x16b4) = iVar5;
      }
      else {
        iVar2 = (uint)(byte)(&DAT_00b4fa00)[uVar10] * 4;
        uVar6 = (uint)*(ushort *)(iVar2 + 0x406 + in_EDX);
        iVar5 = *(int *)(in_ECX + 0x16b4);
        uVar9 = *(ushort *)(in_EDX + 0x404 + (uint)(byte)(&DAT_00b4fa00)[uVar10] * 4);
        uVar7 = uVar9 << ((byte)iVar5 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
        if ((int)(0x10 - uVar6) < iVar5) {
          *(ushort *)(in_ECX + 0x16b0) = uVar7;
          *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar7;
          *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
               *(undefined1 *)(in_ECX + 0x16b1);
          *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
          uVar7 = uVar9 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
          iVar5 = (uVar6 - 0x10) + *(int *)(in_ECX + 0x16b4);
        }
        else {
          iVar5 = uVar6 + iVar5;
        }
        *(int *)(in_ECX + 0x16b4) = iVar5;
        *(ushort *)(in_ECX + 0x16b0) = uVar7;
        iVar5 = *(int *)(&DAT_00b4f940 + iVar2);
        if (iVar5 != 0) {
          uVar9 = (ushort)bVar1 - (short)*(undefined4 *)(&DAT_00b4f190 + iVar2);
          iVar2 = *(int *)(in_ECX + 0x16b4);
          if (0x10 - iVar5 < iVar2) {
            uVar7 = uVar9 << ((byte)iVar2 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
            *(ushort *)(in_ECX + 0x16b0) = uVar7;
            *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar7;
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                 *(undefined1 *)(in_ECX + 0x16b1);
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            *(ushort *)(in_ECX + 0x16b0) = uVar9 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
            *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + iVar5 + -0x10;
          }
          else {
            *(ushort *)(in_ECX + 0x16b0) =
                 *(ushort *)(in_ECX + 0x16b0) | uVar9 << ((byte)iVar2 & 0x1f);
            *(int *)(in_ECX + 0x16b4) = iVar2 + iVar5;
          }
        }
        uVar10 = uVar8 - 1;
        if (uVar10 < 0x100) {
          bVar1 = (&DAT_00b4faff)[uVar8];
        }
        else {
          bVar1 = (&DAT_00b4fc00)[uVar10 >> 7];
        }
        iVar5 = *(int *)(in_ECX + 0x16b4);
        iVar2 = (uint)bVar1 * 4;
        uVar8 = (uint)*(ushort *)(iVar2 + 2 + param_1);
        uVar9 = *(ushort *)(iVar2 + param_1);
        uVar7 = uVar9 << ((byte)iVar5 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
        if ((int)(0x10 - uVar8) < iVar5) {
          *(ushort *)(in_ECX + 0x16b0) = uVar7;
          *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar7;
          *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
               *(undefined1 *)(in_ECX + 0x16b1);
          *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
          uVar7 = uVar9 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
          iVar5 = (uVar8 - 0x10) + *(int *)(in_ECX + 0x16b4);
        }
        else {
          iVar5 = uVar8 + iVar5;
        }
        *(int *)(in_ECX + 0x16b4) = iVar5;
        *(ushort *)(in_ECX + 0x16b0) = uVar7;
        iVar5 = *(int *)(&DAT_00b4f8c0 + iVar2);
        if (iVar5 != 0) {
          uVar9 = (short)uVar10 - (short)*(undefined4 *)(&DAT_00b4f7c0 + iVar2);
          iVar2 = *(int *)(in_ECX + 0x16b4);
          if (0x10 - iVar5 < iVar2) {
            uVar7 = uVar9 << ((byte)iVar2 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
            *(ushort *)(in_ECX + 0x16b0) = uVar7;
            *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar7;
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                 *(undefined1 *)(in_ECX + 0x16b1);
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            *(ushort *)(in_ECX + 0x16b0) = uVar9 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
            *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + iVar5 + -0x10;
          }
          else {
            *(ushort *)(in_ECX + 0x16b0) =
                 *(ushort *)(in_ECX + 0x16b0) | uVar9 << ((byte)iVar2 & 0x1f);
            *(int *)(in_ECX + 0x16b4) = iVar2 + iVar5;
          }
        }
      }
    } while (uVar4 < *(uint *)(in_ECX + 0x1698));
  }
  uVar9 = *(ushort *)(in_EDX + 0x400);
  uVar7 = *(ushort *)(in_EDX + 0x402);
  iVar2 = *(int *)(in_ECX + 0x16b4);
  uVar3 = uVar9 << ((byte)iVar2 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
  if ((int)(0x10 - (uint)uVar7) < iVar2) {
    *(ushort *)(in_ECX + 0x16b0) = uVar3;
    *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar3;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
         *(undefined1 *)(in_ECX + 0x16b1);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    uVar3 = uVar9 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
    iVar2 = *(int *)(in_ECX + 0x16b4) + -0x10;
  }
  *(uint *)(in_ECX + 0x16b4) = iVar2 + (uint)uVar7;
  *(ushort *)(in_ECX + 0x16b0) = uVar3;
  *(uint *)(in_ECX + 0x16ac) = (uint)*(ushort *)(in_EDX + 0x402);
  return;
}

