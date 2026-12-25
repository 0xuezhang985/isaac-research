/* Static decompiler output; not original source. Address 0x0064a2d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0064a2d0(void)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  code *in_ECX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_90;
  uint uStack_88;
  uint uStack_80;
  code *local_68 [2];
  code *local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  code *pcStack_14;
  
  local_58 = (float)((10.0 < *(float *)(in_ECX + 0x388)) + 1);
  local_60 = in_ECX + 0x360;
  iVar7 = (int)(((*(float *)(in_ECX + 0x360) + *(float *)(in_ECX + 0x360) +
                 *(float *)(in_ECX + 0x33c)) - 40.0) / 40.0 + 0.5);
  if ((((iVar7 < 0) || (iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar5 <= iVar7))
      || (iVar4 = (int)(((*(float *)(in_ECX + 0x364) + *(float *)(in_ECX + 0x364) +
                         *(float *)(in_ECX + 0x340)) - 120.0) / 40.0 + 0.5), iVar4 < 0)) ||
     ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar4 ||
      (iVar7 = iVar5 * iVar4 + iVar7, iVar7 < 0)))) {
    return 0;
  }
  local_68[0] = in_ECX;
  iVar5 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                          &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::AbyssLocustData::RTTI_Type_Descriptor,0);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x3c) == iVar7) {
      return 0;
    }
    *(int *)(iVar5 + 0x3c) = iVar7;
  }
  if (0x1bf < iVar7) {
    return 0;
  }
  piVar1 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + iVar7 * 4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (piVar1[0xf] == 1) {
    return 0;
  }
  if (piVar1[0xf] == 0) {
    return 0;
  }
  iVar7 = FUN_006470c0();
  uVar8 = 0;
  uStack_90 = 0;
  uStack_80 = *(uint *)(iVar7 + 8);
  uStack_9c = *(uint *)(iVar7 + 0xc);
  uStack_88 = *(uint *)(iVar7 + 0x10);
  uStack_98 = *(uint *)(iVar7 + 0x14);
  pfVar6 = *(float **)(iVar7 + 0x68);
  uStack_50 = uStack_80;
  uStack_4c = uStack_9c;
  uStack_48 = uStack_88;
  uStack_44 = uStack_98;
  if (pfVar6 != *(float **)(iVar7 + 0x6c)) {
    uVar9 = 1;
    do {
      if ((((uVar8 & uVar9) == 0) && (0.0 < *pfVar6)) &&
         (iVar5 = FUN_006eef60(), uVar8 = uStack_90,
         (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 <
         *pfVar6)) {
        uStack_80 = uStack_80 | (uint)pfVar6[2];
        uStack_9c = uStack_9c | (uint)pfVar6[3];
        uStack_88 = uStack_88 | (uint)pfVar6[4];
        uStack_98 = uStack_98 | (uint)pfVar6[5];
        uStack_90 = uStack_90 | (uint)pfVar6[7];
        uVar8 = uStack_90;
      }
      pfVar6 = pfVar6 + 0x1a;
      uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    } while (pfVar6 != *(float **)(iVar7 + 0x6c));
  }
  cVar3 = (**(code **)(*piVar1 + 0x1c))();
  pcVar2 = local_68[0];
  if (cVar3 != '\0') {
    if (((uStack_80 & DAT_00c34a30) == 0 && (uStack_9c & DAT_00c34a34) == 0) &&
       ((uStack_88 & DAT_00c34a38) == 0 && (uStack_98 & DAT_00c34a3c) == 0)) {
      if (((uStack_80 & _DAT_00c34980) == 0 && (uStack_9c & DAT_00c34984) == 0) &&
         ((uStack_88 & _DAT_00c34988) == 0 && (uStack_98 & DAT_00c3498c) == 0)) goto LAB_0064a73c;
    }
    uStack_28 = *(undefined4 *)(local_68[0] + 0x33c);
    uStack_24 = *(undefined4 *)(local_68[0] + 0x340);
    uStack_20 = *(undefined4 *)(local_68[0] + 0x360);
    uStack_38 = *(undefined4 *)(local_68[0] + 0x28);
    uStack_34 = *(undefined4 *)(local_68[0] + 0x2c);
    uStack_30 = *(undefined4 *)(local_68[0] + 0x34);
    uStack_2c = *(undefined4 *)(local_68[0] + 0x38);
    uStack_1c = *(undefined4 *)(local_68[0] + 0x364);
    if ((*(uint *)(local_68[0] + 0x168) & 0x20000000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 2;
    }
    if ((code *)(*(uint *)(local_68[0] + 0x16c) & 0x400000) == (code *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 4;
    }
    pcStack_14 = local_68[0];
    uStack_18 = uVar9 | uVar8 | (uint)((*(uint *)(local_68[0] + 0x168) & 0x100) != 0);
    local_68[0] = (code *)(*(uint *)(local_68[0] + 0x16c) & 0x400000);
    cVar3 = (**(code **)(*piVar1 + 0x14))(0,&uStack_38);
    if (cVar3 != '\0') {
      FUN_0067f170();
      if ((local_58 == DAT_00c7b640) && (fStack_54 == DAT_00c7b644)) {
        return 1;
      }
      pfVar6 = (float *)FUN_00709df0(local_68);
      local_60 = (code *)(local_58 * 40.0 + *pfVar6);
      fStack_5c = fStack_54 * 40.0 + pfVar6[1];
      iVar7 = *(int *)(DAT_00c71678 + 0x18300);
      iVar5 = FUN_00812c90(&local_60);
      if (iVar5 < 0) {
        return 1;
      }
      if (0x1bf < iVar5) {
        FUN_0081e6e0(0,piVar1);
        return 1;
      }
      FUN_0081e6e0(*(undefined4 *)(iVar7 + 0x24 + iVar5 * 4),piVar1);
      return 1;
    }
  }
LAB_0064a73c:
  uStack_28 = *(undefined4 *)(pcVar2 + 0x33c);
  uStack_24 = *(undefined4 *)(pcVar2 + 0x340);
  local_68[0] = *(code **)(*piVar1 + 0x10);
  uStack_38 = *(undefined4 *)(pcVar2 + 0x28);
  uStack_34 = *(undefined4 *)(pcVar2 + 0x2c);
  uStack_30 = *(undefined4 *)(pcVar2 + 0x34);
  uStack_2c = *(undefined4 *)(pcVar2 + 0x38);
  uStack_20 = *(undefined4 *)(pcVar2 + 0x360);
  uStack_1c = *(undefined4 *)(pcVar2 + 0x364);
  if ((*(uint *)(pcVar2 + 0x168) & 0x20000000) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 2;
  }
  local_60 = (code *)(*(uint *)(pcVar2 + 0x16c) & 0x400000);
  if (local_60 == (code *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 4;
  }
  pcStack_14 = pcVar2;
  uStack_18 = uVar9 | uVar8 | (uint)((*(uint *)(pcVar2 + 0x168) & 0x100) != 0);
  (*local_68[0])(local_58,&uStack_38);
  return 1;
}

