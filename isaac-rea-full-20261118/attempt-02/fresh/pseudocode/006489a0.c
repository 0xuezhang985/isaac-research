/* Static decompiler output; not original source. Address 0x006489a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0064914b) */
/* WARNING: Removing unreachable block (ram,0x00649169) */
/* WARNING: Removing unreachable block (ram,0x00649176) */
/* WARNING: Removing unreachable block (ram,0x0064915f) */

void FUN_006489a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int in_ECX;
  uint uVar10;
  float *pfVar11;
  uint *puVar12;
  float fVar13;
  undefined1 local_178 [32];
  int local_158;
  uint local_154;
  uint *local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af7201;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_144 = in_ECX;
  iVar4 = FUN_006470f0(local_14);
  local_14c = iVar4;
  iVar5 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                          &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::AbyssLocustData::RTTI_Type_Descriptor,0);
  uVar6 = *(undefined4 *)(iVar4 + 0xc);
  uVar1 = *(undefined4 *)(iVar4 + 0x10);
  uVar2 = *(undefined4 *)(iVar4 + 0x14);
  local_150 = (uint *)(iVar5 + 8);
  *local_150 = *(uint *)(iVar4 + 8);
  *(undefined4 *)(iVar5 + 0xc) = uVar6;
  *(undefined4 *)(iVar5 + 0x10) = uVar1;
  *(undefined4 *)(iVar5 + 0x14) = uVar2;
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
  piVar8 = (int *)(iVar5 + 0x24);
  local_148 = iVar5;
  uVar6 = FUN_004074c0();
  local_8 = 0;
  if (*(int *)(iVar5 + 0x28) == *(int *)(iVar5 + 0x2c)) {
    FUN_00651ff0(*(int *)(iVar5 + 0x28),uVar6);
  }
  else {
    FUN_00407690(uVar6);
    *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + 0x114;
  }
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = 0;
  local_8 = 2;
  FUN_0064aab0(local_14c + 0x38,local_2c,
               ((*(int *)(iVar5 + 0x28) - *piVar8) / 0x114) * 0x114 + -0x114 + *piVar8);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar10 = local_18 + 1;
    iVar4 = local_2c[0];
    if (0xfff < uVar10) {
      iVar4 = *(int *)(local_2c[0] + -4);
      uVar10 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar4) - 4U) goto LAB_00649265;
    }
    FUN_00aef15c(iVar4,uVar10);
  }
  iVar4 = local_148;
  *(undefined4 *)(((*(int *)(iVar5 + 0x28) - *piVar8) / 0x114) * 0x114 + -0x60 + *piVar8) = 0;
  piVar8 = (int *)(local_148 + 0x30);
  uVar6 = FUN_004074c0();
  local_8 = 3;
  if (*(int *)(iVar4 + 0x34) == *(int *)(iVar4 + 0x38)) {
    FUN_00651ff0(*(int *)(iVar4 + 0x34),uVar6);
  }
  else {
    FUN_00407690(uVar6);
    *(int *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + 0x114;
  }
  local_8 = 4;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = 0;
  local_8 = 5;
  FUN_0064aab0(local_14c + 0x50,local_2c,
               ((*(int *)(iVar4 + 0x34) - *piVar8) / 0x114) * 0x114 + -0x114 + *piVar8);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar10 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar10) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar10 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_00649265;
    }
    FUN_00aef15c(iVar5,uVar10);
  }
  local_158 = 0;
  uVar10 = 0;
  local_154 = 0;
  *(undefined4 *)(((*(int *)(iVar4 + 0x34) - *piVar8) / 0x114) * 0x114 + -0x60 + *piVar8) = 0;
  pfVar11 = *(float **)(local_14c + 0x68);
  if (pfVar11 != *(float **)(local_14c + 0x6c)) {
    do {
      iVar4 = local_158;
      if ((((uVar10 & 1 << ((byte)local_158 & 0x1f)) == 0) && (0.0 < *pfVar11)) &&
         (iVar7 = FUN_006eef60(), iVar5 = local_148, uVar10 = local_154,
         (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 <
         *pfVar11)) {
        *local_150 = *local_150 | (uint)pfVar11[2];
        local_150[1] = local_150[1] | (uint)pfVar11[3];
        local_150[2] = local_150[2] | (uint)pfVar11[4];
        local_150[3] = local_150[3] | (uint)pfVar11[5];
        *(uint *)(local_148 + 0x18) = *(uint *)(local_148 + 0x18) | (uint)pfVar11[6];
        local_18 = 0xf;
        local_1c = 0;
        local_2c[0] = 0;
        local_8 = 6;
        FUN_0064aab0(pfVar11 + 8,local_2c,local_144 + 0x48);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
          uVar10 = local_18 + 1;
          iVar4 = local_2c[0];
          if (0xfff < uVar10) {
            iVar4 = *(int *)(local_2c[0] + -4);
            uVar10 = local_18 + 0x24;
            if (0x1f < (local_2c[0] - iVar4) - 4U) goto LAB_00649265;
          }
          FUN_00aef15c(iVar4,uVar10);
        }
        uVar6 = FUN_004074c0();
        local_8 = 7;
        if (*(int *)(iVar5 + 0x28) == *(int *)(iVar5 + 0x2c)) {
          FUN_00651ff0(*(int *)(iVar5 + 0x28),uVar6);
        }
        else {
          FUN_00407690(uVar6);
          *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + 0x114;
        }
        local_8 = 8;
        FUN_00407f10();
        FUN_004087a0();
        FUN_004087a0();
        FUN_0040d040();
        FUN_0040d040();
        local_18 = 0xf;
        local_1c = 0;
        local_2c[0] = 0;
        local_8 = 9;
        FUN_0064aab0(pfVar11 + 0xe,local_2c,
                     *(int *)(iVar5 + 0x24) + -0x114 +
                     ((*(int *)(iVar5 + 0x28) - *(int *)(iVar5 + 0x24)) / 0x114) * 0x114);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
          uVar10 = local_18 + 1;
          iVar4 = local_2c[0];
          if (0xfff < uVar10) {
            iVar4 = *(int *)(local_2c[0] + -4);
            uVar10 = local_18 + 0x24;
            if (0x1f < (local_2c[0] - iVar4) - 4U) goto LAB_00649265;
          }
          FUN_00aef15c(iVar4,uVar10);
        }
        *(undefined4 *)
         (((*(int *)(local_148 + 0x28) - *(int *)(local_148 + 0x24)) / 0x114) * 0x114 + -0x60 +
         *(int *)(local_148 + 0x24)) = 0;
        uVar6 = FUN_004074c0();
        iVar4 = local_148;
        local_8 = 10;
        if (*(int *)(local_148 + 0x34) == *(int *)(local_148 + 0x38)) {
          FUN_00651ff0(*(int *)(local_148 + 0x34),uVar6);
        }
        else {
          FUN_00407690(uVar6);
          *(int *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + 0x114;
        }
        local_8 = 0xb;
        FUN_00407f10();
        FUN_004087a0();
        FUN_004087a0();
        FUN_0040d040();
        FUN_0040d040();
        local_18 = 0xf;
        local_1c = 0;
        local_2c[0] = 0;
        local_8 = 0xc;
        FUN_0064aab0(pfVar11 + 0x14,local_2c,
                     *(int *)(iVar4 + 0x30) + -0x114 +
                     ((*(int *)(iVar4 + 0x34) - *(int *)(iVar4 + 0x30)) / 0x114) * 0x114);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
          uVar10 = local_18 + 1;
          iVar4 = local_2c[0];
          if (0xfff < uVar10) {
            iVar4 = *(int *)(local_2c[0] + -4);
            uVar10 = local_18 + 0x24;
            if (0x1f < (local_2c[0] - iVar4) - 4U) goto LAB_00649265;
          }
          FUN_00aef15c(iVar4,uVar10);
        }
        *(undefined4 *)
         (((*(int *)(local_148 + 0x34) - *(int *)(local_148 + 0x30)) / 0x114) * 0x114 + -0x60 +
         *(int *)(local_148 + 0x30)) = 0;
        local_154 = local_154 | (uint)pfVar11[7];
        uVar10 = local_154;
        iVar4 = local_158;
      }
      pfVar11 = pfVar11 + 0x1a;
      local_158 = iVar4 + 1;
    } while (pfVar11 != *(float **)(local_14c + 0x6c));
  }
  iVar4 = local_148;
  if ((*(byte *)(local_148 + 0x18) & 0x40) != 0) {
    uVar6 = FUN_006eef60();
    piVar8 = (int *)FUN_00428b20(8,0,local_144 + 0x33c,&DAT_00c7b640,local_144,0,uVar6);
    if (piVar8[0xef] != 0) {
      local_150 = (uint *)(piVar8 + 0xef);
      FUN_004cf210(&local_150);
    }
    piVar8[0xef] = local_144;
    FUN_004cdcf0(piVar8 + 0xef);
    (**(code **)(*piVar8 + 0x3c))(local_144 + 0xf0,0xffffffff,0xff,0,1);
    FUN_00435c20(&DAT_00c34c40);
    uVar6 = FUN_00592200(local_178);
    piVar9 = (int *)FUN_00417170(uVar6);
    iVar5 = piVar9[1];
    iVar7 = piVar9[2];
    iVar3 = piVar9[3];
    piVar8[0x104] = *piVar9;
    piVar8[0x105] = iVar5;
    piVar8[0x106] = iVar7;
    piVar8[0x107] = iVar3;
    (**(code **)(*piVar8 + 0x40))(*(float *)(local_144 + 0x388) * 0.5);
    puVar12 = (uint *)(iVar4 + 0x4c);
    piVar8[0x10f] = 0;
    fVar13 = *(float *)(local_144 + 0xe8) * 0.5 * DAT_00c37940;
    piVar8[0x39] = (int)(*(float *)(local_144 + 0xe4) * 0.5 * DAT_00c3793c);
    piVar8[0x3a] = (int)fVar13;
    if ((int *)*puVar12 != piVar8) {
      if ((int *)*puVar12 != (int *)0x0) {
        local_150 = puVar12;
        FUN_004cf210(&local_150);
      }
      *puVar12 = (uint)piVar8;
      FUN_004cdcf0(puVar12);
    }
    (**(code **)(*piVar8 + 0xc))();
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = 0;
  local_8 = 0xd;
  FUN_0064aab0(local_14c + 0x20,local_2c,local_144 + 0x48);
  if (0xf < local_18) {
    uVar10 = local_18 + 1;
    iVar4 = local_2c[0];
    if (0xfff < uVar10) {
      iVar4 = *(int *)(local_2c[0] + -4);
      uVar10 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar4) - 4U) {
LAB_00649265:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar10);
  }
  ExceptionList = local_10;
  return;
}

