/* Static decompiler output; not original source. Address 0x009ce720 */

undefined4 FUN_009ce720(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  uint uVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_38;
  int local_34 [3];
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int *local_14;
  undefined1 local_10 [7];
  char local_9 [5];
  
  local_18 = (undefined4 *)0x0;
  uVar3 = param_1[2];
  local_24 = (undefined4 *)((-(uint)(uVar3 < 0x7a) & 0xfffffffe) + 0x1f);
  if (uVar3 < 0x70) {
    local_24 = (undefined4 *)&DAT_0000001c;
  }
  if (uVar3 < 0x69) {
    local_24 = (undefined4 *)0x1b;
  }
  if (uVar3 < 0x57) {
    local_24 = (undefined4 *)0x1a;
  }
  local_20 = param_1 + 3;
  local_14 = in_ECX;
  do {
    (**(code **)(*(int *)*param_1 + 0x14))(&local_1c,4,1);
    local_28 = local_1c;
    FUN_00683410(&local_28,4);
    if (local_34 != in_ECX) {
      iVar7 = *in_ECX;
      iVar1 = in_ECX[2];
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
      if (iVar7 != 0) {
        uVar3 = iVar1 - iVar7 & 0xfffffffc;
        iVar1 = iVar7;
        if (0xfff < uVar3) {
          iVar1 = *(int *)(iVar7 + -4);
          uVar3 = uVar3 + 0x23;
          if (0x1f < (iVar7 - iVar1) - 4U) goto LAB_009ce83e;
        }
        FUN_00aef15c(iVar1,uVar3);
      }
    }
    FUN_007310e0(local_1c);
    puVar6 = (undefined4 *)0x0;
    if (local_1c != (undefined4 *)0x0) {
      do {
        puVar5 = (undefined4 *)(*in_ECX + (int)puVar6 * 4);
        (**(code **)(*(int *)*param_1 + 0x14))(puVar5,4,1);
        local_28 = (undefined4 *)*puVar5;
        FUN_00683410(&local_28,4);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      } while (puVar6 < local_1c);
    }
    puVar5 = local_24;
    puVar6 = param_1;
    in_ECX = in_ECX + 3;
    local_18 = (undefined4 *)((int)local_18 + 1);
  } while (local_18 < local_24);
  piVar4 = local_14 + 0x5d;
  (**(code **)(*(int *)*param_1 + 0x14))(piVar4,4,local_24);
  FUN_00683410(piVar4,(int)puVar5 * 4);
  piVar4 = local_14 + 0x7c;
  (**(code **)(*(int *)*puVar6 + 0x14))(piVar4,4,1);
  param_1 = (undefined4 *)*piVar4;
  FUN_00683410(&param_1,4);
  piVar4 = local_14 + 0x7d;
  (**(code **)(*(int *)*puVar6 + 0x14))(piVar4,4,1);
  param_1 = (undefined4 *)*piVar4;
  FUN_00683410(&param_1,4);
  piVar4 = local_14 + 0x7e;
  (**(code **)(*(int *)*puVar6 + 0x14))(piVar4,4,1);
  param_1 = (undefined4 *)*piVar4;
  FUN_00683410(&param_1,4);
  piVar4 = local_14 + 0x7f;
  (**(code **)(*(int *)*puVar6 + 0x14))(piVar4,4,1);
  param_1 = (undefined4 *)*piVar4;
  FUN_00683410(&param_1,4);
  piVar4 = local_14 + 0x80;
  (**(code **)(*(int *)*puVar6 + 0x14))(piVar4,4,1);
  param_1 = (undefined4 *)*piVar4;
  FUN_00683410(&param_1,4);
  uVar3 = puVar6[2];
  if (0x49 < uVar3) {
    piVar4 = local_14 + 0x81;
    (**(code **)(*(int *)*puVar6 + 0x14))(piVar4,4,1);
    param_1 = (undefined4 *)*piVar4;
    FUN_00683410(&param_1,4);
    uVar3 = puVar6[2];
  }
  if (uVar3 < 0x37) {
    local_18 = (undefined4 *)((-(uint)(uVar3 < 0x35) & 0xffffff22) + 0x2dd);
  }
  else {
    (**(code **)(*(int *)*puVar6 + 0x14))(&local_18,4,1);
    param_1 = local_18;
    FUN_00683410(&param_1,4);
  }
  if (local_18 <=
      (undefined4 *)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2)) {
    piVar4 = local_14 + 0x82;
    iVar7 = DAT_00c7169c;
    if (&local_38 != piVar4) {
      iVar1 = *piVar4;
      iVar7 = local_14[0x84];
      *piVar4 = 0;
      local_14[0x83] = 0;
      local_14[0x84] = 0;
      local_14[0x85] = 0;
      if (iVar1 != 0) {
        uVar3 = iVar7 - iVar1 & 0xfffffffc;
        iVar7 = iVar1;
        if (0xfff < uVar3) {
          iVar7 = *(int *)(iVar1 + -4);
          uVar3 = uVar3 + 0x23;
          if (0x1f < (iVar1 - iVar7) - 4U) goto LAB_009ce83e;
        }
        FUN_00aef15c(iVar7,uVar3);
        iVar7 = extraout_ECX;
      }
    }
    FUN_00423090(local_18,iVar7);
    puVar5 = (undefined4 *)0x0;
    if (local_18 != (undefined4 *)0x0) {
      do {
        (**(code **)(*(int *)*puVar6 + 0x14))((int)&param_1 + 3,1,1);
        local_10[0] = param_1._3_1_;
        FUN_00683410(local_10,1);
        uVar3 = (uint)puVar5 >> 5;
        local_28 = (undefined4 *)local_14[0x82];
        if (param_1._3_1_ == '\0') {
          uVar2 = local_28[uVar3] & ~(1 << ((uint)puVar5 & 0x1f));
        }
        else {
          uVar2 = local_28[uVar3] | 1 << ((uint)puVar5 & 0x1f);
        }
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        local_28[uVar3] = uVar2;
      } while (puVar5 < local_18);
    }
    if ((uint)puVar6[2] < 0x37) {
      local_1c = (undefined4 *)((-(uint)((uint)puVar6[2] < 0x35) & 0xffffffba) + 0xbe);
    }
    else {
      (**(code **)(*(int *)*puVar6 + 0x14))(&local_1c,4,1);
      local_28 = local_1c;
      FUN_00683410(&local_28,4);
    }
    if (local_1c <=
        (undefined4 *)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2)) {
      piVar4 = local_14 + 0x86;
      iVar7 = DAT_00c7169c;
      if (&local_38 != piVar4) {
        iVar1 = *piVar4;
        iVar7 = local_14[0x88];
        *piVar4 = 0;
        local_14[0x87] = 0;
        local_14[0x88] = 0;
        local_14[0x89] = 0;
        if (iVar1 != 0) {
          uVar3 = iVar7 - iVar1 & 0xfffffffc;
          iVar7 = iVar1;
          if (0xfff < uVar3) {
            iVar7 = *(int *)(iVar1 + -4);
            uVar3 = uVar3 + 0x23;
            if (0x1f < (iVar1 - iVar7) - 4U) {
LAB_009ce83e:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar7,uVar3);
          iVar7 = extraout_ECX_00;
        }
      }
      FUN_00423090(local_1c,iVar7);
      puVar5 = (undefined4 *)0x0;
      if (local_1c != (undefined4 *)0x0) {
        do {
          (**(code **)(*(int *)*puVar6 + 0x14))(local_9,1,1);
          param_1 = (undefined4 *)CONCAT31(param_1._1_3_,local_9[0]);
          FUN_00683410(&param_1,1);
          uVar3 = (uint)puVar5 >> 5;
          param_1 = (undefined4 *)local_14[0x86];
          if (local_9[0] == '\0') {
            uVar2 = param_1[uVar3] & ~(1 << ((uint)puVar5 & 0x1f));
          }
          else {
            uVar2 = param_1[uVar3] | 1 << ((uint)puVar5 & 0x1f);
          }
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          param_1[uVar3] = uVar2;
        } while (puVar5 < local_1c);
      }
      uVar3 = puVar6[2];
      if (uVar3 < 0x37) {
        (**(code **)(*(int *)*puVar6 + 0x14))(&param_1,4,1);
        local_28 = param_1;
        FUN_00683410(&local_28,4);
        uVar3 = puVar6[2];
      }
      piVar4 = local_14 + 0x8a;
      iVar7 = 0xf - (uint)(uVar3 < 0x77);
      (**(code **)(*(int *)*puVar6 + 0x14))(piVar4,4,iVar7);
      FUN_00683410(piVar4,iVar7 * 4);
      piVar4 = local_14 + 0x99;
      (**(code **)(*(int *)*puVar6 + 0x14))(piVar4,1,iVar7);
      FUN_00683410(piVar4,iVar7);
      puVar5 = local_24;
      if (0x4d < (uint)puVar6[2]) {
        (**(code **)(*(int *)*puVar6 + 0x14))(local_14 + 0x9d,2,local_24);
        FUN_00683410(local_14 + 0x9d,(int)puVar5 * 2);
      }
      return 1;
    }
  }
  return 0;
}

