/* Static decompiler output; not original source. Address 0x00aab33d */

void Catch_00aab33d(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  memset((void *)(unaff_EBP + -0x414),0,0x400);
  FUN_00420a80(unaff_EBP + -0x414,"FATAL: Thread \'%s\' \'<0x%p>\':","Theoraplayer Worker Thread",
               *(undefined4 *)(unaff_EBP + -0x464));
  piVar1 = *(int **)(unaff_EBP + -0x468);
  uVar2 = (**(code **)(*piVar1 + 8))(unaff_EBP + -0x444);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00856390(uVar2);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_00a621d0();
  thunk_FUN_0040d040();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  thunk_FUN_0040d040();
  FUN_00a8b130(piVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)(unaff_EBP + -0x460),(ThrowInfo *)&DAT_00bd5d50);
}

