/* Static decompiler output; not original source. Address 0x006ac710 */

uint FUN_006ac710(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  iVar1 = DAT_00c71678;
  uVar2 = *(uint *)(in_ECX + 0x168) & 0x4000;
  if (uVar2 == 0) {
    uVar2 = FUN_006fd350();
    if ((char)uVar2 == '\0') {
      param_2 = *(int *)(iVar1 + 0x264f8) + param_2;
      return CONCAT31((int3)((uint)(param_2 / param_1) >> 8),param_2 % param_1 == 0);
    }
  }
  return uVar2 & 0xffffff00;
}

