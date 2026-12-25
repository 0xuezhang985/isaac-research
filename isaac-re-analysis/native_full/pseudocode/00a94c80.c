/* Static decompiler output; not original source. Address 0x00a94c80 */

void FUN_00a94c80(void)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  bool bVar13;
  
  uVar9 = *(uint *)(in_ECX + 0x68);
  if (((uVar9 & 0x100000) != 0) && (*(code **)(in_ECX + 0x58) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x58))();
    uVar9 = *(uint *)(in_ECX + 0x68);
  }
  piVar1 = (int *)(in_ECX + 0xf8);
  if ((uVar9 & 0x8000) != 0) {
    FUN_00a64320(*(undefined4 *)(in_ECX + 100));
    uVar9 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar9 & 0x10000) != 0) {
    FUN_00a642e0();
    uVar9 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar9 & 4) == 0) goto LAB_00a94e4c;
  cVar2 = *(char *)(in_ECX + 0x11f);
  pbVar6 = (byte *)(*(int *)(in_ECX + 0xe4) + 1);
  if ((*(char *)(in_ECX + 0x101) != '\b') || (*(char *)(in_ECX + 0x102) != '\x01'))
  goto LAB_00a94e4c;
  pbVar12 = pbVar6;
  if (cVar2 == '\x01') {
    iVar11 = *piVar1;
    uVar9 = 0;
    uVar5 = 0x80;
    if (iVar11 != 0) {
      do {
        uVar10 = uVar9 | uVar5;
        if (*pbVar6 == 0) {
          uVar10 = uVar9;
        }
        if (uVar5 < 2) {
          *pbVar12 = (byte)uVar10;
          uVar5 = 0x80;
          pbVar12 = pbVar12 + 1;
          uVar10 = 0;
        }
        else {
          uVar5 = (int)uVar5 >> 1;
        }
        bVar8 = (byte)uVar10;
        iVar11 = iVar11 + -1;
        pbVar6 = pbVar6 + 1;
        uVar9 = uVar10;
      } while (iVar11 != 0);
      bVar13 = uVar5 == 0x80;
LAB_00a94e0e:
      if (!bVar13) {
        *pbVar12 = bVar8;
      }
    }
  }
  else if (cVar2 == '\x02') {
    iVar11 = *piVar1;
    uVar9 = 0;
    iVar4 = 6;
    if (iVar11 != 0) {
      do {
        uVar9 = uVar9 | (*pbVar6 & 3) << ((byte)iVar4 & 0x1f);
        if (iVar4 == 0) {
          *pbVar12 = (byte)uVar9;
          iVar4 = 6;
          pbVar12 = pbVar12 + 1;
          uVar9 = 0;
        }
        else {
          iVar4 = iVar4 + -2;
        }
        bVar8 = (byte)uVar9;
        pbVar6 = pbVar6 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      bVar13 = iVar4 == 6;
      goto LAB_00a94e0e;
    }
  }
  else if (cVar2 == '\x04') {
    iVar11 = *piVar1;
    uVar9 = 0;
    iVar4 = 4;
    if (iVar11 != 0) {
      do {
        uVar9 = uVar9 | (*pbVar6 & 0xf) << ((byte)iVar4 & 0x1f);
        if (iVar4 == 0) {
          *pbVar12 = (byte)uVar9;
          iVar4 = 4;
          pbVar12 = pbVar12 + 1;
          uVar9 = 0;
        }
        else {
          iVar4 = iVar4 + -4;
        }
        bVar8 = (byte)uVar9;
        pbVar6 = pbVar6 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      bVar13 = iVar4 == 4;
      goto LAB_00a94e0e;
    }
  }
  bVar8 = cVar2 * *(char *)(in_ECX + 0x102);
  *(char *)(in_ECX + 0x101) = cVar2;
  *(byte *)(in_ECX + 0x103) = bVar8;
  *(uint *)(in_ECX + 0xfc) = (uint)bVar8 * *(int *)(in_ECX + 0xf8) + 7 >> 3;
  uVar9 = *(uint *)(in_ECX + 0x68);
LAB_00a94e4c:
  if ((uVar9 & 8) != 0) {
    FUN_00a94f10(in_ECX + 0x179);
    uVar9 = *(uint *)(in_ECX + 0x68);
  }
  if (((uVar9 & 0x10) != 0) && (*(char *)(in_ECX + 0x101) == '\x10')) {
    iVar11 = (uint)*(byte *)(in_ECX + 0x102) * *(int *)(in_ECX + 0xf8);
    puVar7 = (undefined1 *)(*(int *)(in_ECX + 0xe4) + 1);
    if (iVar11 != 0) {
      do {
        uVar3 = *puVar7;
        *puVar7 = puVar7[1];
        puVar7[1] = uVar3;
        iVar11 = iVar11 + -1;
        puVar7 = puVar7 + 2;
      } while (iVar11 != 0);
      uVar9 = *(uint *)(in_ECX + 0x68);
    }
  }
  if ((uVar9 & 0x80000) != 0) {
    FUN_00a952b0();
    uVar9 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar9 & 0x20000) != 0) {
    FUN_00a951b0();
    uVar9 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar9 & 1) != 0) {
    FUN_00a64550();
    uVar9 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar9 & 0x20) != 0) {
    FUN_00a64260();
  }
  return;
}

