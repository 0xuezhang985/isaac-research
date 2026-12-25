/* Static decompiler output; not original source. Address 0x006b7be0 */

int * FUN_006b7be0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  
  uVar4 = FUN_006eef60();
  piVar1 = param_1;
  piVar5 = (int *)FUN_00428b20(0x3c5,0,param_1,&DAT_00c7b640,0,0,uVar4);
  piVar3 = param_2;
  piVar5[0x2ee] = 0x3f800000;
  FUN_004cf030(piVar1,param_2);
  (**(code **)(*piVar5 + 0xc))();
  iVar2 = piVar3[1];
  piVar1 = (int *)(in_ECX + 0x3d4);
  piVar5[0xcd] = *piVar3;
  piVar5[0xce] = iVar2;
  if ((int *)*piVar1 != piVar5) {
    if ((int *)*piVar1 != (int *)0x0) {
      param_1 = piVar1;
      FUN_004cf210(&param_1);
    }
    *piVar1 = (int)piVar5;
    FUN_004cdcf0(piVar1);
  }
  piVar1 = piVar5 + 0xf0;
  if (piVar5[0xf0] != 0) {
    param_1 = piVar1;
    FUN_004cf210(&param_1);
  }
  *piVar1 = in_ECX;
  if (in_ECX != 0) {
    FUN_004cdcf0(piVar1);
  }
  return piVar5;
}

