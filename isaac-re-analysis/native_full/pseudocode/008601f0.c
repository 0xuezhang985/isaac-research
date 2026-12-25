/* Static decompiler output; not original source. Address 0x008601f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008601f0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int local_48 [4];
  undefined4 local_38;
  uint local_34;
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa6c5;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (DAT_00c71678 != 0) {
    iVar2 = lua_gettop(param_1,local_18);
    lua_getglobal(param_1,"tostring");
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = 0;
    uVar5 = 1;
    local_8 = 0;
    if (0 < iVar2) {
      do {
        lua_pushvalue(param_1,0xffffffff);
        lua_pushvalue(param_1,uVar5);
        lua_callk(param_1,1,1,0,0);
        if (1 < uVar5) {
          FUN_004997f0(&DAT_00b656ec,1);
        }
        pcVar3 = (char *)lua_tolstring(param_1,0xffffffff,0);
        if (pcVar3 != (char *)0x0) {
          pcVar4 = pcVar3;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_004997f0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
        }
        lua_settop(param_1,0xfffffffe);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 <= iVar2);
    }
    FUN_006929e0(local_30,0xffd3d3d3,0x96);
    local_34 = 0xf;
    local_38 = 1;
    local_48[0] = 10;
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_006929e0(local_48,0xffd3d3d3,0x96);
    if (0xf < local_34) {
      uVar5 = local_34 + 1;
      iVar2 = local_48[0];
      if (0xfff < uVar5) {
        iVar2 = *(int *)(local_48[0] + -4);
        uVar5 = local_34 + 0x24;
        if (0x1f < (local_48[0] - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar2,uVar5);
    }
    if (0xf < local_1c) {
      uVar5 = local_1c + 1;
      iVar2 = local_30[0];
      if (0xfff < uVar5) {
        iVar2 = *(int *)(local_30[0] + -4);
        uVar5 = local_1c + 0x24;
        if (0x1f < (local_30[0] - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar2,uVar5);
    }
  }
  ExceptionList = local_10;
  return 0;
}

