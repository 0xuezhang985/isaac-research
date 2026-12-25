/* Static decompiler output; not original source. Address 0x00a0d950 */

undefined4 FUN_00a0d950(void)

{
  int iVar1;
  int *in_ECX;
  float10 extraout_ST0;
  
  iVar1 = in_ECX[1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 1)) {
    if ((*(int *)(iVar1 + 0x140c) != 0) && (iVar1 = (**(code **)(*in_ECX + 0x30))(), iVar1 != 0)) {
      return 0;
    }
    if (((((uint)in_ECX[0xd] >> 8 & 1) == 0) && (0.0 < (float)in_ECX[5])) &&
       ((**(code **)(*in_ECX + 0x18))(),
       (float)in_ECX[5] <= (float)extraout_ST0 && (float)extraout_ST0 != (float)in_ECX[5])) {
      return 1;
    }
  }
  return 0;
}

