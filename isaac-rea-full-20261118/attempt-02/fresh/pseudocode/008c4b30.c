/* Static decompiler output; not original source. Address 0x008c4b30 */

undefined4 * FUN_008c4b30(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b056dd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  uVar1 = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[1] = uVar1;
  uVar1 = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[3] = uVar1;
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  puVar4 = param_1 + 0xb;
  puVar5 = in_ECX + 0xb;
  for (iVar3 = 0x1c0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)(in_ECX + 0x1cb) = *(undefined1 *)(param_1 + 0x1cb);
  *(undefined1 *)((int)in_ECX + 0x72d) = *(undefined1 *)((int)param_1 + 0x72d);
  uVar1 = param_1[0x1cd];
  in_ECX[0x1cc] = param_1[0x1cc];
  in_ECX[0x1cd] = uVar1;
  *(undefined1 *)(in_ECX + 0x1ce) = *(undefined1 *)(param_1 + 0x1ce);
  in_ECX[0x1cf] = param_1[0x1cf];
  in_ECX[0x1d0] = param_1[0x1d0];
  in_ECX[0x1d1] = param_1[0x1d1];
  in_ECX[0x1d2] = 0;
  in_ECX[0x1d3] = 0;
  iVar3 = FUN_00a0f4c0(0x14,uVar2);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  *(undefined2 *)(iVar3 + 0xc) = 0x101;
  in_ECX[0x1d2] = iVar3;
  local_8 = 0;
  FUN_00709280(param_1 + 0x1d2,param_1);
  ExceptionList = local_10;
  return in_ECX;
}

