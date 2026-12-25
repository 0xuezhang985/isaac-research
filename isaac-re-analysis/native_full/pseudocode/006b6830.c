/* Static decompiler output; not original source. Address 0x006b6830 */

int * FUN_006b6830(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_ECX;
  int in_XMM2_Da;
  
  uVar2 = FUN_006eef60();
  piVar3 = (int *)FUN_00428b20(1000,0x10,param_1,&DAT_00c7b640,in_ECX,5,uVar2);
  piVar3[0x39] = in_XMM2_Da;
  piVar3[0x3a] = in_XMM2_Da;
  (**(code **)(*piVar3 + 0x3c))(param_2,0xffffffff,0xff,0,1);
  bVar1 = FUN_006eef60();
  *(byte *)(piVar3 + 0x52) = ~bVar1 & 1;
  bVar1 = FUN_006eef60();
  *(byte *)((int)piVar3 + 0x149) = ~bVar1 & 1;
  (**(code **)(*piVar3 + 0xc))();
  return piVar3;
}

