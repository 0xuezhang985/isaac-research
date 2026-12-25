/* Static decompiler output; not original source. Address 0x00a9f870 */

undefined4 FUN_00a9f870(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)(in_ECX + 0x48);
    iVar2 = *(int *)(in_ECX + 0x44);
    local_18 = 0;
    local_14 = (int *)0x0;
    piVar5 = (int *)0x0;
    iVar6 = 0;
    if ((((piVar1 != (int *)0x0) &&
         (cVar4 = (**(code **)(*piVar1 + 4))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc),
         piVar5 = local_14, iVar6 = local_18, cVar4 != '\0')) &&
        (piVar5 = piVar1, iVar6 = iVar2, local_14 != (int *)0x0)) &&
       ((cVar4 = (**(code **)(*local_14 + 0xc))(), cVar4 != '\0' && (DAT_00c7f624 != (code *)0x0))))
    {
      (*DAT_00c7f624)(&local_18);
    }
    local_14 = (int *)param_1[0x12];
    param_1[0x12] = (int)piVar5;
    local_18 = param_1[0x11];
    param_1[0x11] = iVar6;
    local_8 = 0;
    if (((local_14 != (int *)0x0) && (cVar4 = (**(code **)(*local_14 + 0xc))(), cVar4 != '\0')) &&
       (DAT_00c7f624 != (code *)0x0)) {
      (*DAT_00c7f624)(&local_18);
    }
    local_8 = 0xffffffff;
    (**(code **)(*param_1 + 4))(*(undefined4 *)param_1[0x11],((undefined4 *)param_1[0x11])[1]);
    iVar2 = *(int *)(in_ECX + 4);
    param_1[1] = iVar2;
    ExceptionList = (void *)CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(in_ECX + 8));
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(in_ECX + 8);
  }
  uVar3 = (uint)ExceptionList >> 8;
  ExceptionList = local_10;
  return CONCAT31((int3)uVar3,1);
}

