/* Static decompiler output; not original source. Address 0x00683d00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00683d00(char *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af8216;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  local_30 = in_ECX;
  iVar2 = FUN_00a0f4c0(0x40,local_14);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *in_ECX = iVar2;
  local_8 = 0;
  local_1c = (int *)0x0;
  local_18 = 0xf;
  local_2c = 0;
  pcVar6 = param_1;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(param_1,(int)pcVar6 - (int)(param_1 + 1));
  local_8._0_1_ = 2;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  local_34 = 0;
  FUN_0067f420(&local_3c);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (0xf < local_18) {
    uVar8 = local_18 + 1;
    iVar2 = local_2c;
    if (0xfff < uVar8) {
      iVar2 = *(int *)(local_2c + -4);
      uVar8 = local_18 + 0x24;
      if (0x1f < (local_2c - iVar2) - 4U) goto LAB_006840f1;
    }
    FUN_00aef15c(iVar2,uVar8);
  }
  local_40 = (int *)0x0;
  local_30 = (int *)(((int)local_38 - (int)local_3c) / 0x18);
  piVar9 = local_3c;
  if (local_30 != (int *)0x0) {
    do {
      FUN_006844a0();
      if (piVar9[4] != 0) {
        FUN_0067f580(0x3d);
        piVar5 = local_1c;
        local_8._0_1_ = 4;
        if (((int)local_1c - (int)local_20) / 0x18 == 2) {
          FUN_006844a0();
          FUN_006844a0();
          piVar10 = local_1c;
          piVar5 = local_20;
          if (local_20[4] == 0) {
            local_8 = CONCAT31(local_8._1_3_,3);
            for (; piVar5 != piVar10; piVar5 = piVar5 + 6) {
              uVar8 = piVar5[5];
              if (0xf < uVar8) {
                iVar2 = *piVar5;
                uVar7 = uVar8 + 1;
                iVar4 = iVar2;
                if (0xfff < uVar7) {
                  iVar4 = *(int *)(iVar2 + -4);
                  uVar7 = uVar8 + 0x24;
                  if (0x1f < (iVar2 - iVar4) - 4U) goto LAB_006840f1;
                }
                FUN_00aef15c(iVar4,uVar7);
              }
              piVar5[4] = 0;
              piVar5[5] = 0xf;
              *(undefined1 *)piVar5 = 0;
            }
          }
          else {
            piVar10 = local_20 + 6;
            piVar3 = (int *)FUN_00684e10(local_20);
            if (piVar3 != piVar10) {
              if (0xf < (uint)piVar5[0xb]) {
                piVar10 = (int *)*piVar10;
              }
              FUN_0040ccd0(piVar10,piVar5[10]);
            }
            piVar10 = local_1c;
            local_8 = CONCAT31(local_8._1_3_,3);
            piVar5 = local_20;
            if (local_20 == (int *)0x0) goto LAB_00684047;
            for (; piVar5 != piVar10; piVar5 = piVar5 + 6) {
              uVar8 = piVar5[5];
              if (0xf < uVar8) {
                iVar2 = *piVar5;
                uVar7 = uVar8 + 1;
                iVar4 = iVar2;
                if (0xfff < uVar7) {
                  iVar4 = *(int *)(iVar2 + -4);
                  uVar7 = uVar8 + 0x24;
                  if (0x1f < (iVar2 - iVar4) - 4U) goto LAB_006840f1;
                }
                FUN_00aef15c(iVar4,uVar7);
              }
              piVar5[4] = 0;
              piVar5[5] = 0xf;
              *(undefined1 *)piVar5 = 0;
            }
          }
        }
        else {
          local_8 = CONCAT31(local_8._1_3_,3);
          piVar10 = local_20;
          if (local_20 == (int *)0x0) goto LAB_00684047;
          for (; piVar10 != piVar5; piVar10 = piVar10 + 6) {
            uVar8 = piVar10[5];
            if (0xf < uVar8) {
              iVar2 = *piVar10;
              uVar7 = uVar8 + 1;
              iVar4 = iVar2;
              if (0xfff < uVar7) {
                iVar4 = *(int *)(iVar2 + -4);
                uVar7 = uVar8 + 0x24;
                if (0x1f < (iVar2 - iVar4) - 4U) goto LAB_006840f1;
              }
              FUN_00aef15c(iVar4,uVar7);
            }
            piVar10[4] = 0;
            piVar10[5] = 0xf;
            *(undefined1 *)piVar10 = 0;
          }
        }
        uVar8 = ((int)(local_18 - (int)local_20) / 0x18) * 0x18;
        piVar5 = local_20;
        if (0xfff < uVar8) {
          piVar5 = (int *)local_20[-1];
          uVar8 = uVar8 + 0x23;
          if ((undefined1 *)0x1f < (undefined1 *)((int)local_20 + (-4 - (int)piVar5)))
          goto LAB_006840f1;
        }
        FUN_00aef15c(piVar5,uVar8);
        local_20 = (int *)0x0;
        local_1c = (int *)0x0;
        local_18 = 0;
      }
LAB_00684047:
      piVar9 = piVar9 + 6;
      local_40 = (int *)((int)local_40 + 1);
    } while (local_40 < local_30);
  }
  piVar9 = local_3c;
  if (local_3c != (int *)0x0) {
    piVar5 = local_38;
    piVar10 = local_3c;
    if (local_3c != local_38) {
      do {
        uVar8 = piVar10[5];
        if (0xf < uVar8) {
          iVar2 = *piVar10;
          uVar7 = uVar8 + 1;
          iVar4 = iVar2;
          if (0xfff < uVar7) {
            iVar4 = *(int *)(iVar2 + -4);
            uVar7 = uVar8 + 0x24;
            if (0x1f < (iVar2 - iVar4) - 4U) goto LAB_006840f1;
          }
          FUN_00aef15c(iVar4,uVar7);
          piVar5 = local_38;
        }
        piVar10[4] = 0;
        piVar10[5] = 0xf;
        *(undefined1 *)piVar10 = 0;
        piVar10 = piVar10 + 6;
      } while (piVar10 != piVar5);
    }
    uVar8 = ((local_34 - (int)piVar9) / 0x18) * 0x18;
    piVar5 = piVar9;
    if (0xfff < uVar8) {
      piVar5 = (int *)piVar9[-1];
      uVar8 = uVar8 + 0x23;
      if ((undefined1 *)0x1f < (undefined1 *)((int)piVar9 + (-4 - (int)piVar5))) {
LAB_006840f1:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar5,uVar8);
  }
  ExceptionList = local_10;
  return in_ECX;
}

