/* Static decompiler output; not original source. Address 0x009bc790 */

int * FUN_009bc790(int *param_1,int param_2,char param_3)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int *in_ECX;
  int extraout_ECX;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int *local_30;
  int local_2c;
  undefined4 local_28;
  int **local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0ea2e;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_28 = 0;
  uVar11 = *(uint *)(param_2 + 0x19d78);
  local_1c = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_18 = in_ECX;
  if (uVar11 != 0) {
    if (0x3fffffff < uVar11) {
      FUN_00415bc0(uVar3);
      pcVar1 = (code *)swi(3);
      piVar5 = (int *)(*pcVar1)();
      return piVar5;
    }
    iVar4 = FUN_0040cf00();
    *param_1 = iVar4;
    param_1[1] = iVar4;
    param_1[2] = iVar4 + uVar11 * 4;
    puVar10 = (undefined4 *)*param_1;
    if ((local_1c == 0) ||
       (((((char)local_1c == '\0' && (local_1c._1_1_ == '\0')) && (local_1c._2_1_ == '\0')) &&
        (local_1c._3_1_ == '\0')))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    local_20 = puVar10 + uVar11;
    if (bVar2) {
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
    }
    else {
      memset(puVar10,0,uVar11 * 4);
    }
    param_1[1] = (int)local_20;
  }
  local_8 = 0;
  local_28 = 1;
  local_30 = (int *)0x0;
  local_2c = 0;
  piVar5 = (int *)FUN_00a0f4c0(0xc);
  *piVar5 = (int)piVar5;
  piVar5[1] = (int)piVar5;
  uVar11 = 0;
  local_8 = 1;
  iVar4 = *local_18;
  piVar7 = local_18;
  local_30 = piVar5;
  if (local_18[1] - iVar4 >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(iVar4 + uVar11 * 4) + 0x2c) == 0) {
        if (local_2c == 0x15555555) {
                    /* WARNING: Subroutine does not return */
          std::_Xlength_error("list too long");
        }
        local_24 = &local_30;
        local_8._0_1_ = 2;
        local_20 = (undefined4 *)0x0;
        puVar6 = (undefined4 *)FUN_00a0f4c0(0xc);
        local_8 = CONCAT31(local_8._1_3_,1);
        local_20 = (undefined4 *)0x0;
        puVar6[2] = *(undefined4 *)(iVar4 + uVar11 * 4);
        local_2c = local_2c + 1;
        puVar10 = (undefined4 *)piVar5[1];
        *puVar6 = piVar5;
        puVar6[1] = puVar10;
        piVar5[1] = (int)puVar6;
        *puVar10 = puVar6;
        piVar7 = local_18;
        piVar5 = local_30;
      }
      uVar11 = uVar11 + 1;
      iVar4 = *piVar7;
    } while (uVar11 < (uint)(piVar7[1] - iVar4 >> 2));
  }
  iVar9 = 0;
  iVar4 = *(int *)(param_2 + 0x19d78);
  if (0 < iVar4) {
    iVar12 = 0;
    do {
      if ((*(int *)(param_2 + 0x1a2a4 + iVar12) == 0) && (piVar7 = (int *)*piVar5, piVar7 != piVar5)
         ) {
        do {
          if (*(int *)(piVar7[2] + 0x1618) == *(int *)(iVar12 + 0x1a2a0 + param_2)) {
            *(int *)(*param_1 + iVar9 * 4) = piVar7[2];
            *(int *)piVar7[1] = *piVar7;
            *(int *)(*piVar7 + 4) = piVar7[1];
            local_2c = local_2c + -1;
            FUN_00aef15c(piVar7,0xc);
            piVar5 = local_30;
            break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != piVar5);
      }
      iVar9 = iVar9 + 1;
      iVar12 = iVar12 + 0x5dc;
      iVar4 = *(int *)(param_2 + 0x19d78);
    } while (iVar9 < iVar4);
  }
  if (param_3 != '\0') {
    if (piVar5 != (int *)*piVar5) {
      do {
        FUN_009ba000(*(undefined4 *)(piVar5[1] + 8),iVar4);
        piVar5 = (int *)piVar5[1];
        iVar4 = extraout_ECX;
      } while (piVar5 != (int *)*local_30);
      iVar4 = *(int *)(param_2 + 0x19d78);
      piVar5 = local_30;
    }
    iVar9 = 0;
    if (0 < iVar4) {
      puVar10 = (undefined4 *)(param_2 + 0x19d7c);
      do {
        if ((puVar10[0x14a] == 0) && (*(int *)(*param_1 + iVar9 * 4) == 0)) {
          uVar8 = FUN_009b9cd0(*puVar10);
          *(undefined4 *)(*param_1 + iVar9 * 4) = uVar8;
        }
        iVar9 = iVar9 + 1;
        puVar10 = puVar10 + 0x177;
        piVar5 = local_30;
      } while (iVar9 < *(int *)(param_2 + 0x19d78));
    }
  }
  *(undefined4 *)piVar5[1] = 0;
  puVar10 = (undefined4 *)*piVar5;
  while (puVar10 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar10;
    FUN_00aef15c(puVar10,0xc);
    puVar10 = puVar6;
  }
  FUN_00aef15c(local_30,0xc);
  ExceptionList = local_10;
  return param_1;
}

