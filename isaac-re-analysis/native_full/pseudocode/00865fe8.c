/* Static decompiler output; not original source. Address 0x00865fe8 */

undefined * Catch_00865fe8(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = *(int **)(unaff_EBP + -0x18);
  uVar2 = (**(code **)(*piVar1 + 4))();
  FUN_00a112c0(1,"Error in \"PostGetCollectible\" call: %s\n",uVar2);
  if (DAT_00c71678 != 0) {
    iVar3 = DAT_00c71678 + 0x68d78;
    uVar2 = (**(code **)(*piVar1 + 4))();
    FUN_00693180(iVar3,0xfff08080,"\"PostGetCollectible\" failed: %s\n",uVar2);
  }
  return &DAT_00866033;
}

