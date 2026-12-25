/* Static decompiler output; not original source. Address 0x0099b520 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0099b520(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *local_64 [4];
  undefined4 local_54;
  uint local_50;
  char *local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d90d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  iVar2 = *(int *)(iVar1 + 0xc);
  iVar8 = (int)((((float)(*(int *)(in_ECX + 0x24) % iVar2) * 40.0 + 40.0 + 0.0) - 40.0) / 40.0 + 0.5
               );
  iVar5 = (int)((((float)(*(int *)(in_ECX + 0x24) / iVar2) * 40.0 + 120.0 + 40.0) - 120.0) / 40.0 +
               0.5);
  if (((((-1 < iVar8) && (iVar8 < iVar2)) && (-1 < iVar5)) &&
      ((iVar5 < *(int *)(iVar1 + 0x10) && (uVar10 = iVar2 * iVar5 + iVar8, uVar10 < 0x1c0)))) &&
     ((iVar2 = *(int *)(iVar1 + 0x24 + uVar10 * 4), iVar2 != 0 &&
      ((iVar2 = *(int *)(iVar2 + 4), iVar2 == 3 || (iVar2 == 0xf)))))) {
    uVar10 = *(uint *)(in_ECX + 0x14);
    if (*(int *)(iVar1 + 0x1d18) == 0x38) {
      local_3c = 0;
      local_38 = 0xf;
      local_4c[0] = (char *)0x0;
      local_4c[0] = (char *)FUN_0040cf00(local_14);
      local_3c = 0x1a;
      local_38 = 0x1f;
      builtin_strncpy(local_4c[0],"gfx/grid/Tiles_Rotgut.anm2",0x1b);
      local_8 = 0;
      FUN_0040bd50(local_4c,1);
      local_8 = 0xffffffff;
      if (0xf < local_38) {
        uVar10 = local_38 + 1;
        pcVar7 = local_4c[0];
        if (0xfff < uVar10) {
          pcVar7 = *(char **)(local_4c[0] + -4);
          uVar10 = local_38 + 0x24;
          if ((char *)0x1f < local_4c[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar7,uVar10);
      }
      cVar4 = FUN_0040a5d0("Floor",1);
      if ((cVar4 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) {
        FUN_00408e00();
        if (*(int *)(in_ECX + 0x74) != 0) {
          *(undefined1 *)(in_ECX + 0x84) = 0;
        }
      }
      if (*(int *)(in_ECX + 0x74) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(*(int *)(in_ECX + 0x74) + 0x30);
      }
      FUN_007e9020(uVar6);
      if (*(int *)(in_ECX + 0x74) != 0) {
        FUN_00408e00();
      }
    }
    else {
      if (*(int *)(iVar1 + 0x1d18) == 0x37) {
        local_3c = 0;
        local_38 = 0xf;
        local_4c[0] = (char *)0x0;
        local_4c[0] = (char *)FUN_0040cf00(local_14);
        local_3c = 0x26;
        local_38 = 0x2f;
        builtin_strncpy(local_4c[0],"gfx/grid/Tiles_Itemdungeon_Gideon.anm2",0x27);
        local_8 = 1;
        FUN_0040bd50(local_4c,1);
        local_8 = 0xffffffff;
        if (0xf < local_38) {
          uVar9 = local_38 + 1;
          pcVar7 = local_4c[0];
          if (0xfff < uVar9) {
            pcVar7 = *(char **)(local_4c[0] + -4);
            uVar9 = local_38 + 0x24;
            if ((char *)0x1f < local_4c[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar7,uVar9);
        }
        local_3c = 0;
        local_38 = 0xf;
        local_4c[0] = (char *)((uint)local_4c[0] & 0xffffff00);
      }
      else {
        local_54 = 0;
        local_50 = 0xf;
        local_64[0] = (char *)0x0;
        local_64[0] = (char *)FUN_0040cf00(local_14);
        local_54 = 0x1f;
        local_50 = 0x1f;
        builtin_strncpy(local_64[0],"gfx/grid/Tiles_Itemdungeon.anm2",0x20);
        local_8 = 2;
        FUN_0040bd50(local_64,1);
        local_8 = 0xffffffff;
        if (0xf < local_50) {
          uVar9 = local_50 + 1;
          pcVar7 = local_64[0];
          if (0xfff < uVar9) {
            pcVar7 = *(char **)(local_64[0] + -4);
            uVar9 = local_50 + 0x24;
            if ((char *)0x1f < local_64[0] + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar7,uVar9);
        }
        local_54 = 0;
        local_50 = 0xf;
        local_64[0] = (char *)((uint)local_64[0] & 0xffffff00);
      }
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar10 = uVar10 >> 5 ^ uVar10;
      uVar10 = uVar10 << 0x15 ^ uVar10;
      FUN_0041e420(local_34,0x1f,"Floor%u",(uVar10 >> 0xc ^ uVar10) % 3 + 1);
      FUN_0040a380(local_34,0);
    }
  }
  ExceptionList = local_10;
  return;
}

