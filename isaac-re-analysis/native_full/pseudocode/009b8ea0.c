/* Static decompiler output; not original source. Address 0x009b8ea0 */

void FUN_009b8ea0(void)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*in_ECX;
  if (piVar2 != (int *)in_ECX[1]) {
    do {
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)in_ECX[1]);
    piVar2 = (int *)*in_ECX;
  }
  in_ECX[1] = (int)piVar2;
  piVar2 = (int *)in_ECX[0x34];
  if (piVar2 != (int *)in_ECX[0x35]) {
    do {
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)in_ECX[0x35]);
    piVar2 = (int *)in_ECX[0x34];
  }
  in_ECX[0x35] = (int)piVar2;
  iVar1 = 4;
  piVar2 = in_ECX + 0x20;
  do {
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  return;
}

