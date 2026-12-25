/* Static decompiler output; not original source. Address 0x0081fb20 */

undefined4 * FUN_0081fb20(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48) * 0x20;
  *param_1 = *(undefined4 *)(&DAT_00c35b80 + iVar1);
  param_1[1] = *(undefined4 *)(&DAT_00c35b84 + iVar1);
  param_1[2] = *(undefined4 *)(&DAT_00c35b88 + iVar1);
  param_1[3] = *(undefined4 *)(&DAT_00c35b8c + iVar1);
  param_1[4] = *(undefined4 *)(&DAT_00c35b90 + iVar1);
  param_1[5] = *(undefined4 *)(&DAT_00c35b94 + iVar1);
  param_1[6] = *(undefined4 *)(&DAT_00c35b98 + iVar1);
  param_1[7] = *(undefined4 *)(&DAT_00c35b9c + iVar1);
  return param_1;
}

