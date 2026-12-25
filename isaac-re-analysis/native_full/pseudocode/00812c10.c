/* Static decompiler output; not original source. Address 0x00812c10 */

undefined4 FUN_00812c10(float *param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar3) && (iVar3 < *(int *)(in_ECX + 0xc))) &&
      (iVar2 = (int)((param_1[1] - 120.0) / 40.0 + 0.5), -1 < iVar2)) &&
     ((iVar2 < *(int *)(in_ECX + 0x10) &&
      (uVar1 = *(int *)(in_ECX + 0xc) * iVar2 + iVar3, uVar1 < 0x1c0)))) {
    return *(undefined4 *)(in_ECX + 0x76c + uVar1 * 4);
  }
  return 0;
}

