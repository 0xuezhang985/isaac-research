/* Static decompiler output; not original source. Address 0x0090a670 */

void FUN_0090a670(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 local_40 [2];
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined8 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08f5d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"[FRAME: %d] Queueing Revive Player \n",*(undefined4 *)(in_ECX + 0xc),uVar3);
  iVar4 = FUN_0090ac70(param_1);
  if (iVar4 == 0) {
    FUN_00a112c0(8,"[FRAME: %d] Revive requested for player that does not exist! \n",
                 *(undefined4 *)(in_ECX + 0xc),uVar3);
    ExceptionList = local_10;
    return;
  }
  iVar4 = *(int *)(iVar4 + 0x374);
  if (iVar4 == 0) {
    local_20 = 0;
    local_20._4_4_ = 0;
    local_20._0_4_ = 0;
    iVar7 = local_20._4_4_;
    iVar4 = (int)local_20;
  }
  else {
    iVar7 = *(int *)(iVar4 + 0xc);
    iVar4 = *(int *)(iVar4 + 8);
  }
  uVar3 = 0;
  uVar6 = *(int *)(in_ECX + 0x187c) - *(int *)(in_ECX + 0x1878) >> 5;
  if (uVar6 != 0) {
    piVar5 = (int *)(*(int *)(in_ECX + 0x1878) + 8);
    do {
      if ((*piVar5 == iVar4) && (piVar5[1] == iVar7)) {
        FUN_00a112c0(1,
                     "[FRAME: %d] Revive requested for player (ID = %llu) that is already queued for revival!, adding local user to confirm list \n"
                     ,*(undefined4 *)(in_ECX + 0xc),iVar4,iVar7);
        iVar9 = *(int *)(in_ECX + 0x1878);
        uVar3 = 0;
        uVar6 = *(int *)(in_ECX + 0x187c) - iVar9 >> 5;
        if (uVar6 == 0) goto LAB_0090a7c5;
        goto LAB_0090a7b3;
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 8;
    } while (uVar3 < uVar6);
  }
  local_40[0] = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_8 = 0;
  local_38 = iVar4;
  local_34 = iVar7;
  FUN_00913950(local_40);
  if (local_2c == 0) {
    ExceptionList = local_10;
    return;
  }
  uVar3 = local_24 - local_2c & 0xfffffff8;
  iVar4 = local_2c;
  if (0xfff < uVar3) {
    iVar4 = *(int *)(local_2c + -4);
    uVar3 = uVar3 + 0x23;
    if (0x1f < (local_2c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_00aef15c(iVar4,uVar3);
  ExceptionList = local_10;
  return;
  while( true ) {
    uVar3 = uVar3 + 1;
    iVar9 = iVar9 + 0x20;
    if (uVar6 <= uVar3) break;
LAB_0090a7b3:
    if ((*(int *)(iVar9 + 8) == iVar4) && (*(int *)(iVar9 + 0xc) == iVar7)) goto LAB_0090a7c7;
  }
LAB_0090a7c5:
  iVar9 = 0;
LAB_0090a7c7:
  iVar4 = FUN_0090b070();
  iVar4 = *(int *)(iVar4 + 0x374);
  if (iVar4 == 0) {
    local_20._4_4_ = 0;
    local_20._0_4_ = 0;
    uVar8 = local_20._4_4_;
    uVar10 = (int)local_20;
  }
  else {
    uVar8 = *(undefined4 *)(iVar4 + 0xc);
    uVar10 = *(undefined4 *)(iVar4 + 8);
  }
  local_20 = CONCAT44(uVar8,uVar10);
  cVar2 = FUN_00905e50(uVar10,uVar8);
  if (cVar2 != '\0') {
    ExceptionList = local_10;
    return;
  }
  puVar1 = *(undefined4 **)(iVar9 + 0x18);
  if (puVar1 == *(undefined4 **)(iVar9 + 0x1c)) {
    FUN_004267f0(puVar1,&local_20);
    ExceptionList = local_10;
    return;
  }
  *puVar1 = uVar10;
  puVar1[1] = uVar8;
  *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 8;
  ExceptionList = local_10;
  return;
}

