/* Static decompiler output; not original source. Address 0x00581200 */

void FUN_00581200(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  uVar2 = FUN_006eef60();
  iVar3 = FUN_006fe410(1000,0x77,&DAT_00c7b640,&DAT_00c7b640,0,0,uVar2,0);
  iVar4 = DAT_00c71678;
  *(undefined1 **)(iVar3 + 0x420) = &LAB_00580360;
  *(undefined4 *)(iVar3 + 0x424) = 1;
  *(undefined4 *)(iVar3 + 0x428) = 0;
  iVar1 = *(int *)(*(int *)(iVar4 + 0x18300) + 0xc);
  if ((iVar1 < 0xf) || (*(int *)(*(int *)(iVar4 + 0x18300) + 0x10) < 8)) {
    iVar4 = -1;
  }
  else {
    iVar4 = (iVar1 + 2) * 7;
  }
  *(float *)(iVar3 + 0x33c) = (float)(iVar4 % iVar1) * 40.0 + 40.0;
  *(float *)(iVar3 + 0x340) = (float)(iVar4 / iVar1) * 40.0 + 120.0;
  uVar2 = FUN_006eef60();
  iVar3 = FUN_006fe410(1000,0x77,&DAT_00c7b640,&DAT_00c7b640,0,0,uVar2,0);
  iVar4 = DAT_00c71678;
  *(undefined1 **)(iVar3 + 0x420) = &LAB_00580360;
  *(undefined4 *)(iVar3 + 0x424) = 6;
  *(undefined4 *)(iVar3 + 0x428) = 0;
  iVar1 = *(int *)(*(int *)(iVar4 + 0x18300) + 0xc);
  if ((iVar1 < 0xf) || (*(int *)(*(int *)(iVar4 + 0x18300) + 0x10) < 7)) {
    iVar4 = -1;
  }
  else {
    iVar4 = iVar1 * 6 + 0xe;
  }
  *(float *)(iVar3 + 0x33c) = (float)(iVar4 % iVar1) * 40.0 + 40.0;
  *(float *)(iVar3 + 0x340) = (float)(iVar4 / iVar1) * 40.0 + 120.0;
  uVar2 = FUN_006eef60();
  iVar3 = FUN_006fe410(1000,0x77,&DAT_00c7b640,&DAT_00c7b640,0,0,uVar2,0);
  iVar4 = DAT_00c71678;
  *(undefined1 **)(iVar3 + 0x420) = &LAB_00580360;
  *(undefined4 *)(iVar3 + 0x424) = 0xb;
  *(undefined4 *)(iVar3 + 0x428) = 0;
  iVar1 = *(int *)(*(int *)(iVar4 + 0x18300) + 0xc);
  if ((iVar1 < 0xf) || (*(int *)(*(int *)(iVar4 + 0x18300) + 0x10) < 6)) {
    iVar4 = -1;
  }
  else {
    iVar4 = iVar1 * 5 + 0xe;
  }
  *(float *)(iVar3 + 0x33c) = (float)(iVar4 % iVar1) * 40.0 + 40.0;
  *(float *)(iVar3 + 0x340) = (float)(iVar4 / iVar1) * 40.0 + 120.0;
  if (*(int **)(in_ECX + 0x3c0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x3c0) + 0x28))();
  }
  return;
}

