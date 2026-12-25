/* Static decompiler output; not original source. Address 0x0082c720 */

int FUN_0082c720(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0xc4 + in_ECX;
  if (param_4 == -1) {
    if ((DAT_00c71678 == 0) ||
       ((*(int *)(DAT_00c71678 + 0x269c8) != 2 && (*(int *)(DAT_00c71678 + 0x269c8) != 3)))) {
      param_4 = 0;
    }
    else {
      param_4 = 1;
    }
  }
  iVar3 = param_4 * 0x2c;
  if (*(char *)(iVar3 + 0x8c + iVar4) == '\0') {
    FUN_0082aa40(param_1,param_4);
  }
  uVar1 = *(uint *)(iVar3 + 0x80 + iVar4);
  uVar2 = 0;
  if (uVar1 != 0) {
    iVar4 = *(int *)(iVar3 + 0x7c + iVar4);
    do {
      if ((*(int *)(iVar4 + 8) == param_2) && (*(int *)(iVar4 + 0xc) == param_3)) {
        return iVar4;
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x5c;
    } while (uVar2 < uVar1);
  }
  FUN_00a112c0(1,"[warn] StageID %d Room type %d, variant %d not found!\n",param_1,param_2,param_3);
  return 0;
}

