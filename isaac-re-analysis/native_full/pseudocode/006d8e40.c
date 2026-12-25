/* Static decompiler output; not original source. Address 0x006d8e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006d8e40(char param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  char *pcVar4;
  uint uVar5;
  float in_XMM1_Da;
  float fVar6;
  float in_XMM2_Da;
  float in_XMM3_Da;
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
  puStack_18 = &LAB_00af85cd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    if (*(char *)(in_ECX + 0xef5) == '\0') {
      return;
    }
  }
  else {
    ExceptionList = &local_1c;
    puVar1 = &stack0xfffffffc;
    if (*(char *)(in_ECX + 0xef5) == '\0') {
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *)0x0;
      local_3c[0] = (char *)FUN_0040cf00(local_24);
      local_2c = 0x12;
      local_28 = 0x1f;
      builtin_strncpy(local_3c[0],"gfx/chargebar.anm2",0x13);
      local_14 = 0;
      FUN_0040bd50(local_3c,1);
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar5 = local_28 + 1;
        pcVar4 = local_3c[0];
        if (0xfff < uVar5) {
          pcVar4 = *(char **)(local_3c[0] + -4);
          uVar5 = local_28 + 0x24;
          if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar4)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar4,uVar5);
      }
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
      puVar1 = puStack_20;
    }
    puStack_20 = puVar1;
    iVar3 = FUN_0040b220(2);
    *(undefined1 *)(iVar3 + 0x74) = 0;
    if (in_XMM1_Da == in_XMM2_Da) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    fVar6 = (in_XMM3_Da - in_XMM1_Da) / (in_XMM2_Da - in_XMM1_Da);
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
    if (1.0 <= fVar6) {
      fVar6 = 1.0;
    }
    if ((param_1 == '\0') || ((int)(fVar6 * 100.0 + 0.0) < 100)) {
      cVar2 = FUN_0040a5d0("Charging",1);
      if ((cVar2 != '\0') &&
         ((*(int *)(in_ECX + 0xe20) != 0 && (FUN_00408e00(), *(int *)(in_ECX + 0xe20) != 0)))) {
        *(undefined1 *)(in_ECX + 0xe30) = 0;
      }
      *(undefined4 *)(in_ECX + 0xea0) = 0x3f800000;
      ExceptionList = local_1c;
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0xea0) = 0;
  ExceptionList = local_1c;
  return;
}

