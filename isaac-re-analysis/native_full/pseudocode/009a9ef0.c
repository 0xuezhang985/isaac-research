/* Static decompiler output; not original source. Address 0x009a9ef0 */

void FUN_009a9ef0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && ((param_1 != DAT_00c7b638 || (param_2 != DAT_00c7b63c)))
     ) {
    DAT_00c7b638 = param_1;
    DAT_00c7b63c = param_2;
    iVar2 = FUN_00a19340();
    iVar3 = FUN_00a193c0();
    if ((iVar2 != 0) && (iVar3 != 0)) {
      if (*(int *)(DAT_00c7169c + 8) == 3) {
        uVar4 = *(int *)(DAT_00c7169c + 0x215d8) * 0x4c + DAT_00c7169c + 0x20dd0;
        iVar2 = *(int *)(uVar4 + 0x44);
        if (-1 < iVar2) {
          piVar1 = (int *)(uVar4 + 0x20);
          uVar4 = *(int *)(uVar4 + 0x24) - *piVar1 >> 2;
          if (iVar2 < (int)uVar4) {
            iVar2 = *(int *)(*piVar1 + iVar2 * 4);
            FUN_00954150(param_1,param_2,
                         CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(iVar2 + 8)));
            return;
          }
        }
        FUN_00954150(param_1,param_2,uVar4 & 0xffffff00);
        return;
      }
      FUN_00954320(param_1,param_2);
    }
  }
  return;
}

