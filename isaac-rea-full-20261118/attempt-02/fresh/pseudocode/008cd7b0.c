/* Static decompiler output; not original source. Address 0x008cd7b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008cd7b0(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 ******ppppppuVar3;
  undefined4 ******_Src;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  undefined4 *******pppppppuVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *******pppppppuVar12;
  int *piVar13;
  undefined4 *******pppppppuVar14;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  undefined4 ******local_64;
  undefined4 ******local_60;
  undefined4 ******local_5c;
  undefined4 ******local_58;
  int local_54;
  undefined1 local_50 [12];
  undefined4 local_44;
  uint local_40;
  undefined4 ******local_3c [4];
  undefined4 ******local_2c;
  undefined4 ******local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b05ad0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((((*(int *)(in_ECX + 0x34) != 0) &&
       (local_74 = in_ECX, iVar4 = FUN_0040ace0(&DAT_00b75670), iVar4 != 0)) &&
      (*(int *)(in_ECX + 0x4a8) != 0)) && (iVar4 = FUN_0040ace0("SeedPos"), iVar4 != 0)) {
    local_58 = (undefined4 ******)(*(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0x7dc));
    local_5c = (undefined4 ******)(*(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0x7e0));
    if (*(int *)(in_ECX + 0x34) == 0) {
      pfVar5 = (float *)0x0;
    }
    else {
      pfVar5 = (float *)FUN_0040ace0(&DAT_00b75670);
    }
    local_58 = (undefined4 ******)((float)local_58 + *pfVar5);
    local_5c = (undefined4 ******)((float)local_5c + pfVar5[1]);
    if (*(int *)(in_ECX + 0x4a8) == 0) {
      pfVar5 = (float *)0x0;
    }
    else {
      pfVar5 = (float *)FUN_0040ace0("SeedPos");
    }
    local_80 = (float)local_58 + *pfVar5 + 0.0;
    local_7c = (float)-*(int *)(in_ECX + 0x590) + (float)local_5c + pfVar5[1];
    local_78 = local_7c;
    FUN_0040cf50(DAT_00c7169c + 0x4b0f0);
    local_14._0_1_ = 0;
    local_14._1_3_ = 0;
    pppppppuVar14 = (undefined4 *******)local_2c;
    pppppppuVar12 = (undefined4 *******)local_28;
    if (local_2c < &DAT_00000009) {
LAB_008cd921:
      do {
        _Src = local_3c[0];
        if (pppppppuVar14 == (undefined4 *******)&DAT_00000004) {
          if (pppppppuVar12 < &DAT_00000005) {
            if ((undefined4 *******)(0x7fffffff - ((uint)pppppppuVar12 >> 1)) < pppppppuVar12) {
              pppppppuVar9 = (undefined4 *******)0x7fffffff;
            }
            else {
              pppppppuVar14 = (undefined4 *******)((int)pppppppuVar12 + ((uint)pppppppuVar12 >> 1));
              pppppppuVar9 = (undefined4 *******)&DAT_0000000f;
              if (&DAT_0000000f < pppppppuVar14) {
                pppppppuVar9 = pppppppuVar14;
              }
            }
            local_60 = pppppppuVar12;
            local_64 = (undefined4 ******)FUN_0040cf00();
            pppppppuVar14 = (undefined4 *******)&DAT_00000005;
            local_58 = (undefined4 ******)&DAT_00000005;
            local_2c = (undefined4 ******)&DAT_00000005;
            pppppppuVar12 = pppppppuVar9;
            local_28 = pppppppuVar9;
            if (local_60 < (undefined4 *******)0x10) {
              *local_64 = _Src;
              *(undefined2 *)(local_64 + 1) = 0x20;
              local_3c[0] = local_64;
            }
            else {
              pppppppuVar9 = (undefined4 *******)((int)local_60 + 1);
              *local_64 = *_Src;
              *(undefined2 *)(local_64 + 1) = 0x20;
              pppppppuVar14 = (undefined4 *******)_Src;
              if ((undefined4 *******)0xfff < pppppppuVar9) {
                pppppppuVar14 = (undefined4 *******)_Src[-1];
                pppppppuVar9 = (undefined4 *******)(local_60 + 9);
                if (0x1f < (uint)((int)_Src + (-4 - (int)pppppppuVar14))) goto LAB_008cddb4;
              }
              FUN_00aef15c(pppppppuVar14,pppppppuVar9);
              local_3c[0] = local_64;
              pppppppuVar14 = (undefined4 *******)local_58;
            }
            goto LAB_008cd921;
          }
          local_2c = (undefined4 ******)&DAT_00000005;
          pppppppuVar14 = local_3c;
          if (&DAT_0000000f < pppppppuVar12) {
            pppppppuVar14 = (undefined4 *******)local_3c[0];
          }
          *(undefined2 *)(pppppppuVar14 + 1) = 0x20;
          pppppppuVar14 = (undefined4 *******)local_2c;
          pppppppuVar9 = (undefined4 *******)local_28;
        }
        else if (pppppppuVar14 < pppppppuVar12) {
          local_2c = (undefined4 ******)((int)pppppppuVar14 + 1);
          pppppppuVar9 = local_3c;
          if (&DAT_0000000f < pppppppuVar12) {
            pppppppuVar9 = (undefined4 *******)local_3c[0];
          }
          *(undefined2 *)((int)pppppppuVar9 + (int)pppppppuVar14) = 0x2d;
          pppppppuVar14 = (undefined4 *******)local_2c;
          pppppppuVar9 = (undefined4 *******)local_28;
        }
        else {
          local_5c = pppppppuVar14;
          if (pppppppuVar14 == (undefined4 *******)0x7fffffff) {
            FUN_0040ccc0();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          local_58 = (undefined4 ******)((int)pppppppuVar14 + 1);
          pppppppuVar9 = (undefined4 *******)((uint)local_58 | 0xf);
          if (pppppppuVar9 < (undefined4 *******)0x80000000) {
            if ((undefined4 *******)(0x7fffffff - ((uint)pppppppuVar12 >> 1)) < pppppppuVar12) {
              pppppppuVar9 = (undefined4 *******)0x7fffffff;
            }
            else {
              pppppppuVar14 = (undefined4 *******)((int)pppppppuVar12 + ((uint)pppppppuVar12 >> 1));
              if (pppppppuVar9 < pppppppuVar14) {
                pppppppuVar9 = pppppppuVar14;
              }
            }
          }
          else {
            pppppppuVar9 = (undefined4 *******)0x7fffffff;
          }
          local_64 = pppppppuVar12;
          local_60 = (undefined4 ******)FUN_0040cf00();
          ppppppuVar3 = local_5c;
          local_2c = local_58;
          local_28 = pppppppuVar9;
          if (local_64 < (undefined4 *******)0x10) {
            memcpy(local_60,local_3c,(size_t)local_5c);
            *(undefined2 *)((int)ppppppuVar3 + (int)local_60) = 0x2d;
          }
          else {
            memcpy(local_60,_Src,(size_t)local_5c);
            *(undefined2 *)((int)local_5c + (int)local_60) = 0x2d;
            pppppppuVar12 = (undefined4 *******)((int)local_64 + 1);
            pppppppuVar14 = (undefined4 *******)_Src;
            if ((undefined4 *******)0xfff < pppppppuVar12) {
              pppppppuVar14 = (undefined4 *******)_Src[-1];
              pppppppuVar12 = (undefined4 *******)(local_64 + 9);
              if (0x1f < (uint)((int)_Src + (-4 - (int)pppppppuVar14))) goto LAB_008cddb4;
            }
            FUN_00aef15c(pppppppuVar14,pppppppuVar12);
          }
          local_3c[0] = local_60;
          pppppppuVar14 = (undefined4 *******)local_58;
        }
        in_ECX = local_74;
        pppppppuVar12 = pppppppuVar9;
      } while (pppppppuVar14 < &DAT_00000009);
    }
    local_70 = (int *)0x0;
    local_6c = (int *)0x0;
    local_68 = (int *)0x0;
    local_14._0_1_ = 1;
    uVar6 = FUN_00651a90(&local_54,0,4);
    local_14._0_1_ = 2;
    FUN_0042f2f0(0,uVar6);
    local_14._0_1_ = 1;
    if (0xf < local_40) {
      uVar11 = local_40 + 1;
      iVar4 = local_54;
      if (0xfff < uVar11) {
        iVar4 = *(int *)(local_54 + -4);
        uVar11 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar11);
    }
    piVar7 = (int *)FUN_00651a90(&local_54,5,4);
    local_14._0_1_ = 3;
    if (local_6c == local_68) {
      FUN_0042f2f0(local_6c,piVar7);
    }
    else {
      *local_6c = 0;
      local_6c[4] = 0;
      local_6c[5] = 0;
      iVar4 = piVar7[1];
      iVar8 = piVar7[2];
      iVar2 = piVar7[3];
      *local_6c = *piVar7;
      local_6c[1] = iVar4;
      local_6c[2] = iVar8;
      local_6c[3] = iVar2;
      *(undefined8 *)(local_6c + 4) = *(undefined8 *)(piVar7 + 4);
      local_6c = local_6c + 6;
      piVar7[4] = 0;
      piVar7[5] = 0xf;
      *(undefined1 *)piVar7 = 0;
    }
    piVar7 = local_6c;
    local_14._0_1_ = 1;
    if (0xf < local_40) {
      uVar11 = local_40 + 1;
      iVar4 = local_54;
      if (0xfff < uVar11) {
        iVar4 = *(int *)(local_54 + -4);
        uVar11 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar11);
    }
    FUN_00a0f550(0xff362f2d);
    local_44 = *(undefined4 *)(in_ECX + 0x7e8);
    pppppppuVar14 = (undefined4 *******)(((int)piVar7 - (int)local_70) / 0x18);
    local_64 = pppppppuVar14;
    piVar13 = local_70;
    for (; pppppppuVar14 != (undefined4 *******)0x0;
        pppppppuVar14 = (undefined4 *******)((int)pppppppuVar14 + -1)) {
      local_9c = 1;
      local_98 = 0xffff;
      local_94 = 0;
      local_90 = 0x3f800000;
      local_8c = 0xffffffff;
      local_88 = 0;
      local_84 = 0;
      local_14._0_1_ = 4;
      piVar7 = piVar13;
      if (0xf < (uint)piVar13[5]) {
        piVar7 = (int *)*piVar13;
      }
      FUN_00a1aec0(piVar7,&local_80,local_50,&local_9c);
      local_14._0_1_ = 1;
      piVar13 = piVar13 + 6;
      local_7c = (float)*(ushort *)(DAT_00c7169c + 0x4aed6) + local_78;
      local_78 = local_7c;
      piVar7 = local_6c;
    }
    piVar13 = local_70;
    if (local_70 != (int *)0x0) {
      for (; piVar13 != piVar7; piVar13 = piVar13 + 6) {
        uVar11 = piVar13[5];
        if (0xf < uVar11) {
          iVar4 = *piVar13;
          uVar10 = uVar11 + 1;
          iVar8 = iVar4;
          if (0xfff < uVar10) {
            iVar8 = *(int *)(iVar4 + -4);
            uVar10 = uVar11 + 0x24;
            if (0x1f < (iVar4 - iVar8) - 4U) goto LAB_008cddb4;
          }
          FUN_00aef15c(iVar8,uVar10);
        }
        piVar13[4] = 0;
        piVar13[5] = 0xf;
        *(undefined1 *)piVar13 = 0;
      }
      uVar11 = (((int)local_68 - (int)local_70) / 0x18) * 0x18;
      piVar7 = local_70;
      if (0xfff < uVar11) {
        piVar7 = (int *)local_70[-1];
        uVar11 = uVar11 + 0x23;
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_70 + (-4 - (int)piVar7)))
        goto LAB_008cddb4;
      }
      FUN_00aef15c(piVar7,uVar11);
    }
    if (&DAT_0000000f < local_28) {
      pppppppuVar12 = (undefined4 *******)((int)local_28 + 1);
      pppppppuVar14 = (undefined4 *******)local_3c[0];
      if ((undefined4 *******)0xfff < pppppppuVar12) {
        pppppppuVar14 = (undefined4 *******)local_3c[0][-1];
        pppppppuVar12 = (undefined4 *******)(local_28 + 9);
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_3c[0] + (-4 - (int)pppppppuVar14))) {
LAB_008cddb4:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar14,pppppppuVar12);
    }
  }
  ExceptionList = local_1c;
  return;
}

