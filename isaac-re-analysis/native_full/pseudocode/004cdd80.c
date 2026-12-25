/* Static decompiler output; not original source. Address 0x004cdd80 */

uint FUN_004cdd80(float *param_1,int param_2)

{
  uint uVar1;
  uint in_EAX;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar3) && (in_EAX = *(uint *)(in_ECX + 0xc), iVar3 < (int)in_EAX)) &&
      (iVar2 = (int)((param_1[1] - 120.0) / 40.0 + 0.5), -1 < iVar2)) &&
     (iVar2 < *(int *)(in_ECX + 0x10))) {
    in_EAX = in_EAX * iVar2;
    uVar1 = in_EAX + iVar3;
    if ((uVar1 < 0x1c0) && (param_2 < 0x3b7)) {
      iVar3 = *(int *)(in_ECX + 0x76c + uVar1 * 4);
      if (iVar3 % 1000 < param_2) {
        *(int *)(in_ECX + 0x76c + uVar1 * 4) = (iVar3 - iVar3 % 1000) + param_2;
      }
      return CONCAT31((int3)((uint)(iVar3 / 1000) >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

