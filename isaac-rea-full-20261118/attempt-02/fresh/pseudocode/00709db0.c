/* Static decompiler output; not original source. Address 0x00709db0 */

void FUN_00709db0(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[5] = param_1;
  in_ECX[0xf] = 0;
  (**(code **)(*in_ECX + 0x20))();
  iVar1 = DAT_00c71678;
  in_ECX[4] = in_ECX[4] + 1;
  *(undefined1 *)(in_ECX + 7) = 1;
  in_ECX[10] = *(int *)(iVar1 + 0x264f8);
  return;
}

