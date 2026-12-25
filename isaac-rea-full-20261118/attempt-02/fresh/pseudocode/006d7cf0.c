/* Static decompiler output; not original source. Address 0x006d7cf0 */

int * FUN_006d7cf0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  uVar1 = FUN_006eef60();
  piVar2 = (int *)FUN_00428b20(1000,2,in_EDX,param_3,0,in_ECX,uVar1);
  (**(code **)(*piVar2 + 0x3c))(param_2,0xffffffff,0xff,0,1);
  piVar2[0x37] = *param_1;
  piVar2[0x38] = param_1[1];
  piVar2[0xd6] = 0x41200000;
  return piVar2;
}

