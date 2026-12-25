/* Static decompiler output; not original source. Address 0x0064ca30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0064ca30(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined1 local_a4 [44];
  int local_78;
  int local_74;
  float *local_70;
  int *local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  char local_59;
  uint local_58;
  int local_54;
  undefined4 local_44;
  uint local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af739e;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_64 = 0;
  local_58 = 0;
  local_74 = in_ECX;
  local_24 = uVar3;
  FUN_00823590(&local_38,in_ECX + 0x33c);
  local_70 = (float *)(in_ECX + 0xef4);
  *(undefined4 *)(in_ECX + 0xf00) = 0x3f800000;
  *local_70 = local_38 * 2.0;
  *(float *)(in_ECX + 0xef8) = local_34 * 2.0;
  *(float *)(in_ECX + 0xefc) = local_30 * 2.0;
  local_60 = 0;
  if (*(int *)(in_ECX + 200) != 0) {
    local_78 = in_ECX + 0x48;
    do {
      piVar4 = (int *)FUN_0040b220(local_60);
      local_58 = local_58 | 4;
      local_6c = piVar4;
      if (*piVar4 == 0) {
        local_40 = 0xf;
        local_44 = 0;
        local_54 = 0;
      }
      else {
        FUN_0040cf50(*piVar4 + 8);
      }
      local_14 = 0;
      local_64 = local_58 | 1;
      local_68 = local_54;
      local_58 = local_64;
      cVar2 = FUN_0040cae0(&DAT_00b64428,4,uVar3);
      iVar6 = local_3c;
      uVar7 = local_28;
      if (cVar2 == '\0') {
        local_58 = local_58 | 8;
        if (*piVar4 == 0) {
          local_3c = 0;
          local_28 = 0xf;
          local_2c = 0;
        }
        else {
          FUN_0040cf50(*piVar4 + 8);
        }
        uVar7 = local_28;
        iVar6 = local_3c;
        local_58 = local_58 | 2;
        cVar2 = FUN_0040cae0(&DAT_00b1d57c,4);
        if (cVar2 != '\0') goto LAB_0064cbdf;
        local_59 = '\0';
      }
      else {
LAB_0064cbdf:
        local_59 = '\x01';
      }
      if (((local_58 & 2) != 0) && (local_58 = local_58 & 0xfffffffd, 0xf < uVar7)) {
        uVar10 = uVar7 + 1;
        iVar8 = iVar6;
        if (0xfff < uVar10) {
          iVar8 = *(int *)(iVar6 + -4);
          uVar10 = uVar7 + 0x24;
          if (0x1f < (iVar6 - iVar8) - 4U) goto LAB_0064ccc7;
        }
        FUN_00aef15c(iVar8,uVar10);
      }
      local_14 = 0xffffffff;
      if (((local_58 & 1) != 0) && (local_58 = local_58 & 0xfffffffe, 0xf < local_40)) {
        uVar7 = local_40 + 1;
        iVar6 = local_68;
        if (0xfff < uVar7) {
          iVar6 = *(int *)(local_68 + -4);
          uVar7 = local_40 + 0x24;
          if (0x1f < (local_68 - iVar6) - 4U) {
LAB_0064ccc7:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar6,uVar7);
      }
      piVar4 = local_6c;
      if (local_59 != '\0') {
        piVar9 = local_6c + 0x12;
        piVar5 = (int *)FUN_006832e0(local_a4,piVar9,local_70,0x3f800000);
        if (piVar9 != piVar5) {
          iVar6 = piVar5[1];
          iVar8 = piVar5[2];
          iVar1 = piVar5[3];
          *piVar9 = *piVar5;
          piVar4[0x13] = iVar6;
          piVar4[0x14] = iVar8;
          piVar4[0x15] = iVar1;
          iVar6 = piVar5[5];
          iVar8 = piVar5[6];
          iVar1 = piVar5[7];
          piVar4[0x16] = piVar5[4];
          piVar4[0x17] = iVar6;
          piVar4[0x18] = iVar8;
          piVar4[0x19] = iVar1;
          iVar6 = piVar5[9];
          piVar4[0x1a] = piVar5[8];
          piVar4[0x1b] = iVar6;
          piVar4[0x1c] = piVar5[10];
        }
      }
      local_60 = local_60 + 1;
    } while (local_60 < *(uint *)(local_74 + 200));
  }
  ExceptionList = local_1c;
  return;
}

