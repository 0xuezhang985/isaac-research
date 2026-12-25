/* Static decompiler output; not original source. Address 0x0090a4b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0090a4b0(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 local_40;
  int local_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b08f1d;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar6 = *(int **)(in_ECX + 0x1888);
  iVar8 = (int)piVar6 - *(int *)(in_ECX + 0x1884) >> 4;
  uStack_2c = param_4;
  if (iVar8 != 0) {
    puVar4 = (uint *)(*(int *)(in_ECX + 0x1884) + 0xc);
    do {
      puVar3 = &param_4;
      if (param_4 <= *puVar4) {
        puVar3 = puVar4;
      }
      puVar4 = puVar4 + 4;
      uStack_2c = *puVar3;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar5 = 0;
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 0x10;
      uVar5 = uVar5 + 1;
      *(uint *)(*(int *)(in_ECX + 0x1884) + -4 + iVar8) = uStack_2c;
      piVar6 = *(int **)(in_ECX + 0x1888);
    } while (uVar5 < (uint)((int)piVar6 - *(int *)(in_ECX + 0x1884) >> 4));
  }
  local_38 = param_1;
  iStack_34 = param_2;
  iStack_30 = param_3;
  local_24 = uVar2;
  if (piVar6 == *(int **)(in_ECX + 0x188c)) {
    FUN_009148c0(piVar6,&local_38);
  }
  else {
    *piVar6 = param_1;
    piVar6[1] = param_2;
    piVar6[2] = param_3;
    piVar6[3] = uStack_2c;
    *(int *)(in_ECX + 0x1888) = *(int *)(in_ECX + 0x1888) + 0x10;
    puStack_20 = &stack0xfffffffc;
  }
  if (DAT_00c73674 == 0) {
    local_40 = 0;
    local_40._4_4_ = (int *)0x0;
    local_40._0_4_ = 0;
    iVar8 = (int)local_40._4_4_;
    iVar7 = (int)local_40;
  }
  else {
    iVar8 = *(int *)(DAT_00c73674 + 0xc);
    iVar7 = *(int *)(DAT_00c73674 + 8);
  }
  if ((iVar7 == param_1) && (iVar8 == param_2)) {
    iStack_30 = param_3;
    uStack_2c = param_4;
    if (DAT_00c79a58 == 0) {
      FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n",
                   uVar2);
    }
    uVar10 = 8;
    uVar9 = 8;
    FUN_00a78160(&local_40,1,&iStack_30,8,8);
    local_14 = 0;
    FUN_008ef1d0(&local_40);
    FUN_0090eca0(8,uVar9,uVar10);
    local_14 = 1;
    if (((local_40._4_4_ != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_40._4_4_ + 0xc))(), cVar1 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_40);
    }
  }
  ExceptionList = local_1c;
  return;
}

