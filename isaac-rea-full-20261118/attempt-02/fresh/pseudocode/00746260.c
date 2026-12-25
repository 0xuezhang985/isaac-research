/* Static decompiler output; not original source. Address 0x00746260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00746260(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  undefined1 local_5c [8];
  int local_54;
  int *local_50;
  undefined4 local_4c;
  int *local_48;
  int local_44;
  int local_40;
  uint local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00afde9e;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_50 = param_1;
  local_48 = param_1;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_14 = 0;
  local_4c = 1;
  local_40 = 0;
  local_44 = in_ECX;
  local_24 = uVar5;
  puVar4 = &stack0xfffffffc;
  if (0 < (*(int *)(DAT_00c71678 + 0x1a568) - *(int *)(DAT_00c71678 + 0x1a564)) / 0x1c) {
    do {
      puStack_20 = puVar4;
      uVar10 = *(uint *)(local_44 + 0xc);
      uVar1 = *(uint *)(DAT_00c71678 + 0x26550);
      uVar6 = FUN_006f9400(uVar5);
      iVar2 = local_40;
      local_40 = local_40 + 1;
      uVar7 = FUN_006f95a0();
      if (((uVar6 | uVar10 | uVar1) & ~uVar7 & 1 << ((byte)iVar2 & 0x1f)) != 0) {
        piVar8 = (int *)FUN_0082c600(local_3c,local_40);
        param_1 = local_48;
        if (local_48 != piVar8) {
          uVar5 = local_48[5];
          if (0xf < uVar5) {
            iVar2 = *local_48;
            uVar10 = uVar5 + 1;
            iVar9 = iVar2;
            if (0xfff < uVar10) {
              iVar9 = *(int *)(iVar2 + -4);
              uVar10 = uVar5 + 0x24;
              if (0x1f < (iVar2 - iVar9) - 4U) goto LAB_00746425;
            }
            FUN_00aef15c(iVar9,uVar10);
          }
          param_1[4] = 0;
          param_1[5] = 0xf;
          *(undefined1 *)param_1 = 0;
          iVar2 = piVar8[1];
          iVar9 = piVar8[2];
          iVar3 = piVar8[3];
          *param_1 = *piVar8;
          param_1[1] = iVar2;
          param_1[2] = iVar9;
          param_1[3] = iVar3;
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(piVar8 + 4);
          piVar8[4] = 0;
          piVar8[5] = 0xf;
          *(undefined1 *)piVar8 = 0;
        }
        if (0xf < local_28) {
          uVar10 = local_28 + 1;
          uVar5 = local_3c[0];
          if (0xfff < uVar10) {
            uVar5 = *(uint *)(local_3c[0] - 4);
            uVar10 = local_28 + 0x24;
            if (0x1f < (local_3c[0] - uVar5) - 4) {
LAB_00746425:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar5,uVar10);
        }
        local_2c = 0;
        local_28 = 0xf;
        local_3c[0] = local_3c[0] & 0xffffff00;
        break;
      }
      param_1 = local_48;
      puVar4 = puStack_20;
    } while (local_40 < (*(int *)(DAT_00c71678 + 0x1a568) - *(int *)(DAT_00c71678 + 0x1a564)) / 0x1c
            );
  }
  iVar2 = DAT_00c71678;
  local_44 = 9;
  FUN_004288a0(local_5c,&local_44);
  if (((*(char *)(local_54 + 0xd) == '\0') && (*(int *)(local_54 + 0x10) < 10)) &&
     (local_54 != *(int *)(iVar2 + 0x1bbd8))) {
    FUN_0040cf50(param_1);
    piVar8 = (int *)FUN_00682b90();
    if (param_1 != piVar8) {
      uVar5 = param_1[5];
      if (0xf < uVar5) {
        iVar2 = *param_1;
        uVar10 = uVar5 + 1;
        iVar9 = iVar2;
        if (0xfff < uVar10) {
          iVar9 = *(int *)(iVar2 + -4);
          uVar10 = uVar5 + 0x24;
          if (0x1f < (iVar2 - iVar9) - 4U) goto LAB_0074652d;
        }
        FUN_00aef15c(iVar9,uVar10);
      }
      param_1[4] = 0;
      param_1[5] = 0xf;
      *(undefined1 *)param_1 = 0;
      iVar2 = piVar8[1];
      iVar9 = piVar8[2];
      iVar3 = piVar8[3];
      *param_1 = *piVar8;
      param_1[1] = iVar2;
      param_1[2] = iVar9;
      param_1[3] = iVar3;
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(piVar8 + 4);
      piVar8[4] = 0;
      piVar8[5] = 0xf;
      *(undefined1 *)piVar8 = 0;
    }
    if (0xf < local_28) {
      uVar10 = local_28 + 1;
      uVar5 = local_3c[0];
      if (0xfff < uVar10) {
        uVar5 = *(uint *)(local_3c[0] - 4);
        uVar10 = local_28 + 0x24;
        if (0x1f < (local_3c[0] - uVar5) - 4) {
LAB_0074652d:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar5,uVar10);
    }
  }
  ExceptionList = local_1c;
  return param_1;
}

