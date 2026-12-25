/* Static decompiler output; not original source. Address 0x00a85020 */

int FUN_00a85020(int param_1,int *param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0xfff;
  if (param_1 != -1) {
    iVar2 = *(int *)(in_ECX + 8);
    do {
      piVar1 = (int *)(iVar2 + param_1 * 0x10);
      *(char *)(iVar3 + 0xc9baa0) = (char)piVar1[3];
      iVar3 = iVar3 + -1;
      param_1 = *piVar1;
    } while (param_1 != -1);
  }
  uVar4 = iVar3 + 1;
  *param_3 = *(undefined1 *)(iVar3 + 0xc9baa1);
  iVar3 = 0x1000 - uVar4;
  for (; uVar4 < 0x1000; uVar4 = uVar4 + 1) {
    *(undefined1 *)*param_2 = *(undefined1 *)(uVar4 + 0xc9baa0);
    *param_2 = *param_2 + 1;
  }
  return iVar3;
}

