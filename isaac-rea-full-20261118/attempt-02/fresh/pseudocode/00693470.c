/* Static decompiler output; not original source. Address 0x00693470 */

void FUN_00693470(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af98cd;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar1 = *in_ECX;
  if (in_ECX[1] == 0x7ffffff) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_14 = 0;
  piVar6 = (int *)FUN_00a0f4c0(0x20,DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  piVar6[2] = 0;
  piVar6[6] = 0;
  piVar6[7] = 0;
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  iVar5 = param_1[3];
  piVar6[2] = *param_1;
  piVar6[3] = iVar3;
  piVar6[4] = iVar4;
  piVar6[5] = iVar5;
  *(undefined8 *)(piVar6 + 6) = *(undefined8 *)(param_1 + 4);
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  in_ECX[1] = in_ECX[1] + 1;
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar6 = iVar1;
  piVar6[1] = (int)puVar2;
  *(int **)(iVar1 + 4) = piVar6;
  *puVar2 = piVar6;
  ExceptionList = local_1c;
  return;
}

