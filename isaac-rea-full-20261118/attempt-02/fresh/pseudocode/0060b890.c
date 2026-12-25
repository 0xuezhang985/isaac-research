/* Static decompiler output; not original source. Address 0x0060b890 */

int * FUN_0060b890(int *param_1,int param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  float *in_EDX;
  float fVar5;
  float local_c;
  float local_8;
  
  if ((((in_ECX != 0) && (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) &&
      (iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4), iVar2 != 0)) &&
     (((iVar2 = *(int *)(iVar2 + 0x10), iVar2 != 0 && (iVar2 = *(int *)(iVar2 + 0x48), iVar2 != 1))
      && ((iVar2 != 2 && (iVar2 != 3)))))) {
    uVar3 = FUN_006eef60();
    local_c = *(float *)(in_ECX + 0x33c) + *in_EDX;
    local_8 = *(float *)(in_ECX + 0x340) + in_EDX[1];
    piVar4 = (int *)FUN_00428b20(1000,0xc6,&local_c,&DAT_00c7b640,0,0,uVar3);
    if (piVar4 != (int *)0x0) {
      FUN_004564b0(in_ECX);
      FUN_004073d0(param_3);
      fVar5 = param_4 * DAT_00c3793c;
      piVar4[0x3a] = (int)(param_4 * DAT_00c37940);
      piVar4[0x39] = (int)fVar5;
      iVar2 = *param_1;
      iVar1 = param_1[1];
      piVar4[0x117] = param_2;
      piVar4[0x118] = param_2;
      piVar4[0xcd] = iVar2;
      piVar4[0xce] = iVar1;
      (**(code **)(*piVar4 + 0xc))();
    }
    return piVar4;
  }
  return (int *)0x0;
}

