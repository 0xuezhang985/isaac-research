/* Static decompiler output; not original source. Address 0x0060b9d0 */

int * FUN_0060b9d0(undefined4 param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_ECX;
  int *in_EDX;
  float fVar4;
  
  if ((((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4), iVar1 != 0)) &&
      (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) &&
     (((iVar1 = *(int *)(iVar1 + 0x48), iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3)))) {
    uVar2 = FUN_006eef60();
    piVar3 = (int *)FUN_00428b20(1000,0xc6,in_ECX,&DAT_00c7b640,0,0,uVar2);
    if (piVar3 != (int *)0x0) {
      FUN_004073d0(param_2);
      fVar4 = param_3 * DAT_00c37940;
      piVar3[0x39] = (int)(param_3 * DAT_00c3793c);
      piVar3[0x3a] = (int)fVar4;
      iVar1 = in_EDX[1];
      piVar3[0xcd] = *in_EDX;
      piVar3[0xce] = iVar1;
      piVar3[0x117] = 0x18;
      piVar3[0x118] = 0x18;
      (**(code **)(*piVar3 + 0xc))();
    }
    return piVar3;
  }
  return (int *)0x0;
}

