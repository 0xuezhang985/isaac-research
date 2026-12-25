/* Static decompiler output; not original source. Address 0x007e8d60 */

void FUN_007e8d60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *in_ECX;
  int iVar8;
  int iVar9;
  int in_EDX;
  int iVar10;
  int local_48;
  int local_34;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00bdd;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar1 = in_ECX + 2;
  *param_1 = *in_ECX;
  param_1[1] = in_ECX[1];
  if (param_1 + 2 != puVar1) {
    FID_conflict__Tidy(uVar6);
    param_1[2] = *puVar1;
    param_1[3] = in_ECX[3];
    param_1[4] = in_ECX[4];
    *puVar1 = 0;
    in_ECX[3] = 0;
    in_ECX[4] = 0;
  }
  iVar8 = 0;
  param_1 = (undefined4 *)0x0;
  uVar6 = (in_EDX - (int)in_ECX) / 0x14;
  iVar10 = (int)(uVar6 - 1) >> 1;
  if (0 < iVar10) {
    do {
      FUN_007e48b0(in_ECX + (int)param_1 * 10 + 10 + -5);
      local_8 = 0;
      FUN_007e48b0(in_ECX + (int)param_1 * 10 + 10);
      local_8 = 0xffffffff;
      FID_conflict__Tidy();
      FID_conflict__Tidy();
      iVar8 = (local_48 < local_34 ^ 1) + (int)param_1 * 2 + 1;
      puVar1 = in_ECX + iVar8 * 5;
      piVar2 = puVar1 + 2;
      puVar4 = in_ECX + (int)param_1 * 5;
      piVar3 = puVar4 + 2;
      *puVar4 = *puVar1;
      puVar4[1] = puVar1[1];
      if (piVar3 != piVar2) {
        iVar5 = *piVar3;
        if (iVar5 != 0) {
          uVar7 = puVar4[4] - iVar5 & 0xfffffffc;
          iVar9 = iVar5;
          if (0xfff < uVar7) {
            iVar9 = *(int *)(iVar5 + -4);
            uVar7 = uVar7 + 0x23;
            if (0x1f < (iVar5 - iVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar9,uVar7);
          *piVar3 = 0;
          puVar4[3] = 0;
          puVar4[4] = 0;
        }
        *piVar3 = *piVar2;
        puVar4[3] = puVar1[3];
        puVar4[4] = puVar1[4];
        *piVar2 = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
      }
      param_1 = (undefined4 *)iVar8;
    } while (iVar8 < iVar10);
  }
  if ((iVar8 == iVar10) && ((uVar6 & 1) == 0)) {
    FUN_007e8d00(in_ECX + uVar6 * 5 + -5);
    iVar8 = uVar6 - 1;
  }
  FUN_007e8b50(iVar8,param_2,param_3);
  ExceptionList = local_10;
  return;
}

