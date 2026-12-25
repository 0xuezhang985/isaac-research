/* Static decompiler output; not original source. Address 0x00694170 */

void FUN_00694170(void)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *in_EDX;
  undefined4 local_c;
  
  piVar1 = in_EDX + 4;
  if (*piVar1 != 0x7fffffff) {
    if (0xf < (uint)in_EDX[5]) {
      in_EDX = (undefined4 *)*in_EDX;
    }
    FUN_00421680(local_c,&stack0x00000004,in_EDX,*piVar1,&stack0x00000004,1);
    return;
  }
  FUN_0040ccc0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

