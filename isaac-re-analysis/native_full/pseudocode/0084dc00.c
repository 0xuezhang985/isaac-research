/* Static decompiler output; not original source. Address 0x0084dc00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0084dc00(void)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float in_XMM1_Da;
  int local_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  undefined8 local_1b0;
  uint local_158;
  undefined4 local_148;
  uint local_144;
  int local_140;
  undefined4 local_130;
  uint local_12c;
  char local_128 [260];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02fbb;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (in_XMM1_Da != 0.0) {
    pcVar2 = "<color=FF3BF745>+%.2f<color=0xffffffff>";
    if (in_XMM1_Da < 0.0) {
      pcVar2 = "<color=FFF7513B>%.2f<color=0xffffffff>";
    }
    FUN_0041e420(local_128,0x100,pcVar2,(double)in_XMM1_Da,local_24);
    FUN_0084da20();
    local_14 = 0;
    pcVar2 = local_128;
    local_130 = 0;
    local_12c = 0xf;
    local_140 = 0;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(local_128,(int)pcVar2 - (int)(local_128 + 1));
    local_14 = CONCAT31(local_14._1_3_,1);
    piVar3 = (int *)FUN_00651d50();
    if (&local_1c0 != piVar3) {
      FUN_0040d040();
      local_1c0 = *piVar3;
      iStack_1bc = piVar3[1];
      iStack_1b8 = piVar3[2];
      iStack_1b4 = piVar3[3];
      local_1b0 = *(undefined8 *)(piVar3 + 4);
      piVar3[4] = 0;
      piVar3[5] = 0xf;
      *(undefined1 *)piVar3 = 0;
    }
    if (0xf < local_144) {
      uVar5 = local_144 + 1;
      uVar6 = local_158;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_158 - 4);
        uVar5 = local_144 + 0x24;
        if (0x1f < (local_158 - uVar6) - 4) goto LAB_0084ddc1;
      }
      FUN_00aef15c(uVar6,uVar5);
    }
    local_14 = local_14 & 0xffffff00;
    local_148 = 0;
    local_144 = 0xf;
    local_158 = local_158 & 0xffffff00;
    if (0xf < local_12c) {
      uVar6 = local_12c + 1;
      iVar4 = local_140;
      if (0xfff < uVar6) {
        iVar4 = *(int *)(local_140 + -4);
        uVar6 = local_12c + 0x24;
        if (0x1f < (local_140 - iVar4) - 4U) {
LAB_0084ddc1:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar6);
    }
    if (*(int *)(in_ECX + 0x24) == *(int *)(in_ECX + 0x28)) {
      FUN_00856650(*(int *)(in_ECX + 0x24),&local_1c0);
    }
    else {
      FUN_008568a0();
      *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 0x68;
    }
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    if (0xf < local_1b0._4_4_) {
      uVar6 = local_1b0._4_4_ + 1;
      iVar4 = local_1c0;
      if (0xfff < uVar6) {
        iVar4 = *(int *)(local_1c0 + -4);
        uVar6 = local_1b0._4_4_ + 0x24;
        if (0x1f < (local_1c0 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar6);
    }
  }
  ExceptionList = local_1c;
  return;
}

