/* Static decompiler output; not original source. Address 0x007c7d70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007c7d70(char param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int local_78 [5];
  uint local_64;
  int local_60 [5];
  uint local_4c;
  uint local_48 [4];
  undefined4 local_38;
  uint local_34;
  uint local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00025;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 == '\0') {
    iVar10 = 5;
    iVar4 = *(int *)(in_ECX + 0x1930);
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      iVar10 = 0x14;
    }
    iVar6 = 0xf;
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      iVar6 = 0x3c;
    }
    if (iVar6 <= iVar4) {
      FUN_00a112c0(0x10,"[err] Immaculate has a wrong state!",local_18);
      iVar4 = *(int *)(in_ECX + 0x1930);
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x1898);
    uVar2 = *(undefined4 *)(in_ECX + 0x13c0);
    local_38 = 0;
    local_34 = 0xf;
    pcVar3 = (&PTR_s_gfx_characters_costumes_costume__00b6bb04)[iVar4 / iVar10];
    local_48[0] = 0;
    pcVar7 = pcVar3;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar3,(int)pcVar7 - (int)(pcVar3 + 1));
    local_8 = 3;
    FUN_0075b540(local_78,local_48,uVar5,uVar2,0,0);
    local_8 = CONCAT31(local_8._1_3_,5);
    if (0xf < local_34) {
      uVar8 = local_34 + 1;
      uVar9 = local_48[0];
      if (0xfff < uVar8) {
        uVar9 = *(uint *)(local_48[0] - 4);
        uVar8 = local_34 + 0x24;
        if (0x1f < (local_48[0] - uVar9) - 4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar9,uVar8);
    }
    local_38 = 0;
    local_34 = 0xf;
    local_48[0] = local_48[0] & 0xffffff00;
    if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
        0x675) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x674);
    }
    FUN_007c7a20(uVar5,local_78,0);
    if (local_64 < 0x10) {
      ExceptionList = local_10;
      return;
    }
    uVar9 = local_64 + 1;
    iVar4 = local_78[0];
    if (0xfff < uVar9) {
      iVar4 = *(int *)(local_78[0] + -4);
      uVar9 = local_64 + 0x24;
      if (0x1f < (local_78[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
  else {
    uVar5 = *(undefined4 *)(in_ECX + 0x13c0);
    uVar2 = *(undefined4 *)(in_ECX + 0x1898);
    iVar4 = FUN_007c90b0();
    local_20 = 0;
    local_1c = 0xf;
    pcVar3 = (&PTR_s_gfx_characters_costumes_costume__00b6baf8)[iVar4];
    local_30[0] = 0;
    pcVar7 = pcVar3;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar3,(int)pcVar7 - (int)(pcVar3 + 1));
    local_8 = 0;
    FUN_0075b540(local_60,local_30,uVar2,uVar5,0,0);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (0xf < local_1c) {
      uVar8 = local_1c + 1;
      uVar9 = local_30[0];
      if (0xfff < uVar8) {
        uVar9 = *(uint *)(local_30[0] - 4);
        uVar8 = local_1c + 0x24;
        if (0x1f < (local_30[0] - uVar9) - 4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar9,uVar8);
    }
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = local_30[0] & 0xffffff00;
    if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
        0x671) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x670);
    }
    FUN_007c7a20(uVar5,local_60,0);
    if (local_4c < 0x10) {
      ExceptionList = local_10;
      return;
    }
    uVar9 = local_4c + 1;
    iVar4 = local_60[0];
    if (0xfff < uVar9) {
      iVar4 = *(int *)(local_60[0] + -4);
      uVar9 = local_4c + 0x24;
      if (0x1f < (local_60[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
  FUN_00aef15c(iVar4,uVar9);
  ExceptionList = local_10;
  return;
}

