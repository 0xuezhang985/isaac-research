/* Static decompiler output; not original source. Address 0x00679e80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00679e80(float param_1)

{
  int iVar1;
  int in_ECX;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_68 [11];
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
  puStack_18 = &LAB_00af33dd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(float *)(in_ECX + 0x464) = param_1;
  if ((param_1 != 0.0) && (*(char *)(in_ECX + 0x7dd) == '\0')) {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00(local_24);
    local_2c = 0x1a;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/DeadEyeTearEffect.anm2",0x1b);
    local_14 = 0;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar4 = local_28 + 1;
      pcVar2 = local_3c[0];
      if (0xfff < uVar4) {
        pcVar2 = *(char **)(local_3c[0] + -4);
        uVar4 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar2)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar2,uVar4);
    }
    uVar4 = DAT_00c798e4;
    iVar1 = FUN_0040b220(0);
    uVar3 = 1;
    if ((uVar4 & 4) == 0) {
      uVar3 = 6;
    }
    *(undefined4 *)(iVar1 + 0x7c) = uVar3;
    *(undefined4 *)(iVar1 + 0x78) = 0;
    *(undefined4 *)(iVar1 + 0x80) = 1;
    *(undefined4 *)(iVar1 + 0x84) = 1;
    *(undefined4 *)(iVar1 + 0x88) = 1;
    FUN_0040a380(&DAT_00b1bc54,0);
    if ((undefined4 *)(in_ECX + 0x77c) != local_68) {
      *(undefined4 *)(in_ECX + 0x78c) = 0;
      *(undefined4 *)(in_ECX + 0x790) = 0;
      *(undefined4 *)(in_ECX + 0x794) = 0;
      *(undefined4 *)(in_ECX + 0x798) = 0;
      *(undefined4 *)(in_ECX + 0x77c) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x780) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x784) = 0x3f800000;
      *(float *)(in_ECX + 0x788) = param_1;
      *(undefined8 *)(in_ECX + 0x79c) = 0;
      *(undefined4 *)(in_ECX + 0x7a4) = 0;
    }
  }
  ExceptionList = local_1c;
  return;
}

