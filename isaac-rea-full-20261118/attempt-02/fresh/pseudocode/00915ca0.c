/* Static decompiler output; not original source. Address 0x00915ca0 */

int * FUN_00915ca0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b09c1d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != param_2) {
    piVar4 = param_1 + 2;
    do {
      iVar3 = piVar4[-1];
      *param_3 = piVar4[-2];
      param_3[1] = iVar3;
      param_3[2] = 0;
      param_3[3] = 0;
      iVar3 = FUN_00a0f4c0(0x20,uVar2);
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *(int *)(iVar3 + 8) = iVar3;
      *(undefined2 *)(iVar3 + 0xc) = 0x101;
      param_3[2] = iVar3;
      param_3[2] = *piVar4;
      *piVar4 = iVar3;
      in_ECX = param_3[3];
      param_3[3] = piVar4[1];
      param_3 = param_3 + 4;
      piVar4[1] = in_ECX;
      piVar1 = piVar4 + 2;
      piVar4 = piVar4 + 4;
    } while (piVar1 != param_2);
  }
  FUN_00915be0(in_ECX);
  ExceptionList = local_10;
  return param_3;
}

