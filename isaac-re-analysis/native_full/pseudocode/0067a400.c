/* Static decompiler output; not original source. Address 0x0067a400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0067a400(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  char *local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af79f5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar3 = in_ECX[0x61];
  iVar1 = in_ECX[0xe2];
  in_ECX[0xb] = param_1;
  iVar2 = in_ECX[0x108];
  (**(code **)(*in_ECX + 100))(local_24);
  if (in_ECX[0xcc] != 0) {
    FUN_0040bd50(in_ECX[0xcc] + 0x74,1);
    if (in_ECX[0xb] == 0xd) {
      cVar4 = FUN_00456750(0x4f);
      if (cVar4 != '\0') {
        local_44 = 0;
        local_40 = 0xf;
        local_54[0] = (char *)0x0;
        local_54[0] = (char *)FUN_0040cf00();
        local_44 = 0x20;
        local_40 = 0x2f;
        builtin_strncpy(local_54[0],"gfx/promo/gfuel/bullet tear.anm2",0x21);
        local_14 = 0;
        FUN_0040bd50(local_54,1);
        local_14 = 0xffffffff;
        if (0xf < local_40) {
          uVar8 = local_40 + 1;
          pcVar7 = local_54[0];
          if (0xfff < uVar8) {
            pcVar7 = *(char **)(local_54[0] + -4);
            uVar8 = local_40 + 0x24;
            if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar7,uVar8);
        }
        uVar8 = DAT_00c798e4;
        iVar5 = FUN_0040b220(0);
        uVar6 = 1;
        if ((uVar8 & 4) == 0) {
          uVar6 = 6;
        }
        *(undefined4 *)(iVar5 + 0x78) = 0;
        *(undefined4 *)(iVar5 + 0x7c) = uVar6;
        *(undefined4 *)(iVar5 + 0x80) = 1;
        *(undefined4 *)(iVar5 + 0x84) = 1;
        *(undefined4 *)(iVar5 + 0x88) = 1;
      }
    }
    else if (in_ECX[0xb] == 0x17) {
      cVar4 = FUN_00456750(0x4f);
      if (cVar4 != '\0') {
        local_2c = 0;
        local_28 = 0xf;
        local_3c[0] = (char *)0x0;
        local_3c[0] = (char *)FUN_0040cf00();
        local_2c = 0x1c;
        local_28 = 0x1f;
        builtin_strncpy(local_3c[0],"gfx/promo/gfuel/missile.anm2",0x1d);
        local_14 = 1;
        FUN_0040bd50(local_3c,1);
        local_14 = 0xffffffff;
        if (0xf < local_28) {
          uVar8 = local_28 + 1;
          pcVar7 = local_3c[0];
          if (0xfff < uVar8) {
            pcVar7 = *(char **)(local_3c[0] + -4);
            uVar8 = local_28 + 0x24;
            if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar7,uVar8);
        }
        uVar8 = DAT_00c798e4;
        local_2c = 0;
        local_28 = 0xf;
        local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
        iVar5 = FUN_0040b220(1);
        uVar6 = 1;
        if ((uVar8 & 4) == 0) {
          uVar6 = 6;
        }
        *(undefined4 *)(iVar5 + 0x7c) = uVar6;
        *(undefined4 *)(iVar5 + 0x78) = 0;
        *(undefined4 *)(iVar5 + 0x80) = 1;
        *(undefined4 *)(iVar5 + 0x84) = 1;
        *(undefined4 *)(iVar5 + 0x88) = 1;
        iVar5 = FUN_0040b220(1);
        *(uint *)(iVar5 + 0x8c) = *(uint *)(iVar5 + 0x8c) | 1;
      }
    }
  }
  in_ECX[0x108] = iVar2;
  FUN_00677780();
  in_ECX[0xe2] = iVar1;
  in_ECX[0x61] = iVar3;
  ExceptionList = local_1c;
  return;
}

