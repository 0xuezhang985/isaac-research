/* Static decompiler output; not original source. Address 0x008283d0 */

void FUN_008283d0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *in_ECX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3860;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = 0;
  local_18 = (int *)0x0;
  piVar1 = (int *)param_1[1];
  uVar2 = *param_1;
  piVar4 = (int *)0x0;
  uVar5 = 0;
  if ((((piVar1 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar1 + 4))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc), piVar4 = local_18
       , uVar5 = local_1c, cVar3 != '\0')) &&
      (piVar4 = piVar1, uVar5 = uVar2, local_18 != (int *)0x0)) &&
     ((cVar3 = (**(code **)(*local_18 + 0xc))(), cVar3 != '\0' && (DAT_00c71644 != (code *)0x0)))) {
    (*DAT_00c71644)(&local_1c);
  }
  local_18 = (int *)in_ECX[1];
  local_1c = *in_ECX;
  in_ECX[1] = piVar4;
  *in_ECX = uVar5;
  local_8 = 0;
  if (((local_18 != (int *)0x0) && (cVar3 = (**(code **)(*local_18 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c71644 != (code *)0x0)) {
    (*DAT_00c71644)(&local_1c);
  }
  ExceptionList = local_10;
  return;
}

