/* Static decompiler output; not original source. Address 0x006c04b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006c04b0(char param_1)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 local_a0 [44];
  int local_74;
  int *local_70;
  int local_6c;
  uint local_68;
  int local_64;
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
  puStack_18 = &LAB_00afa8ae;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_58 = 0;
  local_68 = 0;
  local_64 = in_ECX;
  puVar2 = &stack0xfffffffc;
  if ((param_1 != '\0') ||
     (cVar3 = FUN_006ac710(0xf,*(undefined4 *)(in_ECX + 0x20)), puVar2 = puStack_20, cVar3 != '\0'))
  {
    puStack_20 = puVar2;
    if ((*(char *)(in_ECX + 0xc63) == '\0') || (*(int *)(in_ECX + 0xc64) != 2)) {
      FUN_00823590(&local_38,in_ECX + 0x33c);
      *(float *)(in_ECX + 0xcac) = local_38 * 2.0;
      *(float *)(in_ECX + 0xcb0) = local_34 * 2.0;
      *(float *)(in_ECX + 0xcb4) = local_30 * 2.0;
    }
    else {
      *(undefined4 *)(in_ECX + 0xcac) = 0;
      *(undefined4 *)(in_ECX + 0xcb0) = 0x3f666666;
      *(undefined4 *)(in_ECX + 0xcb4) = 0;
    }
    *(undefined4 *)(in_ECX + 0xcb8) = 0x3f800000;
  }
  local_60 = 0;
  if (*(int *)(in_ECX + 200) != 0) {
    local_74 = in_ECX + 0x48;
    do {
      piVar4 = (int *)FUN_0040b220(local_60);
      local_58 = local_58 | 4;
      local_70 = piVar4;
      if (*piVar4 == 0) {
        local_40 = 0xf;
        local_44 = 0;
        local_54 = 0;
      }
      else {
        FUN_0040cf50(*piVar4 + 8);
      }
      local_14 = 0;
      local_68 = local_58 | 1;
      local_6c = local_54;
      local_58 = local_68;
      cVar3 = FUN_0040cae0(&DAT_00b64428,4);
      iVar7 = local_3c;
      uVar6 = local_28;
      if (cVar3 == '\0') {
        local_58 = local_58 | 8;
        if (*piVar4 == 0) {
          local_3c = 0;
          local_28 = 0xf;
          local_2c = 0;
        }
        else {
          FUN_0040cf50(*piVar4 + 8);
        }
        uVar6 = local_28;
        iVar7 = local_3c;
        local_58 = local_58 | 2;
        cVar3 = FUN_0040cae0(&DAT_00b1d57c,4);
        if (cVar3 != '\0') goto LAB_006c06a7;
        local_59 = '\0';
      }
      else {
LAB_006c06a7:
        local_59 = '\x01';
      }
      if (((local_58 & 2) != 0) && (local_58 = local_58 & 0xfffffffd, 0xf < uVar6)) {
        uVar10 = uVar6 + 1;
        iVar8 = iVar7;
        if (0xfff < uVar10) {
          iVar8 = *(int *)(iVar7 + -4);
          uVar10 = uVar6 + 0x24;
          if (0x1f < (iVar7 - iVar8) - 4U) goto LAB_006c07af;
        }
        FUN_00aef15c(iVar8,uVar10);
      }
      local_14 = 0xffffffff;
      if (((local_58 & 1) != 0) && (local_58 = local_58 & 0xfffffffe, 0xf < local_40)) {
        uVar6 = local_40 + 1;
        iVar7 = local_6c;
        if (0xfff < uVar6) {
          iVar7 = *(int *)(local_6c + -4);
          uVar6 = local_40 + 0x24;
          if (0x1f < (local_6c - iVar7) - 4U) {
LAB_006c07af:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar7,uVar6);
      }
      piVar4 = local_70;
      if (local_59 != '\0') {
        if (param_1 == '\0') {
          uVar11 = 0x3dcccccd;
        }
        else {
          uVar11 = 0x3f800000;
        }
        piVar9 = local_70 + 0x12;
        piVar5 = (int *)FUN_006832e0(local_a0,piVar9,local_64 + 0xcac,uVar11);
        if (piVar9 != piVar5) {
          iVar7 = piVar5[1];
          iVar8 = piVar5[2];
          iVar1 = piVar5[3];
          *piVar9 = *piVar5;
          piVar4[0x13] = iVar7;
          piVar4[0x14] = iVar8;
          piVar4[0x15] = iVar1;
          iVar7 = piVar5[5];
          iVar8 = piVar5[6];
          iVar1 = piVar5[7];
          piVar4[0x16] = piVar5[4];
          piVar4[0x17] = iVar7;
          piVar4[0x18] = iVar8;
          piVar4[0x19] = iVar1;
          iVar7 = piVar5[9];
          piVar4[0x1a] = piVar5[8];
          piVar4[0x1b] = iVar7;
          piVar4[0x1c] = piVar5[10];
        }
      }
      local_60 = local_60 + 1;
    } while (local_60 < *(uint *)(local_64 + 200));
  }
  ExceptionList = local_1c;
  return;
}

