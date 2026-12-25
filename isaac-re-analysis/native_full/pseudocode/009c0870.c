/* Static decompiler output; not original source. Address 0x009c0870 */

void FUN_009c0870(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar4 = 0;
  iVar1 = *(int *)(in_ECX + 0x84);
  uVar2 = (*(int *)(in_ECX + 0x88) - iVar1) / 0x30;
  if (uVar2 != 0) {
    piVar3 = (int *)(iVar1 + 0xc);
    iVar5 = 0;
    while (((piVar3[-1] == -1 && (iVar6 = iVar5, *piVar3 == -1)) ||
           (iVar6 = iVar5 + 1, iVar5 != param_1))) {
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 0xc;
      iVar5 = iVar6;
      if (uVar2 <= uVar4) {
        return;
      }
    }
    if (param_2 == '\0') {
      if (*(int *)(iVar1 + 0xc + uVar4 * 0x30) != -1) {
        return;
      }
      *(undefined4 *)(iVar1 + 0xc + uVar4 * 0x30) = *(undefined4 *)(iVar1 + 8 + uVar4 * 0x30);
      *(undefined4 *)(*(int *)(in_ECX + 0x84) + 8 + uVar4 * 0x30) = 0xffffffff;
    }
    else {
      if (*(int *)(iVar1 + 8 + uVar4 * 0x30) != -1) {
        return;
      }
      *(undefined4 *)(iVar1 + 8 + uVar4 * 0x30) = *(undefined4 *)(iVar1 + 0xc + uVar4 * 0x30);
      *(undefined4 *)(*(int *)(in_ECX + 0x84) + 0xc + uVar4 * 0x30) = 0xffffffff;
    }
    if (*(uint *)(in_ECX + 0xc) == uVar4) {
      FUN_009c2210(0xffffffff);
      if (*(uint *)(in_ECX + 0xc) == uVar4) {
        *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
        return;
      }
    }
    else if ((*(uint *)(in_ECX + 0xc) == 0xffffffff) && (param_2 != '\0')) {
      *(uint *)(in_ECX + 0xc) = uVar4;
    }
  }
  return;
}

