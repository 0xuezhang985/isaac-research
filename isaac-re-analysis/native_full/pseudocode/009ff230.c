/* Static decompiler output; not original source. Address 0x009ff230 */

uint FUN_009ff230(void)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(in_ECX + 4);
  uVar5 = *(uint *)(in_ECX + 0x30);
  if (iVar7 == 0) {
LAB_009ff265:
    iVar6 = 0;
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x28) != 1)) {
LAB_009ff273:
      iVar7 = 0;
    }
  }
  else {
    iVar6 = iVar7;
    if (*(int *)(iVar7 + 0x28) != 1) {
      if (*(int *)(iVar7 + 0x28) != 3) goto LAB_009ff265;
      iVar6 = *(int *)(iVar7 + 0x410);
      goto LAB_009ff273;
    }
  }
  bVar1 = *(byte *)(in_ECX + 0x34);
  uVar2 = *(uint *)(in_ECX + 0x34);
  if ((((uVar5 == 0xb) || (iVar6 == 0)) || (cVar4 = FUN_007706e0(0x34,0), cVar4 == '\0')) ||
     (cVar4 = FUN_007706e0(0xa8,0), cVar4 != '\0')) {
    bVar3 = false;
    if ((uVar5 != 0xb) && (iVar6 != 0)) goto LAB_009ff2f1;
  }
  else {
    bVar3 = true;
LAB_009ff2f1:
    uVar5 = FUN_007706e0(0xa8,0);
    if ((char)uVar5 != '\0') {
      uVar5 = CONCAT31((int3)(uVar5 >> 8),1);
      goto LAB_009ff309;
    }
  }
  uVar5 = uVar5 & 0xffffff00;
LAB_009ff309:
  if (((((bVar1 & 1) == 0) && ((uVar2 >> 1 & 1) == 0)) &&
      (((uVar2 >> 2 & 1) == 0 && ((uVar2 >> 3 & 1) == 0)))) &&
     (((((!bVar3 && ((char)uVar5 == '\0')) || (iVar7 == 0)) || (*(int *)(iVar7 + 0x1410) == 0)) &&
      ((uVar5 = *(uint *)(in_ECX + 0x44), uVar5 == 0 || (*(char *)(uVar5 + 0x466) == '\0')))))) {
    return uVar5 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}

