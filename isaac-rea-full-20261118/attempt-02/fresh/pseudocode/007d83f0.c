/* Static decompiler output; not original source. Address 0x007d83f0 */

void FUN_007d83f0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  int local_18;
  float local_10;
  float local_c;
  
  uVar7 = 0;
  iVar8 = 0;
  uVar1 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1254);
  if (uVar1 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x124c) + uVar7 * 4);
      if ((((*(int *)(iVar3 + 0x28) == 3) && (*(int *)(iVar3 + 0x2c) == 0xee)) &&
          (*(int *)(iVar3 + 0x30) == 7)) && (*(int *)(iVar3 + 0x410) == in_ECX)) {
        iVar8 = iVar8 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0xb0)) {
    iVar3 = FUN_007cb6e0(0xb0);
    bVar10 = false;
    bVar9 = iVar3 == 0;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) != '\0') goto LAB_007d8486;
    iVar2 = FUN_007cb6e0(0xb0);
    bVar10 = SBORROW4(iVar2,1);
    iVar3 = iVar2 + -1;
    bVar9 = iVar2 == 1;
  }
  if (bVar9 || bVar10 != iVar3 < 0) {
    return;
  }
LAB_007d8486:
  iVar3 = FUN_007cb6e0(0xb0);
  if ((iVar8 < iVar3) && (local_18 = FUN_007cb6e0(0xb0), iVar8 < local_18)) {
    local_18 = local_18 - iVar8;
    do {
      uVar4 = FUN_006eef60();
      iVar8 = FUN_006eef60();
      fVar11 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      fVar11 = fVar11 + fVar11;
      fVar12 = fVar11;
      FUN_0041d540();
      FUN_0041d520();
      local_10 = fVar12 + fVar12;
      local_c = fVar11 + fVar11;
      piVar5 = (int *)FUN_006fe410(3,0xee,in_ECX + 0x33c,&local_10,in_ECX,7,uVar4,0);
      piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
      piVar5[0x5b] = piVar5[0x5b];
      (**(code **)(*piVar5 + 0xc))();
      FUN_00956780();
      FUN_0092dc30(0x48,0x3f800000,2,0,0x3f800000,0);
      uVar4 = FUN_006eef60();
      piVar6 = (int *)FUN_006fe410(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,2,uVar4,0);
      (**(code **)(*piVar6 + 0x3c))(piVar5 + 0x79,0xffffffff,0xff,0,1);
      piVar6[0x37] = 0;
      piVar6[0x38] = -0x3f400000;
      piVar6[0xd6] = 0x41200000;
      (**(code **)(*piVar6 + 0xc))();
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  return;
}

