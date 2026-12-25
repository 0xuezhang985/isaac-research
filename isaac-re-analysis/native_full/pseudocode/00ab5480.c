/* Static decompiler output; not original source. Address 0x00ab5480 */

uint FUN_00ab5480(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  bool bVar3;
  
  uVar2 = *(uint *)(in_ECX + 400);
  if ((((*(char *)(uVar2 + 9) != '\0') || (*(char *)(in_ECX + 0x48) != '\0')) ||
      (*(char *)(in_ECX + 0x10a) != '\0')) ||
     ((*(int *)(in_ECX + 0x28) != 3 || (*(int *)(in_ECX + 0x24) != 3)))) goto LAB_00ab555d;
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (iVar1 == 2) {
LAB_00ab5500:
    uVar2 = *(uint *)(in_ECX + 100);
    bVar3 = uVar2 == *(uint *)(&DAT_00b4f288 + iVar1 * 4);
  }
  else {
    if (iVar1 != 0x10) {
      if (((((iVar1 != 6) && (iVar1 != 7)) &&
           ((iVar1 != 8 &&
            ((((iVar1 != 9 && (iVar1 != 10)) && (iVar1 != 0xb)) &&
             ((iVar1 != 0xc && (iVar1 != 0xd)))))))) && (iVar1 != 0xe)) && (iVar1 != 0xf))
      goto LAB_00ab555d;
      goto LAB_00ab5500;
    }
    bVar3 = *(int *)(in_ECX + 100) == 3;
  }
  if ((((bVar3) && (uVar2 = *(uint *)(in_ECX + 0xc4), *(int *)(uVar2 + 8) == 2)) &&
      ((*(int *)(uVar2 + 0x60) == 1 &&
       (((*(int *)(uVar2 + 0xb8) == 1 && (*(int *)(uVar2 + 0xc) < 3)) &&
        (*(int *)(uVar2 + 100) == 1)))))) &&
     ((((*(int *)(uVar2 + 0xbc) == 1 &&
        (iVar1 = *(int *)(in_ECX + 0x118), *(int *)(uVar2 + 0x24) == iVar1)) &&
       (*(int *)(uVar2 + 0x7c) == iVar1)) && (*(int *)(uVar2 + 0xd4) == iVar1)))) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
LAB_00ab555d:
  return uVar2 & 0xffffff00;
}

