/* Static decompiler output; not original source. Address 0x008f74c0 */

void FUN_008f74c0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  int iVar7;
  undefined4 *******pppppppuVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  float10 fVar12;
  undefined4 *******pppppppuVar13;
  undefined1 local_140 [112];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  int local_94;
  undefined8 local_90;
  int local_84;
  int *local_80;
  int local_7c;
  int local_78;
  int *local_74;
  undefined4 ******local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  uint local_5c;
  float *local_54;
  int local_50;
  int *local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined8 local_38;
  int *local_2c;
  undefined4 local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b079a5;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar11 = in_ECX[1];
  local_80 = in_ECX;
  if (iVar11 != *in_ECX) {
    do {
      if ((*(char *)(*(int *)(iVar11 + -4) + 0xfd) != '\0') &&
         (piVar9 = *(int **)(*(int *)(iVar11 + -4) + 0xe4), local_84 = iVar11,
         piVar9 != (int *)*piVar9)) {
        do {
          FUN_00a19180(1);
          if (DAT_00c79790 == 0) {
            FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n",uVar3);
          }
          puVar4 = (undefined4 *)FUN_00684f30();
          FUN_00a18300(*puVar4,*(undefined1 *)(puVar4 + 1));
          DAT_00c79790 = DAT_00c79790 + -1;
          if (DAT_00c79790 == 0) {
            DAT_00c7978c = 0;
          }
          FUN_00a18230();
          DAT_00c79900 = 0;
          DAT_00c79904 = 1;
          DAT_00c79908 = 0;
          DAT_00c7990c = 1;
          iStack_6c = 0x3f800000;
          iStack_68 = 0x3f800000;
          iStack_64 = 0x3f800000;
          uStack_60 = 0x3f800000;
          DAT_00c79910 = 0;
          local_c0 = 0;
          local_d0 = 0;
          local_c4 = 0;
          local_cc = 0;
          local_b8 = 0x3f800000;
          local_c8 = 0x3f800000;
          local_b4 = 0x3f800000;
          local_bc = 0x3f800000;
          local_b0 = 0;
          local_5c = 0;
          FUN_00a10d00(DAT_00c78edc,&iStack_6c);
          iVar5 = piVar9[1];
          local_2c = piVar9 + 1;
          iVar7 = *(int *)(iVar5 + 8) + 0x18;
          if ((iVar7 != 0) && ((*(byte *)(*(int *)(iVar5 + 8) + 0x1c) & 1) != 0)) {
            iVar5 = *local_2c;
            DAT_00c379b8 = iVar7;
          }
          iVar5 = (**(code **)(**(int **)(*(int *)(iVar5 + 8) + 0x68) + 0x14))
                            (&local_d0,local_140,&DAT_00c37944);
          local_78 = iVar5;
          if (iVar5 != 0) {
            local_3c = *(int *)(*(int *)(*local_2c + 8) + 0x78) + 0xe;
            FUN_00865490(&local_28,*(int *)(*local_2c + 8));
            local_54 = (float *)(iVar5 + 0x28);
            local_94 = local_3c << 2;
            local_14 = 0;
            local_7c = 0;
            local_50 = 0;
            piVar9 = local_2c;
            iVar5 = local_3c;
            do {
              uVar6 = local_28;
              local_48 = 0xe;
              iVar7 = *(int *)(*(int *)(*(int *)(*piVar9 + 8) + 0x68) + 0x10);
              local_54[-1] = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]);
              iVar7 = *(int *)(*(int *)(*(int *)(*piVar9 + 8) + 0x68) + 0x14);
              *local_54 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]);
              iVar7 = *(int *)(*(int *)(*(int *)(*piVar9 + 8) + 0x68) + 0x18);
              local_54[1] = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]);
              iVar7 = *(int *)(*(int *)(*(int *)(*piVar9 + 8) + 0x68) + 0x1c);
              local_54[2] = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]);
              pppppppuVar13 = (undefined4 *******)DAT_00bf93e8;
              local_54[3] = (float)DAT_00bf93e8;
              if (local_24 != -1) {
                FUN_006a80f0(local_28);
                iVar7 = lua_type(uVar6,0xffffffff);
                lua_settop(local_28,0xfffffffe);
                piVar9 = local_2c;
                iVar5 = local_3c;
                if ((iVar7 == 5) &&
                   (piVar2 = *(int **)(*(int *)(*local_2c + 8) + 0x70), local_4c = (int *)*piVar2,
                   local_4c != piVar2)) {
                  local_a0 = local_28;
                  local_9c = local_24;
                  do {
                    piVar9 = local_4c;
                    local_74 = local_4c + 4;
                    uVar10 = local_4c[8];
                    local_70 = (undefined4 ******)0x0;
                    uStack_60 = 0;
                    local_5c = 0;
                    local_90 = (double)CONCAT44(uVar10,(undefined4)local_90);
                    if (0xf < (uint)local_4c[9]) {
                      local_74 = (int *)*local_74;
                    }
                    if (uVar10 < 0x10) {
                      pppppppuVar13 = (undefined4 *******)*local_74;
                      iStack_6c = local_74[1];
                      iStack_68 = local_74[2];
                      iStack_64 = local_74[3];
                      local_5c = 0xf;
                      uStack_60 = uVar10;
                      pppppppuVar8 = &local_70;
                      local_70 = pppppppuVar13;
                    }
                    else {
                      uVar10 = uVar10 | 0xf;
                      if (0x7fffffff < uVar10) {
                        uVar10 = 0x7fffffff;
                      }
                      local_38 = (double)CONCAT44(uVar10,(undefined4)local_38);
                      local_70 = (undefined4 ******)FUN_0040cf00();
                      memcpy(local_70,local_74,local_90._4_4_ + 1);
                      local_5c = (uint)local_38._4_4_;
                      uStack_60 = local_90._4_4_;
                      pppppppuVar8 = &local_70;
                      if (0xf < local_38._4_4_) {
                        pppppppuVar8 = (undefined4 *******)local_70;
                      }
                    }
                    lua_pushlstring(local_28,pppppppuVar8,uStack_60);
                    local_98 = luaL_ref(local_28,0xfff0b9d8);
                    if (0xf < local_5c) {
                      uVar10 = local_5c + 1;
                      pppppppuVar8 = (undefined4 *******)local_70;
                      if (0xfff < uVar10) {
                        pppppppuVar8 = (undefined4 *******)local_70[-1];
                        uVar10 = local_5c + 0x24;
                        if (0x1f < (uint)((int)local_70 + (-4 - (int)pppppppuVar8))) {
                    /* WARNING: Subroutine does not return */
                          _invalid_parameter_noinfo_noreturn();
                        }
                      }
                      FUN_00aef15c(pppppppuVar8,uVar10);
                    }
                    uStack_60 = 0;
                    local_5c = 0xf;
                    local_70 = (undefined4 ******)((uint)local_70 & 0xffffff00);
                    local_44 = local_28;
                    FUN_0085c270(local_28);
                    local_40 = luaL_ref(local_28,0xfff0b9d8);
                    luaL_unref(local_28,0xfff0b9d8,local_98);
                    if (piVar9[10] == 1) {
                      if (local_40 != -1) {
                        FUN_006a80f0(local_28);
                        uVar6 = lua_type(local_28,0xffffffff);
                        local_38 = (double)CONCAT44(uVar6,(undefined4)local_38);
                        lua_settop(local_28,0xfffffffe);
                        if (local_38._4_4_ != (undefined4 *******)0x3) goto LAB_008f79b0;
                        FUN_006a80f0(local_28);
                        uVar6 = lua_gettop(local_28);
                        fVar12 = (float10)luaL_checknumber(local_28,uVar6);
                        local_38 = (double)CONCAT44((float)fVar12,(undefined4)local_38);
                        lua_settop(local_28,0xfffffffe);
                        *(undefined4 ********)(local_78 + (local_48 + local_50) * 4) =
                             local_38._4_4_;
                        pppppppuVar13 = local_38._4_4_;
                      }
                    }
                    else {
LAB_008f79b0:
                      if (local_40 != -1) {
                        FUN_006a80f0(local_28);
                        uVar6 = lua_type(local_28,0xffffffff);
                        local_38 = (double)CONCAT44(uVar6,(undefined4)local_38);
                        lua_settop(local_28,0xfffffffe);
                        if (local_38._4_4_ == (undefined4 *******)0x5) {
                          FUN_006a80f0(local_28);
                          lua_len(local_28,0xffffffff);
                          fVar12 = (float10)luaL_checknumber(local_28,0xffffffff);
                          local_38 = (double)fVar12;
                          lua_settop(local_28,0xfffffffe);
                          lua_settop(local_28,0xfffffffe);
                          if ((int)local_38 == piVar9[10]) {
                            local_38 = (double)CONCAT44(1,(undefined4)local_38);
                            FUN_006a80f0(local_28);
                            lua_len(local_28,0xffffffff);
                            fVar12 = (float10)luaL_checknumber(local_28,0xffffffff);
                            local_90 = (double)fVar12;
                            lua_settop(local_28,0xfffffffe);
                            lua_settop(local_28,0xfffffffe);
                            uVar6 = local_28;
                            if (0 < (int)local_90) {
                              local_ac = local_28;
                              local_a8 = local_40;
                              iVar5 = (int)local_38._4_4_;
                              do {
                                FUN_0085bfd0();
                                local_a4 = luaL_ref(uVar6,0xfff0b9d8);
                                FUN_008fc760();
                                *(undefined4 ********)
                                 (local_78 + -4 + (local_50 + iVar5 + local_48) * 4) = pppppppuVar13
                                ;
                                luaL_unref(uVar6,0xfff0b9d8,local_a4);
                                iVar5 = iVar5 + 1;
                                FUN_006a80f0(uVar6);
                                lua_len(uVar6,0xffffffff);
                                fVar12 = (float10)luaL_checknumber(uVar6,0xffffffff);
                                local_38 = (double)fVar12;
                                lua_settop(uVar6,0xfffffffe);
                                lua_settop(uVar6,0xfffffffe);
                                piVar9 = local_4c;
                                iVar11 = local_84;
                              } while (iVar5 <= (int)local_38);
                            }
                          }
                        }
                      }
                    }
                    local_48 = local_48 + piVar9[10];
                    local_14 = local_14 & 0xffffff00;
                    luaL_unref(local_28,0xfff0b9d8,local_40);
                    local_4c = (int *)piVar9[2];
                    if (*(char *)((int)local_4c + 0xd) == '\0') {
                      cVar1 = *(char *)(*local_4c + 0xd);
                      piVar9 = (int *)*local_4c;
                      while (cVar1 == '\0') {
                        cVar1 = *(char *)(*piVar9 + 0xd);
                        local_4c = piVar9;
                        piVar9 = (int *)*piVar9;
                      }
                    }
                    else {
                      cVar1 = *(char *)(piVar9[1] + 0xd);
                      piVar2 = (int *)piVar9[1];
                      while ((local_4c = piVar2, cVar1 == '\0' && (piVar9 == (int *)local_4c[2]))) {
                        cVar1 = *(char *)(local_4c[1] + 0xd);
                        piVar2 = (int *)local_4c[1];
                        piVar9 = local_4c;
                      }
                    }
                    piVar9 = local_2c;
                    iVar5 = local_3c;
                  } while (local_4c != *(int **)(*(int *)(*local_2c + 8) + 0x70));
                }
              }
              local_54 = (float *)((int)local_54 + local_94);
              local_7c = local_7c + 1;
              local_50 = local_50 + iVar5;
            } while (local_7c < 4);
            local_14 = 0xffffffff;
            luaL_unref(local_28,0xfff0b9d8,local_24);
          }
          piVar9 = (int *)*local_2c;
          in_ECX = local_80;
        } while (piVar9 != (int *)**(undefined4 **)(*(int *)(iVar11 + -4) + 0xe4));
      }
      iVar11 = iVar11 + -4;
    } while (iVar11 != *in_ECX);
  }
  ExceptionList = local_1c;
  return;
}

