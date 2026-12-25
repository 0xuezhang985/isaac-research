/* Static decompiler output; not original source. Address 0x00666d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00666d40(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int in_ECX;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 local_14;
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  *(undefined1 *)(in_ECX + 0x46a) = 0;
  if ((((iVar1 != 9) && (iVar1 != 0x2e)) && (*(char *)(in_ECX + 0x7ea) == '\0')) && (iVar1 != 0x28))
  {
    if (iVar1 == 0x32) {
      local_14 = 0xed;
      FUN_00956780();
      uVar7 = 0x3f99999a;
    }
    else {
      if (((iVar1 == 0xd) || (iVar1 == 0x17)) && (cVar3 = FUN_00456750(0x4f), cVar3 != '\0'))
      goto LAB_00666e14;
      local_14 = 0x99;
      FUN_00956780();
      uVar7 = 0x3f800000;
    }
    FUN_0092dc30(local_14,0x3f800000,2,0,uVar7,0);
  }
LAB_00666e14:
  uVar4 = *(uint *)(in_ECX + 0x430);
  if (((*(uint *)(in_ECX + 0x428) & DAT_00c34a00) != 0 ||
       (*(uint *)(in_ECX + 0x42c) & DAT_00c34a04) != 0) ||
     ((uVar4 & DAT_00c34a08) != 0 || (*(uint *)(in_ECX + 0x434) & DAT_00c34a0c) != 0)) {
    FUN_00956780();
    FUN_0092dc30(0x364,0x3f800000,2,0,0x3f800000,0);
    uVar4 = *(uint *)(in_ECX + 0x430);
  }
  uVar2 = *(uint *)(in_ECX + 0x428);
  if (((uVar2 & DAT_00c34b60) != 0 || (*(uint *)(in_ECX + 0x42c) & DAT_00c34b64) != 0) ||
     ((uVar4 & DAT_00c34b68) != 0 || (*(uint *)(in_ECX + 0x434) & DAT_00c34b6c) != 0)) {
    if (*(float *)(in_ECX + 0x414) < 0.0) {
      *(float *)(in_ECX + 0x414) = *(float *)(in_ECX + 0x414) * 3.0;
    }
    *(undefined1 *)(in_ECX + 0x7e9) = 1;
  }
  if (((uVar2 & _DAT_00c345e0) == 0 && (*(uint *)(in_ECX + 0x42c) & _DAT_00c345e4) == 0) &&
     ((*(uint *)(in_ECX + 0x430) & _DAT_00c345e8) == 0 &&
      (*(uint *)(in_ECX + 0x434) & _DAT_00c345ec) == 0)) {
    if (((uVar2 & DAT_00c34860) != 0 || (*(uint *)(in_ECX + 0x42c) & DAT_00c34864) != 0) ||
       ((*(uint *)(in_ECX + 0x430) & DAT_00c34868) != 0 ||
        (*(uint *)(in_ECX + 0x434) & DAT_00c3486c) != 0)) {
      *(float *)(in_ECX + 0x414) = *(float *)(in_ECX + 0x414) * 0.5;
      *(float *)(in_ECX + 0x418) = (*(float *)(in_ECX + 0x418) + 0.08) * 0.25 - 0.08;
    }
  }
  else {
    *(undefined1 *)(in_ECX + 0x7e9) = 0;
    *(float *)(in_ECX + 0x414) = *(float *)(in_ECX + 0x414) - 15.0;
    *(float *)(in_ECX + 0x418) = *(float *)(in_ECX + 0x418) + 3.0;
  }
  if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) {
    *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x340) - 4.0;
    if ((0.0 < *(float *)(in_ECX + 0x418)) &&
       (*(float *)(in_ECX + 0x364) < ABS(*(float *)(in_ECX + 0x360)))) {
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x414) * 0.5 + *(float *)(in_ECX + 0x364);
    }
    fVar5 = *(float *)(in_ECX + 0x360);
    if (ABS(*(float *)(in_ECX + 0x364)) < ABS(fVar5)) {
      fVar6 = *(float *)(in_ECX + 0x364);
      fVar5 = fVar6 * fVar6 + fVar5 * fVar5;
      FUN_00435a50();
      if (0.0 < fVar5) {
        fVar6 = *(float *)(in_ECX + 0x364) * (1.0 / fVar5);
      }
      if ((0.0 < fVar6) && (fVar6 < 0.05)) {
        *(undefined4 *)(in_ECX + 0x364) = 0;
      }
    }
  }
  return;
}

