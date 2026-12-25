/* Static decompiler output; not original source. Address 0x009737b0 */

void FUN_009737b0(void)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_10;
  float local_c;
  
  *(undefined4 *)(in_ECX + 0x544) = 0x7f800000;
  iVar4 = *(int *)(in_ECX + 0x480);
  uVar2 = *(int *)(in_ECX + 0x484) - iVar4 >> 3;
  if (1 < uVar2) {
    *(undefined4 *)(in_ECX + 0x548) = *(undefined4 *)(iVar4 + -8 + uVar2 * 8);
    *(undefined4 *)(in_ECX + 0x54c) = *(undefined4 *)(iVar4 + -4 + uVar2 * 8);
    iVar3 = *(int *)(in_ECX + 0x484) - iVar4 >> 3;
    fVar8 = *(float *)(iVar4 + -8 + iVar3 * 8) - *(float *)(iVar4 + -0x10 + iVar3 * 8);
    fVar9 = *(float *)(iVar4 + -4 + iVar3 * 8) - *(float *)(iVar4 + -0xc + iVar3 * 8);
    fVar7 = fVar8 * fVar8 + fVar9 * fVar9;
    FUN_00435a50();
    if (0.0 < fVar7) {
      fVar8 = fVar8 * (1.0 / fVar7);
      fVar9 = fVar9 * (1.0 / fVar7);
    }
    *(float *)(in_ECX + 0x550) = fVar8;
    *(float *)(in_ECX + 0x554) = fVar9;
  }
  if ((*(char *)(in_ECX + 0x515) == '\0') || (*(char *)(in_ECX + 0x45c) != '\0')) {
    local_10 = *(float *)(in_ECX + 0x34c) * 0.4;
    local_c = *(float *)(in_ECX + 0x350) * 0.4;
    FUN_00970cb0(1,&local_10);
  }
  local_10 = *(float *)(in_ECX + 0x388);
  iVar4 = *(int *)(in_ECX + 0x3c8);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x28) != 1)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x42c) & DAT_00c34c44;
  uVar5 = *(uint *)(in_ECX + 0x428) & DAT_00c34c40;
  uVar6 = *(uint *)(in_ECX + 0x430) & DAT_00c34c48;
  uVar1 = *(uint *)(in_ECX + 0x434) & DAT_00c34c4c;
  if ((uVar5 == 0 && uVar2 == 0) && (uVar6 == 0 && uVar1 == 0)) {
    if (((*(uint *)(in_ECX + 0x428) & DAT_00c34b30) == 0 &&
         (*(uint *)(in_ECX + 0x42c) & DAT_00c34b34) == 0) &&
       ((*(uint *)(in_ECX + 0x430) & DAT_00c34b38) == 0 &&
        (*(uint *)(in_ECX + 0x434) & DAT_00c34b3c) == 0)) goto LAB_00973a3a;
  }
  if ((*(int *)(in_ECX + 0x30) == 1) || (*(int *)(in_ECX + 0x30) == 2)) {
    if (iVar4 != 0) {
      FUN_00435a50();
    }
    if ((uVar5 == 0 && uVar2 == 0) && (uVar6 == 0 && uVar1 == 0)) {
      FUN_00971810();
      return;
    }
  }
LAB_00973a3a:
  FUN_00971810();
  return;
}

