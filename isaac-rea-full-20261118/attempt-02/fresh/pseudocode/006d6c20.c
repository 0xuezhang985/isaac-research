/* Static decompiler output; not original source. Address 0x006d6c20 */

int FUN_006d6c20(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
    iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
            *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
    iVar5 = 0;
    if (0 < iVar3) {
      iVar5 = iVar3;
    }
    return iVar5;
  }
  iVar5 = 0;
  uVar4 = 0;
  uVar1 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
  if (uVar1 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c) + uVar4 * 4);
      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar3 + 0x28) != 1)) {
        iVar2 = *(int *)(iVar3 + 0x28);
        if ((iVar2 - 10U < 0x3de) && (((iVar2 != 0x21 && (iVar2 != 0x11)) && (iVar2 != 0x124)))) {
          if (iVar2 == 0x375) {
            bVar6 = *(int *)(iVar3 + 0x2c) == 10;
          }
          else {
            if ((iVar2 == 0x3c0) || (iVar2 == 0x3c5)) goto LAB_006d6cda;
            bVar6 = iVar2 == 0xf5;
          }
          if (!bVar6) goto LAB_006d6cc0;
        }
      }
      else {
LAB_006d6cc0:
        if ((*(char *)(iVar3 + 0x173) == '\0') && ((*(uint *)(iVar3 + 0x168) & 0x20000000) != 0)) {
          iVar5 = iVar5 + 1;
        }
      }
LAB_006d6cda:
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return iVar5;
}

