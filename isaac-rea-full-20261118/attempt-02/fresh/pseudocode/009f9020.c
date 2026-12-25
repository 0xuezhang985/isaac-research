/* Static decompiler output; not original source. Address 0x009f9020 */

int * FUN_009f9020(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(undefined4 **)(&DAT_00c73630 + in_ECX * 4) != (undefined4 *)0x0) {
    piVar1 = (int *)(**(code **)**(undefined4 **)(&DAT_00c73630 + in_ECX * 4))();
    (**(code **)(*piVar1 + 4))();
    return piVar1;
  }
  return (int *)0x0;
}

