/* Static decompiler output; not original source. Address 0x0074b710 */

undefined4 FUN_0074b710(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *DAT_00c71678;
  if (DAT_00c71678[0x9961] == 0x2c) {
    FUN_0074f690(DAT_00c71678[0x60c1]);
  }
  else if (DAT_00c71678[0x60c3] == 2) goto LAB_0074b760;
  iVar2 = FUN_0082d030(0xffffffff);
  if (iVar2 == 0x24) {
    return 0;
  }
LAB_0074b760:
  cVar1 = FUN_0074ea50();
  if (((((cVar1 == '\0') && (iVar4 != 0xb)) && (iVar4 != 0xc)) && (iVar4 != 0xd)) &&
     ((cVar1 = FUN_006f8120(), cVar1 == '\0' || (iVar4 != 7)))) {
    if (((*(byte *)(in_ECX + 0xc) & 2) != 0) &&
       (((iVar4 == 1 || (iVar4 == 3)) || ((iVar4 == 5 || (iVar4 == 7)))))) {
      iVar4 = iVar4 + 1;
    }
    if (((iVar4 != 8) || (cVar1 = FUN_0074bac0(), cVar1 == '\0')) &&
       ((((iVar2 = FUN_00706940(), iVar4 != 6 &&
          ((iVar4 != 5 || (iVar3 = FUN_0071f600(2), iVar3 == 0)))) ||
         ((*(int *)(iVar2 + 0x80) != 3 || (cVar1 = FUN_004217a0(0x30), cVar1 != '\0')))) &&
        ((cVar1 = FUN_006dae20(), cVar1 == '\0' || (iVar4 < *(int *)(iVar2 + 0x40))))))) {
      return 1;
    }
  }
  return 0;
}

