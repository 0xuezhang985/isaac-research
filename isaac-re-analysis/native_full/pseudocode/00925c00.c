/* Static decompiler output; not original source. Address 0x00925c00 */

void FUN_00925c00(float param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = DAT_00c7169c;
  *(float *)(in_ECX + 0x18) = param_1;
  *(bool *)(iVar1 + 0x2a2e4) = 0.0 < param_1;
  *(undefined4 *)(*(int *)(iVar1 + 0x29fbc) * 0x184 + 0x2a134 + iVar1) =
       *(undefined4 *)(iVar1 + 0x2a354);
  *(undefined4 *)(*(int *)(iVar1 + 0x29fbc) * 0x184 + 0x2a138 + iVar1) =
       *(undefined4 *)(iVar1 + 0x2a354);
  return;
}

