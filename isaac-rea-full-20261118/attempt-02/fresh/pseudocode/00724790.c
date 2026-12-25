/* Static decompiler output; not original source. Address 0x00724790 */

float * FUN_00724790(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 in_EDX;
  double dVar10;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_30;
  float fStack_2c;
  float local_28;
  undefined1 local_24 [8];
  int local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  float *local_c;
  
  if ((param_1 != (int *)0x0) && (FUN_00685bc0(local_24,in_EDX), *(char *)(local_1c + 0xd) == '\0'))
  {
    piVar5 = (int *)(local_1c + 0x10);
    if (0xf < *(uint *)(local_1c + 0x24)) {
      piVar5 = (int *)*piVar5;
    }
    iVar6 = FUN_00423480(piVar5,*(undefined4 *)(local_1c + 0x20));
    if ((-1 < iVar6) && (local_1c != *param_1)) {
      fVar2 = *(float *)(local_1c + 0x2c);
      fVar3 = *(float *)(local_1c + 0x30);
      fVar4 = *(float *)(local_1c + 0x34);
      fVar1 = *(float *)(local_1c + 0x50);
      *local_c = *(float *)(local_1c + 0x28);
      local_c[1] = fVar2;
      local_c[2] = fVar3;
      local_c[3] = fVar4;
      fVar2 = *(float *)(local_1c + 0x3c);
      fVar3 = *(float *)(local_1c + 0x40);
      fVar4 = *(float *)(local_1c + 0x44);
      local_c[4] = *(float *)(local_1c + 0x38);
      local_c[5] = fVar2;
      local_c[6] = fVar3;
      local_c[7] = fVar4;
      *(undefined8 *)(local_c + 8) = *(undefined8 *)(local_1c + 0x48);
      local_c[10] = fVar1;
      return local_c;
    }
  }
  FUN_0067f580(0x20);
  local_50 = 1.0;
  fStack_4c = 1.0;
  fStack_48 = 1.0;
  fStack_44 = 1.0;
  local_30 = 0.0;
  iVar6 = (int)local_14 - (int)local_18 >> 0x1f;
  fStack_2c = 0.0;
  local_28 = 0.0;
  if (((int)local_14 - (int)local_18) / 0x18 + iVar6 != iVar6) {
    piVar5 = local_18;
    if (0xf < (uint)local_18[5]) {
      piVar5 = (int *)*local_18;
    }
    dVar10 = atof((char *)piVar5);
    local_50 = (float)dVar10 / 255.0;
  }
  if (1 < (uint)(((int)local_14 - (int)local_18) / 0x18)) {
    piVar5 = local_18 + 6;
    if (0xf < (uint)local_18[0xb]) {
      piVar5 = (int *)*piVar5;
    }
    dVar10 = atof((char *)piVar5);
    fStack_4c = (float)dVar10 / 255.0;
  }
  if (2 < (uint)(((int)local_14 - (int)local_18) / 0x18)) {
    piVar5 = local_18 + 0xc;
    if (0xf < (uint)local_18[0x11]) {
      piVar5 = (int *)*piVar5;
    }
    dVar10 = atof((char *)piVar5);
    fStack_48 = (float)dVar10 / 255.0;
  }
  if (3 < (uint)(((int)local_14 - (int)local_18) / 0x18)) {
    piVar5 = local_18 + 0x12;
    if (0xf < (uint)local_18[0x17]) {
      piVar5 = (int *)*piVar5;
    }
    dVar10 = atof((char *)piVar5);
    fStack_44 = (float)dVar10 / 255.0;
  }
  if (4 < (uint)(((int)local_14 - (int)local_18) / 0x18)) {
    piVar5 = local_18 + 0x18;
    if (0xf < (uint)local_18[0x1d]) {
      piVar5 = (int *)*piVar5;
    }
    dVar10 = atof((char *)piVar5);
    local_30 = (float)dVar10 / 255.0;
  }
  if (5 < (uint)(((int)local_14 - (int)local_18) / 0x18)) {
    piVar5 = local_18 + 0x1e;
    if (0xf < (uint)local_18[0x23]) {
      piVar5 = (int *)*piVar5;
    }
    dVar10 = atof((char *)piVar5);
    fStack_2c = (float)dVar10 / 255.0;
  }
  if (6 < (uint)(((int)local_14 - (int)local_18) / 0x18)) {
    piVar5 = local_18 + 0x24;
    if (0xf < (uint)local_18[0x29]) {
      piVar5 = (int *)*piVar5;
    }
    dVar10 = atof((char *)piVar5);
    local_28 = (float)dVar10 / 255.0;
  }
  *local_c = local_50;
  local_c[1] = fStack_4c;
  local_c[2] = fStack_48;
  local_c[3] = fStack_44;
  local_c[4] = 0.0;
  local_c[5] = 0.0;
  local_c[6] = 0.0;
  local_c[7] = 0.0;
  *(ulonglong *)(local_c + 8) = CONCAT44(fStack_2c,local_30);
  local_c[10] = local_28;
  piVar5 = local_18;
  if (local_18 != (int *)0x0) {
    for (; piVar5 != local_14; piVar5 = piVar5 + 6) {
      uVar9 = piVar5[5];
      if (0xf < uVar9) {
        iVar6 = *piVar5;
        uVar8 = uVar9 + 1;
        iVar7 = iVar6;
        if (0xfff < uVar8) {
          iVar7 = *(int *)(iVar6 + -4);
          uVar8 = uVar9 + 0x24;
          if (0x1f < (iVar6 - iVar7) - 4U) goto LAB_00724ad0;
        }
        FUN_00aef15c(iVar7,uVar8);
      }
      piVar5[4] = 0;
      piVar5[5] = 0xf;
      *(undefined1 *)piVar5 = 0;
    }
    uVar9 = ((local_10 - (int)local_18) / 0x18) * 0x18;
    piVar5 = local_18;
    if (0xfff < uVar9) {
      piVar5 = (int *)local_18[-1];
      uVar9 = uVar9 + 0x23;
      if ((undefined1 *)0x1f < (undefined1 *)((int)local_18 + (-4 - (int)piVar5))) {
LAB_00724ad0:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar5,uVar9);
  }
  return local_c;
}

