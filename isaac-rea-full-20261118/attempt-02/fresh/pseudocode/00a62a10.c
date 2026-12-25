/* Static decompiler output; not original source. Address 0x00a62a10 */

undefined4 FUN_00a62a10(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int *piVar5;
  undefined4 in_stack_fffffff4;
  undefined4 in_stack_fffffff8;
  undefined4 in_stack_fffffffc;
  
  iVar2 = FUN_00a8ab60(*unaff_ESI,in_stack_fffffff4,in_stack_fffffff8,in_stack_fffffffc);
  unaff_ESI[1] = iVar2;
  if (iVar2 == 0) {
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return 0;
  }
  FUN_00a0f550(0);
  iVar3 = *(int *)(iVar2 + 0x60);
  if (*(char *)(iVar2 + 0x40) != '\0') {
    iVar3 = iVar3 / 2;
  }
  uVar4 = FUN_00a11f30(unaff_EBP + -0x18,iVar3,*(undefined4 *)(iVar2 + 100),"VideoPlayerImage",
                       unaff_EBP + -0x2c);
  *(undefined4 *)(unaff_EBP + -4) = 3;
  FUN_007090c0(uVar4);
  *(undefined4 *)(unaff_EBP + -4) = 4;
  if (*(int **)(unaff_EBP + -0x14) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(unaff_EBP + -0x14) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(unaff_EBP + -0x18);
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  piVar5 = (int *)*unaff_EBX;
  if ((piVar5[0xc] != 1) || (piVar5[0xd] != 1)) {
    (**(code **)(*piVar5 + 0x44))(1,1);
    piVar5[0xc] = 1;
    piVar5[0xd] = 1;
    piVar5 = (int *)*unaff_EBX;
  }
  (**(code **)(DAT_00c798e0 + 0x20))(piVar5,0,1);
  FUN_00a18230();
  FUN_00a13460(1);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 1;
}

