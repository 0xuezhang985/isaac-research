/* Static decompiler output; not original source. Address 0x00711780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00711780(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  uint uVar4;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc99d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)0x0;
  local_2c[0] = (char *)FUN_0040cf00(local_14);
  local_1c = 0x18;
  local_18 = 0x1f;
  builtin_strncpy(local_2c[0],"gfx/grid/grid_locks.anm2",0x19);
  local_8 = 0;
  FUN_0040bd50(local_2c,1);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    pcVar3 = local_2c[0];
    if (0xfff < uVar4) {
      pcVar3 = *(char **)(local_2c[0] + -4);
      uVar4 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar3)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar3,uVar4);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
  iVar2 = FUN_009be080(0x17c,DAT_00c71678 + 0x1baa8,1);
  *(bool *)(in_ECX + 0x154) = iVar2 != 0;
  if (*(int *)(in_ECX + 0xc) == 0) {
    pcVar3 = "IdleCoin";
    if (iVar2 == 0) {
      pcVar3 = "Idle";
    }
    cVar1 = FUN_0040a5d0(pcVar3,1);
    if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) {
      FUN_00408e00();
      if (*(int *)(in_ECX + 0x74) != 0) {
        *(undefined1 *)(in_ECX + 0x84) = 0;
      }
    }
    *(undefined4 *)(in_ECX + 0x3c) = 4;
    if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
      *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) =
           4000;
    }
  }
  else {
    cVar1 = FUN_0040a5d0("Broken",1);
    if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) {
      FUN_00408e00();
      if (*(int *)(in_ECX + 0x74) != 0) {
        *(undefined1 *)(in_ECX + 0x84) = 0;
      }
    }
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  ExceptionList = local_10;
  return;
}

