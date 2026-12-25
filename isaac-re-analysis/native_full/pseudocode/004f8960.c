/* Static decompiler output; not original source. Address 0x004f8960 */

void FUN_004f8960(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *local_14;
  int local_10;
  int local_c;
  
  iVar8 = *(int *)(in_ECX + 0x3d4);
  local_c = iVar8;
  if (*(int *)(in_ECX + 0xb74) == 1) {
    if (iVar8 != 0) {
      return;
    }
    if (*(char *)(in_ECX + 0x173) != '\0') {
      return;
    }
    if (*(int *)(in_ECX + 0x434) < 0) {
      return;
    }
    FUN_004565e0(*(int *)(in_ECX + 0x434),3999);
    return;
  }
  local_14 = *(int **)(DAT_00c71678 + 0x18300);
  iVar3 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                       *(undefined4 *)(DAT_00c71678 + 0x1830c));
  iVar5 = *(int *)(in_ECX + 0xb64);
  uVar7 = *(uint *)(iVar3 + 0x44) >> 1;
  if (((iVar5 == 3) || (iVar5 == 8)) && ((uVar7 & 1) != 0)) {
    *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    FUN_0040a380("CloseEyes",0);
    iVar5 = *(int *)(in_ECX + 0xb64);
  }
  local_10 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  if (iVar5 == 0) {
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 1;
    *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) | 0x2008;
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0xf18) = 1;
    *(undefined4 *)(in_ECX + 0x410) = 10;
    if (iVar8 == 0) {
      iVar5 = FUN_00812c90(in_ECX + 0x33c);
      FUN_007e6ff0();
      iVar8 = local_14[3];
      *(float *)(in_ECX + 0x334) = (float)(iVar5 % iVar8) * 40.0 + 40.0;
      *(float *)(in_ECX + 0x338) = (float)(iVar5 / iVar8) * 40.0 + 120.0;
    }
    if ((uVar7 & 1) == 0) {
      return;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    FUN_0040a380("CloseEyes",0);
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    FUN_00408d00(*(int *)(*(int *)(in_ECX + 0x7c) + 0x30) + -1);
    return;
  }
  if (iVar5 == 3) {
    FUN_0040a380(&DAT_00b1bc54,0);
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) - local_10;
    if (*(int *)(in_ECX + 0x410) < 1) {
      *(undefined4 *)(in_ECX + 0xb64) = 8;
    }
  }
  else if (iVar5 == 8) {
    FUN_0040a380(&DAT_00b1d710,0);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar2 = FUN_0040add0(&DAT_00b1d3b0);
      if (cVar2 != '\0') {
        local_14 = (int *)0x34;
        FUN_00956780();
        FUN_0092dc30(local_14,0x3f800000,2,0,0x3f800000,0);
        FUN_00703670(0x10);
        uVar4 = FUN_006eef60();
        local_10 = FUN_006fe410(1000,0x48,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,1,uVar4,0);
        piVar1 = (int *)(local_10 + 0x3bc);
        if (*(int *)(local_10 + 0x3bc) != 0) {
          local_14 = piVar1;
          FUN_004cf210(&local_14);
        }
        *piVar1 = in_ECX;
        FUN_004cdcf0(piVar1);
        uVar6 = -(uint)(*(int *)(in_ECX + 0x30) != 0) & *(uint *)(in_ECX + 0x30);
        uVar7 = 3;
        if (uVar6 < 3) {
          uVar7 = uVar6;
        }
        *(undefined4 *)(local_10 + 0x474) = *(undefined4 *)(&DAT_00b60b68 + uVar7 * 4);
        iVar8 = local_c;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004f8ba7;
    }
    FUN_0040a380(&DAT_00b1bc54,0);
    *(undefined4 *)(in_ECX + 0x410) = 10;
  }
LAB_004f8ba7:
  if (iVar8 != 0) {
    return;
  }
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  return;
}

