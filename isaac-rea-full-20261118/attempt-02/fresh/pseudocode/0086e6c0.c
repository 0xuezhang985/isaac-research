/* Static decompiler output; not original source. Address 0x0086e6c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0086e6c0(char *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *****pppppuVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int in_ECX;
  undefined4 ****ppppuVar13;
  uint uVar14;
  int *piVar15;
  undefined1 local_a1;
  undefined4 ****local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined8 local_90;
  undefined4 ****local_88 [4];
  uint local_78;
  uint local_74;
  uint local_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined8 local_60;
  undefined4 ****local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined8 local_44;
  undefined4 ****local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b04af8;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00a112c0(1,"Running Lua Script: %s\n",param_1,local_24);
  piVar8 = (int *)*DAT_00c7985c;
  if ((int *)*DAT_00c7985c != DAT_00c7985c) {
    do {
      pcVar4 = param_1;
      do {
        cVar3 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar3 != '\0');
      cVar3 = FUN_0040cae0(param_1,(int)pcVar4 - (int)(param_1 + 1));
      if (cVar3 == '\0') {
        piVar15 = (int *)*piVar8;
      }
      else {
        FUN_00870e00(piVar8 + 2);
        piVar15 = (int *)*piVar8;
        *(int **)piVar8[1] = piVar15;
        *(int *)(*piVar8 + 4) = piVar8[1];
        DAT_00c79860 = DAT_00c79860 + -1;
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
        FUN_00aef15c(piVar8,0x58);
      }
      piVar8 = piVar15;
    } while (piVar15 != DAT_00c7985c);
  }
  local_44 = 0xf00000000;
  local_54 = (undefined4 *****)0x0;
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    uVar11 = *(undefined4 *)(in_ECX + 0x18);
    lua_getglobal(uVar11,"package");
    lua_getfield(uVar11,0xffffffff,&DAT_00b66e0c);
    pcVar5 = (char *)lua_tolstring(uVar11,0xffffffff,0);
    local_3c = (undefined4 *****)0x0;
    local_2c = 0xf00000000;
    pcVar4 = pcVar5;
    do {
      cVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    FUN_0040ccd0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
    lua_settop(uVar11,0xfffffffe);
    if (0xf < local_44._4_4_) {
      uVar14 = local_44._4_4_ + 1;
      pppppuVar9 = (undefined4 *****)local_54;
      if (0xfff < uVar14) {
        pppppuVar9 = (undefined4 *****)local_54[-1];
        uVar14 = local_44._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_54 + (-4 - (int)pppppuVar9))) goto LAB_0086eb09;
      }
      FUN_00aef15c(pppppuVar9,uVar14);
    }
    local_78 = 0;
    local_54 = local_3c;
    iStack_50 = iStack_38;
    iStack_4c = iStack_34;
    iStack_48 = iStack_30;
    local_74 = 0xf;
    local_44 = local_2c;
    local_88[0] = (undefined4 *****)0x0;
    pcVar4 = param_1;
    do {
      cVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    FUN_0040ccd0(param_1,(int)pcVar4 - (int)(param_1 + 1));
    uVar14 = local_78;
    local_14._0_1_ = 1;
    uVar6 = FUN_006523e0(0xffffffff,&DAT_00b6ac04,2,pcVar5 + 1);
    local_2c = 0xf00000000;
    if (uVar14 < uVar6) {
      uVar6 = uVar14;
    }
    local_3c = (undefined4 *****)0x0;
    pppppuVar9 = local_88;
    if (0xf < local_74) {
      pppppuVar9 = (undefined4 *****)local_88[0];
    }
    FUN_0040ccd0(pppppuVar9,uVar6);
    local_14._0_1_ = 2;
    puVar7 = (uint *)FUN_004997f0("/?.lua;",7);
    local_70 = *puVar7;
    uStack_6c = puVar7[1];
    uStack_68 = puVar7[2];
    uStack_64 = puVar7[3];
    local_60 = *(undefined8 *)(puVar7 + 4);
    puVar7[4] = 0;
    puVar7[5] = 0xf;
    *(undefined1 *)puVar7 = 0;
    local_14._0_1_ = 3;
    pppppuVar9 = &local_54;
    if (0xf < local_44._4_4_) {
      pppppuVar9 = (undefined4 *****)local_54;
    }
    piVar8 = (int *)FUN_004997f0(pppppuVar9,(undefined4)local_44);
    local_a0 = (undefined4 ****)*piVar8;
    iStack_9c = piVar8[1];
    iStack_98 = piVar8[2];
    iStack_94 = piVar8[3];
    local_90 = *(undefined8 *)(piVar8 + 4);
    piVar8[4] = 0;
    piVar8[5] = 0xf;
    *(undefined1 *)piVar8 = 0;
    local_14._0_1_ = 2;
    uVar2 = (undefined1)local_14;
    local_14._0_1_ = 2;
    if (0xf < local_60._4_4_) {
      uVar6 = local_60._4_4_ + 1;
      uVar14 = local_70;
      if (0xfff < uVar6) {
        uVar14 = *(uint *)(local_70 - 4);
        uVar6 = local_60._4_4_ + 0x24;
        if (0x1f < (local_70 - uVar14) - 4) goto LAB_0086ea85;
      }
      FUN_00aef15c(uVar14,uVar6);
    }
    local_14._0_1_ = 1;
    local_60 = 0xf00000000;
    local_70 = local_70 & 0xffffff00;
    if (0xf < local_2c._4_4_) {
      uVar14 = local_2c._4_4_ + 1;
      pppppuVar9 = (undefined4 *****)local_3c;
      if (0xfff < uVar14) {
        pppppuVar9 = (undefined4 *****)local_3c[-1];
        uVar14 = local_2c._4_4_ + 0x24;
        uVar2 = (undefined1)local_14;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppuVar9))) goto LAB_0086ea85;
      }
      FUN_00aef15c(pppppuVar9,uVar14);
    }
    local_14._0_1_ = 0;
    local_2c = 0xf00000000;
    local_3c = (undefined4 ****)((uint)local_3c & 0xffffff00);
    if (0xf < local_74) {
      uVar14 = local_74 + 1;
      pppppuVar9 = (undefined4 *****)local_88[0];
      if (0xfff < uVar14) {
        pppppuVar9 = (undefined4 *****)local_88[0][-1];
        uVar14 = local_74 + 0x24;
        uVar2 = (undefined1)local_14;
        if (0x1f < (uint)((int)local_88[0] + (-4 - (int)pppppuVar9))) {
LAB_0086ea85:
          local_14._0_1_ = uVar2;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar9,uVar14);
    }
    uVar11 = *(undefined4 *)(in_ECX + 0x18);
    lua_getglobal(uVar11,"package");
    pppppuVar9 = &local_a0;
    if (0xf < local_90._4_4_) {
      pppppuVar9 = (undefined4 *****)local_a0;
    }
    lua_pushstring(uVar11,pppppuVar9);
    lua_setfield(uVar11,0xfffffffe,&DAT_00b66e0c);
    lua_settop(uVar11,0xfffffffe);
    if (0xf < local_90._4_4_) {
      uVar14 = local_90._4_4_ + 1;
      pppppuVar9 = (undefined4 *****)local_a0;
      if (0xfff < uVar14) {
        pppppuVar9 = (undefined4 *****)local_a0[-1];
        uVar14 = local_90._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_a0 + (-4 - (int)pppppuVar9))) {
LAB_0086eb09:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar9,uVar14);
    }
  }
  pcVar4 = param_1;
  do {
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(param_1,(int)pcVar4 - (int)(param_1 + 1));
  DAT_00bf942c = -1;
  iVar10 = luaL_loadfilex(*(undefined4 *)(in_ECX + 0x18),param_1,0);
  if (iVar10 == 0) {
    iVar10 = lua_pcallk(*(undefined4 *)(in_ECX + 0x18),0,0xffffffff,0,0,0);
    bVar1 = false;
    if (iVar10 == 0) goto LAB_0086eb8c;
  }
  bVar1 = true;
LAB_0086eb8c:
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    uVar11 = *(undefined4 *)(in_ECX + 0x18);
    lua_getglobal(uVar11,"package");
    pppppuVar9 = &local_54;
    if (0xf < local_44._4_4_) {
      pppppuVar9 = (undefined4 *****)local_54;
    }
    lua_pushstring(uVar11,pppppuVar9);
    lua_setfield(uVar11,0xfffffffe,&DAT_00b66e0c);
    lua_settop(uVar11,0xfffffffe);
  }
  if (bVar1) {
    iVar10 = lua_gettop(*(undefined4 *)(in_ECX + 0x18));
    if (0 < iVar10) {
      iVar10 = lua_type(*(undefined4 *)(in_ECX + 0x18),0xffffffff);
      if (iVar10 == 4) {
        pcVar4 = (char *)lua_tolstring(*(undefined4 *)(in_ECX + 0x18),0xffffffff,0);
        FUN_00a112c0(1,"ERR: %s\n",pcVar4);
        if (DAT_00c71678 != 0) {
          local_2c._0_4_ = 0;
          local_2c._4_4_ = 0xf;
          local_3c = (undefined4 ****)0x0;
          pcVar5 = pcVar4;
          do {
            cVar3 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar3 != '\0');
          FUN_0040ccd0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
          local_14._0_1_ = 4;
          FUN_00692ed0(&local_3c);
          local_14._0_1_ = 0;
          if (0xf < local_2c._4_4_) {
            uVar14 = local_2c._4_4_ + 1;
            ppppuVar13 = local_3c;
            if (0xfff < uVar14) {
              ppppuVar13 = (undefined4 ****)local_3c[-1];
              uVar14 = local_2c._4_4_ + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar13))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(ppppuVar13,uVar14);
          }
          local_2c = 0xf00000000;
          local_3c = (undefined4 ****)((uint)local_3c & 0xffffff00);
        }
      }
      lua_settop(*(undefined4 *)(in_ECX + 0x18),0);
    }
    FUN_00a112c0(1,"There was an error running the lua file: %s\n",param_1);
    iVar10 = DAT_00bf942c;
    FUN_0040cf50(&DAT_00c35e00);
    local_14._0_1_ = 5;
    if ((iVar10 != -1) && (iVar10 != 1)) {
      FUN_00a112c0(1,"The error might be from compatibility issue, please update the mod!\n");
      FUN_0085f080();
      local_14._0_1_ = 6;
      piVar8 = (int *)FUN_004997f0("/update.it",10);
      local_3c = (undefined4 ****)*piVar8;
      iStack_38 = piVar8[1];
      iStack_34 = piVar8[2];
      iStack_30 = piVar8[3];
      local_2c = *(undefined8 *)(piVar8 + 4);
      piVar8[4] = 0;
      piVar8[5] = 0xf;
      *(undefined1 *)piVar8 = 0;
      local_14._0_1_ = 8;
      if (0xf < local_90._4_4_) {
        uVar14 = local_90._4_4_ + 1;
        pppppuVar9 = (undefined4 *****)local_a0;
        if (0xfff < uVar14) {
          pppppuVar9 = (undefined4 *****)local_a0[-1];
          uVar14 = local_90._4_4_ + 0x24;
          if (0x1f < (uint)((int)local_a0 + (-4 - (int)pppppuVar9))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppuVar9,uVar14);
      }
      pppppuVar9 = &local_3c;
      if (0xf < local_2c._4_4_) {
        pppppuVar9 = (undefined4 *****)local_3c;
      }
      local_90 = 0xf00000000;
      local_a0 = (undefined4 ****)((uint)local_a0 & 0xffffff00);
      piVar8 = (int *)FUN_00a25090(pppppuVar9,0);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x34))();
      }
      if (0xf < local_2c._4_4_) {
        uVar14 = local_2c._4_4_ + 1;
        pppppuVar9 = (undefined4 *****)local_3c;
        if (0xfff < uVar14) {
          pppppuVar9 = (undefined4 *****)local_3c[-1];
          uVar14 = local_2c._4_4_ + 0x24;
          if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppuVar9))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppuVar9,uVar14);
      }
    }
    if (0xf < local_60._4_4_) {
      uVar6 = local_60._4_4_ + 1;
      uVar14 = local_70;
      if (0xfff < uVar6) {
        uVar14 = *(uint *)(local_70 - 4);
        uVar6 = local_60._4_4_ + 0x24;
        if (0x1f < (local_70 - uVar14) - 4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar14,uVar6);
    }
    local_a1 = 0;
  }
  else {
    lua_gc(*(undefined4 *)(in_ECX + 0x18),2,0);
    uVar11 = lua_gc(*(undefined4 *)(in_ECX + 0x18),4,0);
    uVar12 = lua_gc(*(undefined4 *)(in_ECX + 0x18),3,0);
    FUN_00a112c0(1,"Lua mem usage: %d KB and %d bytes\n",uVar12,uVar11);
    local_a1 = 1;
  }
  if (0xf < local_44._4_4_) {
    uVar14 = local_44._4_4_ + 1;
    pppppuVar9 = (undefined4 *****)local_54;
    if (0xfff < uVar14) {
      pppppuVar9 = (undefined4 *****)local_54[-1];
      uVar14 = local_44._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_54 + (-4 - (int)pppppuVar9))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppuVar9,uVar14);
  }
  ExceptionList = local_1c;
  return local_a1;
}

