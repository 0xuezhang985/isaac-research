/* Static decompiler output; not original source. Address 0x00863706 */

undefined4 Catch_00863706(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = *(int **)(unaff_EBP + -0x1c);
  uVar2 = (**(code **)(*piVar1 + 4))();
  FUN_00a112c0(1,"Error in \"PostRender\" call: %s\n",uVar2);
  if (DAT_00c71678 != 0) {
    iVar3 = DAT_00c71678 + 0x68d78;
    uVar2 = (**(code **)(*piVar1 + 4))();
    FUN_00693180(iVar3,0xfff08080,"\"PostRender\" failed: %s\n",uVar2);
  }
  return 0x8636f4;
}

