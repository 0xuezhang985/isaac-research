/* Static decompiler output; not original source. Address 0x009b9380 */

int FUN_009b9380(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_8;
  
  iVar5 = *in_ECX;
  local_8 = 0;
  if (in_ECX[1] - iVar5 >> 2 != 0) {
    do {
      iVar5 = *(int *)(iVar5 + local_8 * 4);
      iVar1 = *(int *)(iVar5 + 0x1e68);
      if ((((iVar1 == 0) || (*(int *)(iVar1 + 0x161c) == -1)) ||
          (*(int *)(iVar5 + 0x161c) <= *(int *)(iVar1 + 0x161c))) || (iVar1 == iVar5)) {
        piVar3 = *(int **)(DAT_00c7169c + 0x4b3d8);
        if (piVar3 == *(int **)(DAT_00c7169c + 0x4b3dc)) {
          return iVar5;
        }
        uVar6 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar3 >> 2;
        uVar4 = 0;
        if (uVar6 == 0) {
          return iVar5;
        }
        while (*(int *)(*piVar3 + 0xc) != *(int *)(iVar5 + 0x1618)) {
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 1;
          if (uVar6 <= uVar4) {
            return iVar5;
          }
        }
        cVar2 = (**(code **)(*(int *)(*piVar3 + 0x370) + 0x14))();
        if (cVar2 != '\0') {
          return iVar5;
        }
      }
      iVar5 = *in_ECX;
      local_8 = local_8 + 1;
    } while (local_8 < (uint)(in_ECX[1] - iVar5 >> 2));
  }
  return 0;
}

