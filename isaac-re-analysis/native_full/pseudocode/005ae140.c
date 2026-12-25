/* Static decompiler output; not original source. Address 0x005ae140 */

int * FUN_005ae140(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = FUN_006eef60();
  piVar2 = (int *)FUN_00428b20(1000,0x84,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar1);
  (**(code **)(*piVar2 + 0xc))();
  FUN_00956780();
  FUN_0092dc30(0x1da,0x3f800000,10,0,0x3f800000,0);
  return piVar2;
}

