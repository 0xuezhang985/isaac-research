/* Static decompiler output; not original source. Address 0x008d1d60 */

void FUN_008d1d60(void)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *in_ECX;
  int iVar7;
  float fVar8;
  int local_8;
  
  piVar1 = (int *)(in_ECX + 0x7cc);
  *(undefined4 *)(in_ECX + 0x804) = *(undefined4 *)(in_ECX + 0x840);
  *(undefined4 *)(in_ECX + 0x830) = *(undefined4 *)(in_ECX + 0x844);
  *in_ECX = 1;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x834) = 0xffffffff;
  uVar5 = (*(int *)(in_ECX + 2000) - *piVar1) / 0xc;
  if (uVar5 < 3) {
    if (uVar5 < 2) {
      if ((uint)((*(int *)(in_ECX + 0x7d4) - *piVar1) / 0xc) < 2) {
        FUN_008d28c0(*(int *)(in_ECX + 0x7d4) - *piVar1,&local_8);
      }
      else {
        uVar6 = FUN_008d2880(*(undefined4 *)(in_ECX + 2000),2 - uVar5,in_ECX);
        *(undefined4 *)(in_ECX + 2000) = uVar6;
      }
    }
  }
  else {
    iVar7 = *piVar1;
    FUN_008d2810(*(int *)(in_ECX + 2000) - *piVar1);
    *(int *)(in_ECX + 2000) = iVar7 + 0x18;
  }
  iVar7 = 0;
  do {
    iVar3 = *piVar1;
    piVar4 = *(int **)(iVar3 + 4);
    if (piVar4 == *(int **)(iVar3 + 8)) {
      local_8 = iVar7;
      FUN_00428590(piVar4,&local_8);
    }
    else {
      *piVar4 = iVar7;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x14);
  iVar7 = 0x30;
  do {
    iVar3 = *piVar1;
    piVar4 = *(int **)(iVar3 + 0x10);
    local_8 = iVar7;
    if (piVar4 == *(int **)(iVar3 + 0x14)) {
      FUN_00428590(piVar4,&local_8);
    }
    else {
      *piVar4 = iVar7;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 4;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x3b);
  piVar1 = (int *)*piVar1;
  iVar7 = *(int *)(in_ECX + 2000) - (int)piVar1 >> 0x1f;
  if ((*(int *)(in_ECX + 2000) - (int)piVar1) / 0xc + iVar7 != iVar7) {
    *(undefined4 *)(in_ECX + 0x7d8) = 0;
    fVar2 = *(float *)(in_ECX + 0x838);
    fVar8 = 360.0 / (float)((double)(piVar1[1] - *piVar1 >> 2) +
                           (double)(&DAT_00bacb00)[-(piVar1[1] - *piVar1 >> 0x1f)]);
    *(float *)(in_ECX + 0x838) = fVar8;
    *(int *)(in_ECX + 0x834) = (int)(((float)*(int *)(in_ECX + 0x834) * fVar2) / fVar8 + 0.5);
    FUN_0042fba0();
    in_ECX[0x18] = 0;
    return;
  }
  FUN_00a112c0(8,"Invalid set index %d \n",0);
  FUN_0042fba0();
  in_ECX[0x18] = 0;
  return;
}

