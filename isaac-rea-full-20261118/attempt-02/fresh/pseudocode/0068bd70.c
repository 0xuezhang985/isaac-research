/* Static decompiler output; not original source. Address 0x0068bd70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0068bd70(undefined4 param_1,float param_2,float param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *******pppppppuVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  undefined4 **ppuVar6;
  ushort **ppuVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  ushort *puVar12;
  float fVar13;
  float in_XMM3_Da;
  undefined1 local_90 [24];
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_4c;
  uint local_48;
  undefined4 *local_44;
  ushort *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 *******local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af8f28;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_44 = (undefined4 *)(*(int *)(in_ECX + 0x50) + -1);
  local_38 = param_1;
  ppuVar6 = &local_44;
  if (*(int *)(in_ECX + 8) < (int)local_44) {
    ppuVar6 = (undefined4 **)(in_ECX + 8);
  }
  local_34 = 1.0;
  local_3c = *ppuVar6;
  local_44 = (undefined4 *)(in_ECX + 0x40);
  local_40 = (ushort *)
             (*(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                               (*(int *)(in_ECX + 0x48) - 1U &
                               (int)local_3c + *(int *)(in_ECX + 0x4c)) * 4) + 0x24) + -1);
  ppuVar7 = &local_40;
  if ((int)*(ushort **)(in_ECX + 0xc) < (int)local_40) {
    ppuVar7 = (ushort **)(in_ECX + 0xc);
  }
  puVar12 = *ppuVar7;
  if (local_44 == (undefined4 *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)*local_44;
  }
  local_48 = (int)local_3c + *(int *)(in_ECX + 0x4c);
  local_30 = in_XMM3_Da;
joined_r0x0068be29:
  if ((local_30 + param_2 <= 0.0) || (local_48 == local_44[4] + local_44[3])) {
    ExceptionList = local_10;
    return;
  }
  if (piVar10 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar10;
  }
  local_18 = 0;
  uVar9 = *(uint *)(*(int *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & local_48) * 4) + 0x1c
                   );
  local_70 = ((float)(uVar9 >> 0x10 & 0xff) + 0.0) / 255.0;
  local_74 = ((float)(uVar9 >> 8 & 0xff) + 0.0) / 255.0;
  local_78 = ((float)(uVar9 & 0xff) + 0.0) / 255.0;
  local_4c = param_3;
  if (param_4 != '\0') {
    if (piVar10 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar10;
    }
    iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & local_48) * 4) +
                    0x18);
    fVar13 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) / 90.0;
    if (fVar13 <= 0.0) {
      fVar13 = 0.0;
    }
    if (1.0 <= fVar13) {
      fVar13 = 1.0;
    }
    local_4c = fVar13 * param_3 * 0.5;
  }
  local_3c = (undefined4 *)(local_4c * local_34);
  if (piVar10 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar10;
  }
  local_28 = local_70;
  local_24 = local_74;
  local_20 = local_78;
  if (*(int *)(*(int *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & local_48) * 4) + 0x20) !=
      0) {
    if (piVar10 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar10;
    }
    puVar8 = *(undefined4 **)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & local_48) * 4);
    puVar1 = puVar8;
    if (0xf < (uint)puVar8[5]) {
      puVar1 = (undefined4 *)*puVar8;
    }
    if (piVar10 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar10;
    }
    local_40 = (ushort *)
               (*(int *)(*(int *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & local_48) * 4) +
                        0x20) + (int)puVar12 * 2);
    iVar2 = puVar8[4] + (int)puVar1;
    do {
      if (piVar10 == (int *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = *piVar10;
      }
      puVar8 = *(undefined4 **)(*(int *)(iVar11 + 4) + (*(int *)(iVar11 + 8) - 1U & local_48) * 4);
      if (0xf < (uint)puVar8[5]) {
        puVar8 = (undefined4 *)*puVar8;
      }
      iVar11 = (uint)*local_40 + (int)puVar8;
      local_1c = 0.0;
      local_18 = 0xf;
      local_2c = (undefined4 *******)0x0;
      if (iVar11 != iVar2) {
        FUN_0040ccd0(iVar11,iVar2 - iVar11);
      }
      local_6c = 0;
      local_68 = 0xffff;
      local_64 = 0;
      local_60 = 0x3f800000;
      local_5c = 0xffffffff;
      local_58 = 0;
      local_54 = 0;
      local_8._0_1_ = 1;
      local_8._1_3_ = 0;
      pppppppuVar3 = &local_2c;
      if (0xf < local_18) {
        pppppppuVar3 = local_2c;
      }
      uVar4 = FUN_00a1bb10(local_90,pppppppuVar3,&local_6c,&DAT_00c3793c);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00a1bd80(uVar4,0x3f800000,0x3f800000,local_70,local_74,local_78,local_3c,0,&local_6c);
      FUN_00a55d60();
      FUN_0069dac0();
      puVar12 = local_40;
      local_30 = local_30 - param_2;
      if (param_4 != '\0') {
        local_34 = local_34 - 0.1;
        local_3c = (undefined4 *)(local_4c * local_34);
        if (local_34 <= 0.0) goto LAB_0068c183;
      }
      local_8 = 0xffffffff;
      if (*local_40 == 0) goto LAB_0068c183;
      if (0xf < local_18) {
        uVar9 = local_18 + 1;
        pppppppuVar3 = local_2c;
        if (0xfff < uVar9) {
          pppppppuVar3 = (undefined4 *******)local_2c[-1];
          uVar9 = local_18 + 0x24;
          if (0x1f < (uint)((int)local_2c + (-4 - (int)pppppppuVar3))) goto LAB_0068c2aa;
        }
        FUN_00aef15c(pppppppuVar3,uVar9);
      }
      local_40 = puVar12 + 1;
      iVar2 = iVar11;
    } while( true );
  }
  local_6c = 0;
  local_68 = 0xffff;
  local_64 = 0;
  local_60 = 0x3f800000;
  local_5c = 0xffffffff;
  local_58 = 0;
  local_54 = 0;
  local_8 = 3;
  if (piVar10 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar10;
  }
  piVar5 = *(int **)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & local_48) * 4);
  if (0xf < (uint)piVar5[5]) {
    piVar5 = (int *)*piVar5;
  }
  local_1c = (float)local_3c;
  FUN_00a1af90(piVar5,&local_28,&local_6c);
  local_30 = local_30 - param_2;
  local_8 = 0xffffffff;
  if (param_4 != '\0') {
    local_34 = local_34 - 0.1;
    goto LAB_0068c277;
  }
  goto LAB_0068c27f;
LAB_0068c183:
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar9 = local_18 + 1;
    pppppppuVar3 = local_2c;
    if (0xfff < uVar9) {
      pppppppuVar3 = (undefined4 *******)local_2c[-1];
      uVar9 = local_18 + 0x24;
      if (0x1f < (uint)((int)local_2c + (-4 - (int)pppppppuVar3))) {
LAB_0068c2aa:
        local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppuVar3,uVar9);
  }
  puVar12 = (ushort *)0x0;
  if (param_4 != '\0') {
LAB_0068c277:
    if (local_34 <= 0.0) {
      ExceptionList = local_10;
      return;
    }
  }
LAB_0068c27f:
  local_48 = local_48 + 1;
  goto joined_r0x0068be29;
}

