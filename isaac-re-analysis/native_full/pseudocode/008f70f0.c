/* Static decompiler output; not original source. Address 0x008f70f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x008f729a) */
/* WARNING: Removing unreachable block (ram,0x008f72a8) */
/* WARNING: Removing unreachable block (ram,0x008f72bc) */

undefined1 FUN_008f70f0(undefined4 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  undefined4 *******pppppppuVar12;
  int *in_ECX;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uStack_30;
  undefined4 ******local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int local_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &LAB_00b0795d;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar15 = (undefined4 *)*in_ECX;
  local_14 = uVar7;
  if (puVar15 != (undefined4 *)in_ECX[1]) {
    do {
      piVar10 = (int *)*puVar15;
      if (*(char *)((int)piVar10 + 0xfd) != '\0') {
        puVar8 = param_1;
        if (0xf < (uint)param_1[5]) {
          puVar8 = (undefined4 *)*param_1;
        }
        cVar5 = FUN_0040cae0(puVar8,param_1[4],uVar7);
        if (cVar5 != '\0') {
          pcVar3 = &DAT_00c72e28;
          do {
            pcVar9 = pcVar3;
            pcVar3 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          FUN_0040ccd0(&DAT_00c72e28,pcVar9 + -0xc72e28);
          local_8 = 0;
          piVar1 = piVar10 + 4;
          if (0xf < (uint)piVar10[5]) {
            piVar10 = (int *)*piVar10;
          }
          piVar10 = (int *)FUN_004997f0(piVar10,*piVar1);
          iVar11 = *piVar10;
          uVar2 = *(undefined8 *)(piVar10 + 4);
          piVar10[4] = 0;
          piVar10[5] = 0xf;
          *(undefined1 *)piVar10 = 0;
          local_8._0_1_ = 1;
          piVar10 = (int *)FUN_004997f0("/main.lua",9);
          local_2c = (undefined4 ******)*piVar10;
          iStack_28 = piVar10[1];
          iStack_24 = piVar10[2];
          iStack_20 = piVar10[3];
          local_1c = piVar10[4];
          uStack_18 = piVar10[5];
          piVar10[4] = 0;
          piVar10[5] = 0xf;
          *(undefined1 *)piVar10 = 0;
          local_8._0_1_ = 3;
          uVar4 = (undefined1)local_8;
          local_8._0_1_ = 3;
          uStack_30 = (uint)((ulonglong)uVar2 >> 0x20);
          if (0xf < uStack_30) {
            uVar14 = uStack_30 + 1;
            iVar13 = iVar11;
            if (0xfff < uVar14) {
              iVar13 = *(int *)(iVar11 + -4);
              uVar14 = uStack_30 + 0x24;
              if (0x1f < (iVar11 - iVar13) - 4U) goto LAB_008f73d3;
            }
            FUN_00aef15c(iVar13,uVar14);
          }
          local_8._0_1_ = 4;
          pppppppuVar12 = &local_2c;
          if (0xf < uStack_18) {
            pppppppuVar12 = (undefined4 *******)local_2c;
          }
          iVar11 = FUN_00a17180(pppppppuVar12);
          if (iVar11 != 0) {
            local_8._0_1_ = 5;
            FUN_00a648b0(0,0);
            local_8._0_1_ = 4;
            DAT_00c71698 = *puVar15;
            pppppppuVar12 = &local_2c;
            if (0xf < uStack_18) {
              pppppppuVar12 = (undefined4 *******)local_2c;
            }
            uVar6 = FUN_0086e6c0(pppppppuVar12);
            DAT_00c71698 = 0;
            if (uStack_18 < 0x10) {
              DAT_00c71698 = 0;
              ExceptionList = local_10;
              return uVar6;
            }
            uVar7 = uStack_18 + 1;
            pppppppuVar12 = (undefined4 *******)local_2c;
            if (0xfff < uVar7) {
              pppppppuVar12 = (undefined4 *******)local_2c[-1];
              uVar7 = uStack_18 + 0x24;
              uVar4 = (undefined1)local_8;
              if (0x1f < (uint)((int)local_2c + (-4 - (int)pppppppuVar12))) {
LAB_008f73d3:
                local_8._0_1_ = uVar4;
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pppppppuVar12,uVar7);
            ExceptionList = local_10;
            return uVar6;
          }
          local_8._0_1_ = 0xff;
          local_8._1_3_ = 0xffffff;
          if (0xf < uStack_18) {
            uVar14 = uStack_18 + 1;
            pppppppuVar12 = (undefined4 *******)local_2c;
            if (0xfff < uVar14) {
              pppppppuVar12 = (undefined4 *******)local_2c[-1];
              uVar14 = uStack_18 + 0x24;
              uVar4 = (undefined1)local_8;
              if (0x1f < (uint)((int)local_2c + (-4 - (int)pppppppuVar12))) goto LAB_008f73d3;
            }
            FUN_00aef15c(pppppppuVar12,uVar14);
          }
        }
      }
      puVar15 = puVar15 + 1;
    } while (puVar15 != (undefined4 *)in_ECX[1]);
  }
  ExceptionList = local_10;
  return 0;
}

