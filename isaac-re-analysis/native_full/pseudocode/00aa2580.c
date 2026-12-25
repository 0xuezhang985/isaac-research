/* Static decompiler output; not original source. Address 0x00aa2580 */

undefined4 FUN_00aa2580(int *param_1,uint *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float *pfVar6;
  int *in_EDX;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  int local_1c;
  float local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  uVar8 = *param_2;
  local_c = *in_EDX;
  iVar11 = *param_3;
  local_10 = uVar8;
  if (*(char *)((int)in_EDX + 0x15) == '\0') {
LAB_00aa266d:
    *(undefined4 *)(in_ECX + 0x74) = 0x15;
    return 0;
  }
  do {
    if (param_5 < 1) {
      *param_2 = uVar8;
      *param_3 = iVar11;
      return 1;
    }
    local_18 = 0.0;
    if (*(int *)(in_ECX + 0x584) < 10) {
      if (*(int *)(in_ECX + 0x584) == 0) {
        *(undefined4 *)(in_ECX + 0x580) = 0;
      }
      do {
        if (((*(int *)(in_ECX + 0x578) != 0) && (*(char *)(in_ECX + 0x570) == '\0')) ||
           (iVar5 = FUN_00aa1b10(), iVar5 == -1)) break;
        *(int *)(in_ECX + 0x580) =
             *(int *)(in_ECX + 0x580) + (iVar5 << ((byte)*(int *)(in_ECX + 0x584) & 0x1f));
        iVar5 = *(int *)(in_ECX + 0x584) + 8;
        *(int *)(in_ECX + 0x584) = iVar5;
      } while (iVar5 < 0x19);
    }
    local_1c = (int)*(short *)((int)in_EDX + (*(uint *)(in_ECX + 0x580) & 0x3ff) * 2 + 0x24);
    if (local_1c < 0) {
      local_1c = FUN_00aa1dc0();
      if (local_1c < 0) goto LAB_00aa265b;
    }
    else {
      bVar3 = *(byte *)(in_EDX[2] + local_1c);
      piVar1 = (int *)(in_ECX + 0x584);
      *piVar1 = *piVar1 - (uint)bVar3;
      *(uint *)(in_ECX + 0x580) = *(uint *)(in_ECX + 0x580) >> (bVar3 & 0x1f);
      if (*piVar1 < 0) {
        *(undefined4 *)(in_ECX + 0x584) = 0;
LAB_00aa265b:
        if ((*(char *)(in_ECX + 0x570) == '\0') && (*(int *)(in_ECX + 0x578) != 0)) {
          return 0;
        }
        goto LAB_00aa266d;
      }
    }
    if (param_4 * 2 < (int)(local_c + iVar11 * 2 + uVar8)) {
      local_c = uVar8 + (param_4 - iVar11) * 2;
    }
    local_1c = *in_EDX * local_1c;
    if (*(char *)((int)in_EDX + 0x16) == '\0') {
      bVar12 = uVar8 != 1;
      if (bVar12) {
        iVar5 = param_1[1];
      }
      else {
        uVar8 = 0;
        local_10 = 0;
        iVar5 = param_1[1];
        *(float *)(iVar5 + iVar11 * 4) =
             *(float *)(in_EDX[7] + local_1c * 4) + 0.0 + *(float *)(iVar5 + iVar11 * 4);
        iVar11 = iVar11 + 1;
      }
      local_14 = (uint)!bVar12;
      uVar10 = (uint)!bVar12;
      iVar4 = *param_1;
      iVar9 = uVar10 + 1;
      if (iVar9 < local_c) {
        pfVar6 = (float *)(iVar5 + iVar11 * 4);
        iVar5 = param_1[1];
        iVar7 = (local_14 + local_1c) * 4;
        uVar10 = local_14;
        do {
          iVar9 = iVar9 + 2;
          iVar11 = iVar11 + 1;
          uVar10 = uVar10 + 2;
          *(float *)((iVar4 - iVar5) + (int)pfVar6) =
               *(float *)(iVar7 + in_EDX[7]) + 0.0 + *(float *)((iVar4 - iVar5) + (int)pfVar6);
          iVar2 = iVar7 + 4;
          iVar7 = iVar7 + 8;
          *pfVar6 = *(float *)(iVar2 + in_EDX[7]) + 0.0 + *pfVar6;
          pfVar6 = pfVar6 + 1;
          uVar8 = local_10;
        } while (iVar9 < local_c);
      }
      if ((int)uVar10 < local_c) {
        local_10 = uVar8 + 1;
        *(float *)(param_1[uVar8] + iVar11 * 4) =
             *(float *)(in_EDX[7] + (local_1c + uVar10) * 4) + 0.0 +
             *(float *)(param_1[uVar8] + iVar11 * 4);
        uVar8 = local_10;
        if (local_10 == 2) {
          iVar11 = iVar11 + 1;
          local_10 = 0;
          uVar8 = local_10;
        }
      }
    }
    else if (0 < local_c) {
      local_1c = local_1c * 4;
      iVar5 = local_c;
      iVar9 = iVar11;
      do {
        local_18 = local_18 + *(float *)(local_1c + in_EDX[7]);
        *(float *)(param_1[uVar8] + iVar9 * 4) = local_18 + *(float *)(param_1[uVar8] + iVar9 * 4);
        iVar11 = iVar9 + 1;
        if (uVar8 != 1) {
          iVar11 = iVar9;
        }
        local_1c = local_1c + 4;
        uVar8 = -(uint)(uVar8 != 1) & uVar8 + 1;
        iVar5 = iVar5 + -1;
        iVar9 = iVar11;
        local_10 = uVar8;
      } while (iVar5 != 0);
    }
    param_5 = param_5 - local_c;
  } while( true );
}

