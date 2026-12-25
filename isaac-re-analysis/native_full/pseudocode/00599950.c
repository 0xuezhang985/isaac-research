/* Static decompiler output; not original source. Address 0x00599950 */

int FUN_00599950(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
  if (iVar4 != 0) {
    piVar2 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
    do {
      if (*(int *)(in_ECX + 0x2c) == 2) {
        iVar1 = *(int *)(*piVar2 + 0x28);
        if ((iVar1 == 0xd) || (iVar1 == 0x3d)) {
LAB_00599996:
          iVar3 = iVar3 + 1;
        }
      }
      else if ((*(int *)(in_ECX + 0x2c) == 3) && (*(int *)(*piVar2 + 0x28) == 0x333))
      goto LAB_00599996;
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar3;
}

