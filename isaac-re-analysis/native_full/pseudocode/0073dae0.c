/* Static decompiler output; not original source. Address 0x0073dae0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0073dff9) overlaps instruction at (ram,0x0073dff7)
    */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0073e02a) */

uint * FUN_0073dae0(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  int in_ECX;
  uint uVar9;
  int extraout_ECX;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint *local_48;
  undefined4 local_38;
  uint local_34;
  uint local_30 [3];
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 uStack_5;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar3 = *param_1;
  if (iVar3 < 0) {
    if (param_1[4] == 0) {
      return (uint *)0x0;
    }
    puVar8 = *(uint **)(param_1[4] + 0x38);
    param_1[6] = (int)puVar8;
    return puVar8;
  }
  local_34 = iVar3 % 0xd;
  uVar11 = iVar3 / 0xd;
  uVar9 = (uint)*(byte *)(param_1[4] + 0x47);
  uVar10 = uVar9 / 7;
  uVar9 = (uVar9 - uVar10 >> 1) + uVar10 >> 2;
  if ((local_34 - 1 < 0xd) && (uVar11 < 0xd)) {
    local_30[1] = (local_34 - 1) + uVar11 * 0xd;
  }
  else {
    local_30[1] = -1;
  }
  if ((local_34 < 0xd) && (uVar11 - 1 < 0xd)) {
    local_30[2] = uVar11 * 0xd + -0xd + local_34;
  }
  else {
    local_30[2] = -1;
  }
  uVar10 = *(byte *)(param_1[4] + 0x46) / 0xd + local_34;
  if ((uVar10 < 0xd) && (uVar11 < 0xd)) {
    iVar3 = uVar10 + uVar11 * 0xd;
    local_24._0_2_ = (undefined2)iVar3;
    local_24._2_2_ = (undefined2)((uint)iVar3 >> 0x10);
  }
  else {
    local_24._0_2_ = 0xffff;
    local_24._2_2_ = 0xffff;
    iVar3 = -1;
  }
  uVar4 = uVar9 + uVar11;
  if ((local_34 < 0xd) && (uVar4 < 0xd)) {
    local_20 = uVar4 * 0xd + local_34;
  }
  else {
    local_20 = -1;
  }
  uVar4 = uVar11 + 1;
  if ((local_34 - 1 < 0xd) && (uVar4 < 0xd)) {
    local_1c = uVar11 * 0xd + 0xc + local_34;
  }
  else {
    local_1c = -1;
  }
  uVar1 = local_34 + 1;
  if ((uVar1 < 0xd) && (uVar11 - 1 < 0xd)) {
    local_18 = uVar11 * 0xd + -0xc + local_34;
  }
  else {
    local_18 = -1;
  }
  if ((uVar10 < 0xd) && (uVar11 + 1 < 0xd)) {
    local_14 = (uVar11 + 1) * 0xd + uVar10;
  }
  else {
    local_14 = -1;
  }
  if ((uVar1 < 0xd) && (uVar9 = uVar9 + uVar11, uVar9 < 0xd)) {
    iVar5 = uVar9 * 0xd + uVar1;
    local_10._0_2_ = (undefined2)iVar5;
    local_10._2_2_ = (undefined2)((uint)iVar5 >> 0x10);
  }
  else {
    local_10._0_2_ = 0xffff;
    local_10._2_2_ = 0xffff;
    iVar5 = -1;
  }
  local_30[0] = 0;
  local_24 = iVar3;
  local_10 = iVar5;
  switch(*(undefined4 *)(param_1[4] + 0x48)) {
  case 1:
    local_38 = local_30;
    local_34 = 7;
    local_30[0] = 0x80;
    uVar6 = FUN_00752640(&local_38);
    goto LAB_0073dcc1;
  case 2:
  case 7:
    local_34 = 3;
    local_30[0] = 8;
    goto LAB_0073dcf7;
  case 3:
  case 5:
    local_34 = 2;
    local_30[0] = 4;
LAB_0073dcf7:
    local_38 = local_30;
    uVar6 = FUN_00752640(&local_38);
    uVar6 = FUN_00752640(uVar6);
    uVar6 = FUN_00752640(uVar6);
LAB_0073dcc1:
    uVar6 = FUN_00752640(uVar6);
    local_38 = local_30;
    local_34 = 4;
    FUN_00752640(uVar6);
    break;
  case 4:
    local_38 = local_30;
    local_34 = 7;
    local_30[0] = 0x80;
    FUN_00752640(&local_38);
    break;
  case 6:
    local_38 = local_30;
    local_34 = 6;
    local_30[0] = 0x40;
    FUN_00752640(&local_38);
    break;
  case 9:
    local_30[1] = FUN_00738620(local_34,uVar11,uVar11);
    local_30[2] = local_30[1];
    break;
  case 10:
    local_18 = FUN_00738620(uVar1,uVar11,uVar11);
    local_24._0_2_ = (undefined2)local_18;
    local_24._2_2_ = (undefined2)((uint)local_18 >> 0x10);
    local_24 = local_18;
    break;
  case 0xb:
    local_1c = FUN_00738620(local_34,uVar4,uVar11);
    local_20 = local_1c;
    break;
  case 0xc:
    local_14 = FUN_00738620(uVar1,uVar4,uVar11);
    local_10._0_2_ = (undefined2)local_14;
    local_10._2_2_ = (undefined2)((uint)local_14 >> 0x10);
    local_10 = local_14;
  }
  uVar9 = 0;
  uVar11 = 1;
  do {
    if (((local_30[uVar9 >> 5] & 1 << ((byte)uVar9 & 0x1f)) != 0) &&
       ((*(uint *)(param_1[4] + 0x38 + (uVar9 >> 5) * 4) & uVar11) == 0)) {
      local_30[uVar9 + 1] = 0xffffffff;
    }
    uVar9 = uVar9 + 1;
    uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
  } while (uVar9 < 8);
  uVar11 = 0;
  local_48 = (uint *)(param_1 + 7);
  do {
    uVar9 = local_30[uVar11 + 1];
    *local_48 = uVar9;
    puVar8 = local_48;
    if (-1 < (int)uVar9) {
      uVar10 = uVar11 & 0x80000003;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
      }
      uVar10 = uVar10 + 2 & 0x80000003;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
      }
      local_34 = param_1[3];
      if ((int)local_34 < 0) {
        iVar3 = *(int *)(in_ECX + 0x182c8);
      }
      else {
        iVar3 = local_34 * 0x2a4 + in_ECX + 0x17adc;
      }
      iVar3 = *(int *)(iVar3 + uVar9 * 4);
      uVar4 = 0xffffffff;
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 * 0xb8 + 0x14 + in_ECX;
        piVar7 = (int *)FUN_00740bc0(uVar9,local_34);
        iVar5 = uVar9 - *piVar7;
        if ((((uVar10 == 1) || (uVar10 == 3)) && (iVar5 != (iVar5 / 0xd) * 0xd && -1 < iVar5 % 0xd))
           || (((uVar10 == 0 || (uVar10 == 2)) && (0 < iVar5 / 0xd)))) {
          uVar10 = uVar10 + 4;
        }
        uVar4 = uVar10;
        if ((iVar3 != 0) && (uVar10 != 0xffffffff)) {
          uVar9 = 1 << ((byte)uVar11 & 0x1f);
          if ((*(uint *)(param_1[4] + 0x38 + (uVar11 >> 5) * 4) & uVar9) != 0) {
            puVar8 = (uint *)(uVar10 >> 5);
            local_34 = 1 << ((byte)uVar10 & 0x1f);
            if ((*(uint *)(*(int *)(iVar3 + 0x10) + 0x38 + (int)puVar8 * 4) & local_34) != 0) {
              if ((7 < uVar11) ||
                 (param_1[(uVar11 >> 5) + 6] = param_1[(uVar11 >> 5) + 6] | uVar9, 7 < uVar10))
              goto LAB_0073e00a;
              puVar2 = (uint *)(iVar3 + 0x18 + (int)puVar8 * 4);
              *puVar2 = *puVar2 | local_34;
              goto LAB_0073dfd8;
            }
          }
        }
      }
      if (7 < uVar11) {
LAB_0073e00a:
        uVar12 = FUN_0042a030();
        puVar8 = (uint *)uVar12;
        if (extraout_ECX != 1) {
          return (uint *)((int)puVar8 + 1);
        }
        *(uint **)(uVar11 - 4) = puVar8;
        *(undefined4 *)(uVar11 - 8) = 0;
        *(int *)(uVar11 - 0xc) = (int)((ulonglong)uVar12 >> 0x20);
        *(undefined1 **)(uVar11 - 0x10) = &stack0xffffff90;
        *(uint *)(uVar11 - 0x14) = uVar11;
        *(undefined1 **)(uVar11 - 0x18) = &uStack_5;
        *(int *)(uVar11 - 0x1c) = iVar3;
        *(uint *)(uVar11 - 0x20) = uVar4;
        return puVar8;
      }
      puVar8 = (uint *)~(1 << ((byte)uVar11 & 0x1f));
      param_1[(uVar11 >> 5) + 6] = param_1[(uVar11 >> 5) + 6] & (uint)puVar8;
      if ((iVar3 != 0) && (uVar4 != 0xffffffff)) {
        if (7 < uVar4) goto LAB_0073e00a;
        puVar8 = (uint *)~(1 << ((byte)uVar4 & 0x1f));
        puVar2 = (uint *)(iVar3 + (uVar4 >> 5) * 4 + 0x18);
        *puVar2 = *puVar2 & (uint)puVar8;
      }
    }
LAB_0073dfd8:
    local_48 = local_48 + 1;
    uVar11 = uVar11 + 1;
    if (7 < (int)uVar11) {
      return puVar8;
    }
  } while( true );
}

