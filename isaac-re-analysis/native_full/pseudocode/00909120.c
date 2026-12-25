/* Static decompiler output; not original source. Address 0x00909120 */

uint FUN_00909120(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_c;
  uint uStack_8;
  
  iVar3 = *(int *)(in_ECX + 0x1870) - *(int *)(in_ECX + 0x186c);
  uStack_8 = iVar3 * 0x2aaaaaab;
  iVar2 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x18 + iVar2;
  uVar5 = 0;
  if (iVar3 != iVar2) {
    piVar4 = (int *)(*(int *)(in_ECX + 0x186c) + 4);
    do {
      iVar1 = *(int *)(*piVar4 + 0x374);
      if (iVar1 == 0) {
        uStack_8 = 0;
        local_c = 0;
      }
      else {
        local_c = *(int *)(iVar1 + 8);
        uStack_8 = *(uint *)(iVar1 + 0xc);
      }
      if ((local_c == param_1) && (uStack_8 == param_2)) {
        return CONCAT31((int3)(uStack_8 >> 8),1);
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 6;
    } while (uVar5 < (uint)(iVar3 - iVar2));
  }
  return uStack_8 & 0xffffff00;
}

