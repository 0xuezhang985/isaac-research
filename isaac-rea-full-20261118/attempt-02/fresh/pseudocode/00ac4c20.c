/* Static decompiler output; not original source. Address 0x00ac4c20 */

uint FUN_00ac4c20(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  byte bVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  byte bVar11;
  byte *in_EDX;
  uint uVar12;
  int iVar13;
  
  iVar3 = in_ECX[0x6a];
  iVar10 = *(int *)(iVar3 + 0x18);
  if (iVar10 < 0x8000) {
    do {
      piVar1 = (int *)(iVar3 + 0x1c);
      *piVar1 = *piVar1 + -1;
      iVar10 = *(int *)(iVar3 + 0x1c);
      if (*piVar1 < 0) {
        if (in_ECX[99] == 0) {
          puVar4 = (undefined4 *)in_ECX[6];
          if ((puVar4[1] == 0) && (cVar6 = (*(code *)puVar4[3])(), cVar6 == '\0')) {
            *(undefined4 *)(*in_ECX + 0x14) = 0x19;
            (**(code **)*in_ECX)();
          }
          puVar4[1] = puVar4[1] + -1;
          uVar9 = (uint)*(byte *)*puVar4;
          *puVar4 = (byte *)*puVar4 + 1;
          if (uVar9 == 0xff) {
            do {
              puVar4 = (undefined4 *)in_ECX[6];
              if ((puVar4[1] == 0) && (cVar6 = (*(code *)puVar4[3])(), cVar6 == '\0')) {
                *(undefined4 *)(*in_ECX + 0x14) = 0x19;
                (**(code **)*in_ECX)();
              }
              puVar4[1] = puVar4[1] + -1;
              bVar8 = *(byte *)*puVar4;
              *puVar4 = (byte *)*puVar4 + 1;
            } while (bVar8 == 0xff);
            if (bVar8 != 0) {
              in_ECX[99] = (uint)bVar8;
              goto LAB_00ac4cfe;
            }
            uVar9 = 0xff;
          }
        }
        else {
LAB_00ac4cfe:
          uVar9 = 0;
        }
        iVar5 = *(int *)(iVar3 + 0x1c);
        iVar10 = iVar5 + 8;
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) << 8 | uVar9;
        *(int *)(iVar3 + 0x1c) = iVar10;
        if (iVar10 < 0) {
          iVar10 = iVar5 + 9;
          *(int *)(iVar3 + 0x1c) = iVar10;
          if (iVar10 == 0) {
            *(undefined4 *)(iVar3 + 0x18) = 0x8000;
            iVar10 = 0;
          }
        }
      }
      bVar8 = (byte)iVar10;
      iVar10 = *(int *)(iVar3 + 0x18) * 2;
      *(int *)(iVar3 + 0x18) = iVar10;
    } while (iVar10 < 0x8000);
  }
  else {
    bVar8 = (byte)*(undefined4 *)(iVar3 + 0x1c);
  }
  bVar2 = *in_EDX;
  uVar9 = (uint)bVar2;
  iVar5 = *(int *)(&DAT_00b5f820 + (uVar9 & 0x7f) * 4);
  iVar7 = iVar5 >> 0x10;
  iVar10 = iVar10 - iVar7;
  *(int *)(iVar3 + 0x18) = iVar10;
  iVar13 = iVar10 << (bVar8 & 0x1f);
  bVar8 = (byte)((uint)iVar5 >> 8);
  if (iVar13 <= *(int *)(iVar3 + 0x14)) {
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) - iVar13;
    *(int *)(iVar3 + 0x18) = iVar7;
    if (iVar7 <= iVar10) {
      bVar8 = (byte)iVar5;
      uVar9 = uVar9 ^ 0x80;
    }
    *in_EDX = bVar8 ^ bVar2 & 0x80;
    return uVar9 >> 7;
  }
  if (iVar10 < 0x8000) {
    uVar12 = CONCAT11((byte)iVar5,bVar2) & 0xffffff80;
    bVar11 = (byte)uVar12;
    if (iVar10 < iVar7) {
      *in_EDX = bVar11 ^ (byte)(uVar12 >> 8);
      return (uVar9 ^ 0x80) >> 7;
    }
    *in_EDX = bVar11 ^ bVar8;
  }
  return (uint)(bVar2 >> 7);
}

