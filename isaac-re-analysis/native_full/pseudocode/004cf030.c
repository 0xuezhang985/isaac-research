/* Static decompiler output; not original source. Address 0x004cf030 */

void FUN_004cf030(float *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  *(float *)(in_ECX + 0x33c) = *param_1;
  *(float *)(in_ECX + 0x340) = param_1[1];
  iVar3 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  if ((((iVar3 < 0) || (iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar1 <= iVar3))
      || (iVar2 = (int)((param_1[1] - 120.0) / 40.0 + 0.5), iVar2 < 0)) ||
     (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar2)) {
    iVar3 = -1;
  }
  else {
    iVar3 = iVar1 * iVar2 + iVar3;
  }
  *(int *)(in_ECX + 0xbc4) = iVar3;
  *(undefined4 *)(in_ECX + 0x360) = *param_2;
  *(undefined4 *)(in_ECX + 0x364) = param_2[1];
  *(undefined4 *)(in_ECX + 0xbb0) = *param_2;
  *(undefined4 *)(in_ECX + 0xbb4) = param_2[1];
  *(int *)(in_ECX + 0x32c) = iVar3;
  return;
}

