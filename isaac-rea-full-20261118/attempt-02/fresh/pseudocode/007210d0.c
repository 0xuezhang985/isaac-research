/* Static decompiler output; not original source. Address 0x007210d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007210d0(void)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int in_ECX;
  char *pcVar6;
  uint uVar7;
  char *local_44 [4];
  undefined4 local_34;
  uint local_30;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar4 = ExceptionList;
  iVar3 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcd0d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x3c) = 4;
  iVar5 = *(int *)(iVar3 + 0x18300);
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(iVar5 + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 1000;
    iVar5 = *(int *)(iVar3 + 0x18300);
  }
  if (*(int *)(iVar5 + 8) != 0x10) {
    ExceptionList = pvVar4;
    return;
  }
  if (*(int *)(iVar5 + 0x1d18) == 0x37) {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)0x0;
    local_2c[0] = (char *)FUN_0040cf00(local_14);
    local_1c = 0x26;
    local_18 = 0x2f;
    builtin_strncpy(local_2c[0],"gfx/grid/Tiles_Itemdungeon_Gideon.anm2",0x27);
    local_8 = 0;
  }
  else {
    if (*(int *)(iVar5 + 0x1d18) != 0x38) {
      local_34 = 0;
      local_30 = 0xf;
      local_44[0] = (char *)0x0;
      local_44[0] = (char *)FUN_0040cf00(local_14);
      local_34 = 0x1f;
      local_30 = 0x1f;
      builtin_strncpy(local_44[0],"gfx/grid/Tiles_Itemdungeon.anm2",0x20);
      local_8 = 2;
      FUN_0040bd50(local_44,1);
      pcVar1 = local_44[0];
      uVar2 = local_30;
      goto joined_r0x007212dc;
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)0x0;
    local_2c[0] = (char *)FUN_0040cf00(local_14);
    local_1c = 0x1a;
    local_18 = 0x1f;
    builtin_strncpy(local_2c[0],"gfx/grid/Tiles_Rotgut.anm2",0x1b);
    local_8 = 1;
  }
  FUN_0040bd50(local_2c,1);
  pcVar1 = local_2c[0];
  uVar2 = local_18;
joined_r0x007212dc:
  if (0xf < uVar2) {
    uVar7 = uVar2 + 1;
    pcVar6 = pcVar1;
    if (0xfff < uVar7) {
      pcVar6 = *(char **)(pcVar1 + -4);
      uVar7 = uVar2 + 0x24;
      if ((char *)0x1f < pcVar1 + (-4 - (int)pcVar6)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar7);
  }
  ExceptionList = local_10;
  return;
}

