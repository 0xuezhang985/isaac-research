/* Static decompiler output; not original source. Address 0x00912560 */

void FUN_00912560(void)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined8 local_50;
  undefined1 local_48 [4];
  int *local_44;
  undefined4 *local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  uint local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b098b5;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_34 = in_ECX;
  while (local_14 = 0xffffffff, DAT_00c79a58 != 0) {
    piVar4 = (int *)FUN_00a78770(local_48,8,0);
    iVar10 = *piVar4;
    local_14 = 0;
    if (((local_44 != (int *)0x0) && (cVar2 = (**(code **)(*local_44 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_48);
    }
    local_14 = 0xffffffff;
    if (iVar10 == 0) break;
    if (DAT_00c79a58 == 0) {
      FUN_009145f0(0);
    }
    else {
      FUN_00a78770(&local_40,8,1);
    }
    local_14 = 1;
    FUN_00a112c0(1,"[Frame: %d] Recieved Vote End message from user %llu \n",in_ECX[3],*local_40,
                 local_40[1]);
    puVar9 = local_40;
    if (local_40[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
    }
    FUN_0090a4b0(*local_40,local_40[1],*(undefined4 *)(*(int *)(*(int *)puVar9[2] + 0x14) + 8),
                 *(undefined4 *)(*(int *)(*(int *)puVar9[2] + 0x14) + 0xc));
    local_14 = 2;
    if (((local_3c != (int *)0x0) && (cVar2 = (**(code **)(*local_3c + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_40);
    }
  }
  local_14 = 0xffffffff;
  local_30 = in_ECX[0x622] - in_ECX[0x621] >> 4;
  if (local_30 != 0) {
    local_28 = (int *)*in_ECX;
    local_24 = 0;
    local_2c = in_ECX[1] - (int)local_28 >> 2;
    if (local_2c != 0) {
      do {
        uVar8 = 0;
        iVar10 = *(int *)(*local_28 + 0x374);
        piVar4 = (int *)in_ECX[0x621];
        while( true ) {
          if (iVar10 == 0) {
            local_50 = 0;
            local_50._4_4_ = 0;
            local_50._0_4_ = 0;
            iVar5 = (int)local_50;
            iVar7 = local_50._4_4_;
          }
          else {
            iVar5 = *(int *)(iVar10 + 8);
            iVar7 = *(int *)(iVar10 + 0xc);
          }
          if (((*piVar4 == iVar5) && (piVar4[1] == iVar7)) && ((uint)piVar4[3] <= (uint)local_34[3])
             ) break;
          uVar8 = uVar8 + 1;
          piVar4 = piVar4 + 4;
          if (local_30 <= uVar8) {
            ExceptionList = local_1c;
            return;
          }
        }
        local_24 = local_24 + 1;
        local_28 = local_28 + 1;
      } while (local_24 < local_2c);
    }
    local_38 = DAT_00c71678;
    if ((*(int *)(DAT_00c71678 + 0x267ac) != 0) && (*(char *)(DAT_00c71678 + 0x267bc) != '\0')) {
      FUN_00a112c0(1,"[Frame: %d] Victory lap vote processed \n",
                   *(undefined4 *)(DAT_00c7169c + 0x4b3e4),uVar3);
      FUN_00838190();
      local_24 = 1;
      puVar9 = (undefined4 *)0x0;
      local_5c = 0;
      local_58 = (undefined4 *)0x0;
      local_28 = (undefined4 *)0x0;
      local_54 = (undefined4 *)0x0;
      local_14 = 3;
      uVar3 = *(uint *)(DAT_00c7169c + 0x4cc5c);
      local_30 = (int)(*(int *)(DAT_00c7169c + 0x4cc60) - uVar3) >> 4;
      if (local_30 != 0) {
        iVar10 = 0;
        do {
          puVar6 = (undefined4 *)(uVar3 + iVar10);
          if (puVar6[2] == 0) {
            if (puVar9 == local_28) {
              FUN_004267f0(puVar9,puVar6);
              local_28 = local_54;
              puVar9 = local_58;
            }
            else {
              uVar1 = puVar6[1];
              *puVar9 = *puVar6;
              puVar9[1] = uVar1;
              local_58 = puVar9 + 2;
              puVar9 = local_58;
            }
          }
          if (DAT_00c73674 == 0) {
            local_50 = 0;
            local_50._4_4_ = 0;
            local_50._0_4_ = 0;
            iVar5 = local_50._4_4_;
            iVar7 = (int)local_50;
          }
          else {
            iVar5 = *(int *)(DAT_00c73674 + 0xc);
            iVar7 = *(int *)(DAT_00c73674 + 8);
          }
          uVar3 = *(uint *)(DAT_00c7169c + 0x4cc5c);
          if ((*(int *)(uVar3 + iVar10) == iVar7) && (*(int *)(uVar3 + 4 + iVar10) == iVar5)) {
            local_24 = *(int *)(uVar3 + 8 + iVar10);
          }
          iVar10 = iVar10 + 0x10;
          local_30 = local_30 + -1;
          local_2c = uVar3;
        } while (local_30 != 0);
        piVar4 = local_28;
        if (local_24 == 0) {
          FUN_00a72bc0(&local_5c,uVar3,local_38);
          piVar4 = local_54;
        }
        if (local_5c != 0) {
          uVar3 = (int)piVar4 - local_5c & 0xfffffff8;
          iVar10 = local_5c;
          if (0xfff < uVar3) {
            iVar10 = *(int *)(local_5c + -4);
            uVar3 = uVar3 + 0x23;
            if (0x1f < (local_5c - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar10,uVar3);
        }
      }
    }
    local_34[0x622] = local_34[0x621];
  }
  ExceptionList = local_1c;
  return;
}

