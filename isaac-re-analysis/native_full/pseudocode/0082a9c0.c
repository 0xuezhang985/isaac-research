/* Static decompiler output; not original source. Address 0x0082a9c0 */

void FUN_0082a9c0(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == -1) {
    if ((DAT_00c71678 == 0) ||
       ((*(int *)(DAT_00c71678 + 0x269c8) != 2 && (*(int *)(DAT_00c71678 + 0x269c8) != 3)))) {
      param_2 = 0;
    }
    else {
      param_2 = 1;
    }
  }
  iVar2 = param_2 * 0x2c + param_1 * 0xc4 + in_ECX + 100;
  if (*(char *)(iVar2 + 0x28) == '\0') {
    FUN_0082aa40(param_1,param_2);
    return;
  }
  uVar3 = 0;
  if (*(int *)(iVar2 + 0x1c) != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 0x5c;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(*(int *)(iVar2 + 0x18) + -0x28 + iVar1) =
           *(undefined4 *)(*(int *)(iVar2 + 0x18) + -0x2c + iVar1);
    } while (uVar3 < *(uint *)(iVar2 + 0x1c));
  }
  return;
}

