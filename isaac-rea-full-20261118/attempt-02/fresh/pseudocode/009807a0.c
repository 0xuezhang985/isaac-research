/* Static decompiler output; not original source. Address 0x009807a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009807a0(char *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  undefined3 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 ****ppppuVar11;
  uint uVar12;
  undefined4 ***pppuVar13;
  uint uVar14;
  uint uVar15;
  char *local_4c;
  undefined4 ***local_48;
  undefined1 *local_44;
  char *local_40;
  undefined4 *local_3c;
  int local_38;
  char local_31;
  undefined4 ***local_30 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ccc5;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_40 = param_1;
  pcVar8 = (char *)FUN_00a62e10(local_18);
  local_4c = pcVar8;
  FUN_00a27980(&local_48,&local_4c);
  pppuVar13 = (undefined4 ***)0x0;
  if ((undefined4 ****)local_48 != *(undefined4 *****)(iVar5 + 0x4a92c)) {
    pppuVar13 = (undefined4 ***)local_48[6];
  }
  if (pcVar8 != (char *)0x0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
  }
  uVar9 = FUN_007e9020(pppuVar13);
  pcVar8 = (char *)FUN_00a26d30(local_40,*(undefined4 *)(DAT_00c7169c + 0x4a920),uVar9);
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_4c = pcVar8;
  local_3c = (undefined4 *)FUN_00a0f4c0(0x20);
  *local_3c = local_3c;
  local_3c[1] = local_3c;
  local_20 = 0;
  local_1c = 0xf;
  local_30[0] = (undefined4 ****)0x0;
  local_8._1_3_ = 0;
  uVar7 = local_8._1_3_;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  local_31 = *pcVar8;
  uVar14 = 0xf;
  uVar15 = 0xf;
  if (local_31 != '\0') {
    do {
      uVar12 = local_20;
      pppuVar13 = local_30[0];
      puVar4 = local_3c;
      if (local_31 == '|') {
        cVar6 = 0x7c;
        if (local_38 == 0x7ffffff) goto LAB_00980a4b;
        local_8._0_1_ = 3;
        puVar10 = (undefined4 *)FUN_00a0f4c0(0x20);
        FUN_0040cf50(local_30);
        local_8._0_1_ = 2;
        local_38 = local_38 + 1;
        puVar2 = (undefined4 *)puVar4[1];
        *puVar10 = puVar4;
        puVar10[1] = puVar2;
        puVar4[1] = puVar10;
        *puVar2 = puVar10;
        ppppuVar11 = local_30;
        if (0xf < local_1c) {
          ppppuVar11 = (undefined4 ****)local_30[0];
        }
        local_20 = 0;
        *(undefined1 *)ppppuVar11 = 0;
        uVar14 = local_1c;
      }
      else if (local_20 < uVar15) {
        ppppuVar11 = local_30;
        if (0xf < uVar15) {
          ppppuVar11 = (undefined4 ****)local_30[0];
        }
        pcVar8 = (char *)((int)ppppuVar11 + local_20);
        local_20 = local_20 + 1;
        *pcVar8 = local_31;
        *(undefined1 *)((int)ppppuVar11 + uVar12 + 1) = 0;
        uVar14 = local_1c;
      }
      else {
        if (local_20 == 0x7fffffff) {
          FUN_0040ccc0();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar14 = local_20 + 1 | 0xf;
        if (uVar14 < 0x80000000) {
          if (0x7fffffff - (uVar15 >> 1) < uVar15) {
            uVar14 = 0x7fffffff;
          }
          else {
            uVar1 = uVar15 + (uVar15 >> 1);
            if (uVar14 < uVar1) {
              uVar14 = uVar1;
            }
          }
        }
        else {
          uVar14 = 0x7fffffff;
        }
        local_48 = (undefined4 ***)FUN_0040cf00();
        local_20 = uVar12 + 1;
        local_40 = (char *)((int)local_48 + uVar12);
        local_44 = (undefined1 *)(uVar12 + 1 + (int)local_48);
        local_1c = uVar14;
        if (uVar15 < 0x10) {
          memcpy(local_48,local_30,uVar12);
          *local_40 = local_31;
          *local_44 = 0;
        }
        else {
          memcpy(local_48,pppuVar13,uVar12);
          *local_40 = local_31;
          uVar12 = uVar15 + 1;
          *local_44 = 0;
          ppppuVar11 = (undefined4 ****)pppuVar13;
          if (0xfff < uVar12) {
            ppppuVar11 = (undefined4 ****)pppuVar13[-1];
            uVar12 = uVar15 + 0x24;
            if ((undefined1 *)0x1f < (undefined1 *)((int)pppuVar13 + (-4 - (int)ppppuVar11)))
            goto LAB_00980ad1;
          }
          FUN_00aef15c(ppppuVar11,uVar12);
        }
        local_30[0] = local_48;
      }
      puVar4 = local_3c;
      local_4c = local_4c + 1;
      local_31 = *local_4c;
      uVar15 = uVar14;
    } while (local_31 != '\0');
    uVar7 = local_8._1_3_;
    if (local_20 != 0) {
      cVar6 = 0;
      if (local_38 == 0x7ffffff) {
LAB_00980a4b:
        local_31 = cVar6;
                    /* WARNING: Subroutine does not return */
        std::_Xlength_error("list too long");
      }
      local_8._0_1_ = 4;
      puVar10 = (undefined4 *)FUN_00a0f4c0(0x20);
      FUN_0040cf50(local_30);
      local_8._0_1_ = 2;
      local_38 = local_38 + 1;
      puVar2 = (undefined4 *)puVar4[1];
      *puVar10 = puVar4;
      puVar10[1] = puVar2;
      puVar4[1] = puVar10;
      *puVar2 = puVar10;
      uVar14 = local_1c;
      uVar7 = local_8._1_3_;
    }
  }
  local_8._1_3_ = uVar7;
  pppuVar13 = local_30[0];
  FUN_009a3ac0(&local_3c);
  if (0xf < uVar14) {
    uVar15 = uVar14 + 1;
    ppppuVar11 = (undefined4 ****)pppuVar13;
    if (0xfff < uVar15) {
      ppppuVar11 = (undefined4 ****)pppuVar13[-1];
      uVar15 = uVar14 + 0x24;
      if ((undefined1 *)0x1f < (undefined1 *)((int)pppuVar13 + (-4 - (int)ppppuVar11))) {
LAB_00980ad1:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar11,uVar15);
  }
  *(undefined4 *)local_3c[1] = 0;
  puVar4 = (undefined4 *)*local_3c;
  while (puVar4 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar4;
    FUN_0040d040();
    FUN_00aef15c(puVar4,0x20);
    puVar4 = puVar2;
  }
  FUN_00aef15c(local_3c,0x20);
  ExceptionList = local_10;
  return;
}

