/* Static decompiler output; not original source. Address 0x009a8500 */

int * FUN_009a8500(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b0de3f;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar4 = FUN_00a0f4c0(0x6dc,uVar3);
  local_8 = 1;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_006efc70();
  }
  local_8 = local_8 & 0xffffff00;
  *param_1 = 0;
  param_1[1] = 0;
  puVar5 = (undefined4 *)FUN_00a0f4c0(0x18,uVar3);
  local_8 = 2;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_0040cc10();
    *puVar5 = ReferenceCount<IsaacRepentancePlus::PlayerHUD>::vftable;
    puVar5[5] = iVar4;
  }
  local_8 = local_8 & 0xffffff00;
  if ((int *)param_1[1] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_1[1] + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f480 != (code *)0x0)) {
      (*DAT_00c7f480)(param_1);
    }
  }
  param_1[1] = (int)puVar5;
  *param_1 = iVar4;
  local_8 = 0;
  *(undefined4 *)(iVar4 + 4) = in_ECX;
  *(undefined2 *)(*param_1 + 8) = 0xffff;
  piVar1 = (int *)*param_1;
  if (param_2 != *piVar1) {
    FUN_00841cf0();
    *piVar1 = param_2;
    *(undefined2 *)(piVar1 + 0x1ab) = 0x101;
  }
  ExceptionList = local_10;
  return param_1;
}

