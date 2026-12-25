/* Static decompiler output; not original source. Address 0x009ba8f0 */

void FUN_009ba8f0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar4;
  
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar3 = *in_ECX;
    uVar2 = in_ECX[1] - iVar3 >> 2;
    uVar4 = uVar2 - 1;
    if (uVar4 < uVar2) {
      do {
        iVar3 = *(int *)(iVar3 + uVar4 * 4);
        iVar1 = *(int *)(iVar3 + 0x1e68);
        if ((((iVar1 == 0) || (*(int *)(iVar1 + 0x161c) == -1)) ||
            (*(int *)(iVar3 + 0x161c) <= *(int *)(iVar1 + 0x161c))) || (iVar1 == iVar3)) {
          iVar3 = FUN_0090ac70(iVar3);
          if (iVar3 == 0) {
            FUN_009ba000(*(undefined4 *)(*in_ECX + uVar4 * 4),extraout_ECX);
          }
        }
        uVar4 = uVar4 - 1;
        iVar3 = *in_ECX;
      } while (uVar4 < (uint)(in_ECX[1] - iVar3 >> 2));
    }
  }
  return;
}

