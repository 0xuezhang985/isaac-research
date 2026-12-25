/* Static decompiler output; not original source. Address 0x00980c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00980c20(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  char *pcVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  undefined1 local_44 [4];
  int *local_40;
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
  puStack_18 = &LAB_00b0cd0d;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_24 = uVar2;
  local_3c[0] = (char *)FUN_0040cf00(uVar2);
  local_2c = 0x1e;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/GameMenu.anm2",0x1f);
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
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(uVar2);
  local_2c = 0x2d;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/ContinueProgress_Widget.anm2",0x2e);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar2 = local_28 + 1;
    pcVar4 = local_3c[0];
    if (0xfff < uVar2) {
      pcVar4 = *(char **)(local_3c[0] + -4);
      uVar2 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar4)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar4,uVar2);
  }
  FUN_0040a5d0("Dissapear",1);
  if (*(int *)(in_ECX + 0x158) != 0) {
    FUN_00408d00(*(int *)(*(int *)(in_ECX + 0x158) + 0x30) + -1);
  }
  FUN_00a0f550(0);
  uVar3 = FUN_00a11f30(local_44,0x100,0x100,"Continue Img Surface",extraout_ECX);
  local_14 = 2;
  FUN_007090c0(uVar3);
  local_14 = 3;
  if (local_40 != (int *)0x0) {
    cVar1 = (**(code **)(*local_40 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_44);
    }
  }
  local_14 = 0xffffffff;
  FUN_00982060();
  *(undefined4 *)(in_ECX + 8) = *param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_1[1];
  ExceptionList = local_1c;
  return;
}

