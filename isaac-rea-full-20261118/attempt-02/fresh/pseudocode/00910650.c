/* Static decompiler output; not original source. Address 0x00910650 */

void FUN_00910650(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b09795;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = in_ECX;
  while (piVar4 = local_24, local_14 = 0xffffffff, DAT_00c79a58 != 0) {
    piVar7 = (int *)FUN_00a78770(&local_30,9,0);
    iVar8 = *piVar7;
    local_14 = 0;
    if (((local_2c != (int *)0x0) && (cVar5 = (**(code **)(*local_2c + 0xc))(), cVar5 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_30);
    }
    local_14 = 0xffffffff;
    if (iVar8 == 0) break;
    if (DAT_00c79a58 == 0) {
      FUN_009145f0(0);
    }
    else {
      FUN_00a78770(&local_40,9,1);
    }
    puVar9 = local_40;
    local_14 = 1;
    local_38 = *local_40;
    local_34 = (int *)local_40[1];
    iVar8 = FUN_0090abf0(&local_38);
    if (iVar8 != 0) {
      _local_2c = CONCAT44(puVar9,local_2c);
      puVar11 = puVar9;
      if (puVar9[3] != 1) {
        FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
        puVar9 = local_28;
        puVar11 = local_40;
      }
      if (*(int *)(*(int *)(*(int *)puVar9[2] + 0x14) + 8) == 0) {
        if (puVar11[3] != 1) {
          FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
        }
        *(undefined4 *)(iVar8 + 0x3c4) = *(undefined4 *)(*(int *)(*(int *)puVar11[2] + 0x14) + 0xc);
      }
    }
    local_14 = 2;
    if (((local_3c != (int *)0x0) && (cVar5 = (**(code **)(*local_3c + 0xc))(), cVar5 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_40);
    }
  }
  local_14 = 0xffffffff;
  if (*piVar4 != piVar4[1]) {
    uVar12 = FUN_00a68490(uVar6);
    uVar6 = (uint)(uVar12 >> 0x20);
    lVar1 = (uVar12 & 0xffffffff) * 0x431bde82;
    local_34 = (int *)((ulonglong)lVar1 >> 0x20);
    lVar2 = (ulonglong)uVar6 * 0xd7b634db;
    lVar3 = (ulonglong)uVar6 * 0x431bde82;
    uVar12 = lVar2 + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar10 = (uint)(uVar12 >> 0x20);
    _local_2c = CONCAT44((int)lVar3,(int)((ulonglong)lVar2 >> 0x20));
    lVar1 = lVar1 + (uVar12 & 0xffffffff);
    local_30 = (undefined4)lVar1;
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    lVar3 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar10,uVar6),uVar10 + uVar6);
    uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar10 = (uint)lVar3 >> 0x12 | uVar6 * 0x4000;
    if (((uVar6 >> 0x12) - local_24[0x62f] != (uint)(uVar10 < (uint)local_24[0x62e])) ||
       (1000 < uVar10 - local_24[0x62e])) {
      local_40 = (undefined4 *)0x0;
      local_3c = *(int **)(DAT_00c7169c + 0x4b12c);
      if (DAT_00c79a58 == 0) {
        FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
      }
      uVar14 = 9;
      uVar13 = 8;
      FUN_00a78160(&local_38,0,&local_40,8,9);
      local_14 = 3;
      FUN_008ef1d0(&local_38);
      FUN_0090eca0(1,uVar13,uVar14);
      local_14 = 4;
      if (((local_34 != (int *)0x0) && (cVar5 = (**(code **)(*local_34 + 0xc))(), cVar5 != '\0')) &&
         (DAT_00c7f070 != (code *)0x0)) {
        (*DAT_00c7f070)(&local_38);
      }
      uVar12 = FUN_00a68490();
      lVar1 = (uVar12 & 0xffffffff) * 0x431bde82;
      lVar2 = (uVar12 >> 0x20) * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar6 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
      lVar1 = (uVar12 >> 0x20) * 0x431bde82 +
              (ulonglong)CONCAT14(CARRY4(uVar10,uVar6),uVar10 + uVar6);
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      local_24[0x62e] = (uint)lVar1 >> 0x12 | uVar6 * 0x4000;
      local_24[0x62f] = uVar6 >> 0x12;
    }
  }
  ExceptionList = local_1c;
  return;
}

