/* Static decompiler output; not original source. Address 0x007da810 */

int * FUN_007da810(undefined4 param_1,byte param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float local_10;
  float local_c;
  
  iVar3 = FUN_007cafe0();
  iVar9 = DAT_00c71678;
  if (0 < *(int *)(in_ECX + 0x194c)) {
    iVar3 = *(int *)(in_ECX + 0x194c) + -1;
    *(int *)(in_ECX + 0x194c) = iVar3;
    if (((*(int *)(iVar9 + 0x26614) < 2) && (*(char *)(in_ECX + 0x173) == '\0')) && (0 < iVar3)) {
      iVar9 = *(int *)(in_ECX + 0x1344);
      if (*(int *)(in_ECX + 0x1340) < *(int *)(in_ECX + 0x1344)) {
        iVar9 = *(int *)(in_ECX + 0x1340);
      }
      iVar9 = (iVar9 + 1) / 2 + (*(int *)(in_ECX + 0x134c) + 1) / 2 + *(int *)(in_ECX + 0x1d88);
      if (iVar9 < iVar3) {
        FUN_007ca2d0(iVar3 - iVar9);
        *(int *)(in_ECX + 0x194c) = iVar9;
      }
    }
    uVar10 = 4;
    goto LAB_007daaa6;
  }
  if (0 < *(int *)(in_ECX + 0x1348)) {
    *(int *)(in_ECX + 0x1348) = *(int *)(in_ECX + 0x1348) + -1;
    FUN_007c9ea0();
    uVar10 = 3;
    goto LAB_007daaa6;
  }
  iVar9 = *(int *)(in_ECX + 0x1344);
  if ((iVar9 < 1) || (*(int *)(in_ECX + 0x1d88) + *(int *)(in_ECX + 0x134c) < 1)) {
    if (param_2 == 0) {
      iVar3 = (iVar3 == 3) + 1;
    }
    else {
      iVar3 = 0;
    }
    if (iVar9 - *(int *)(in_ECX + 0x1da4) <= iVar3) {
      iVar9 = *(int *)(in_ECX + 0x1d88);
      uVar1 = *(uint *)(in_ECX + 0x134c);
      if ((int)(iVar9 + uVar1) <= (int)(param_2 ^ 1)) {
        return (int *)0x0;
      }
      if ((0 < iVar9) && (cVar2 = FUN_007caaa0(((int)(uVar1 + 1) >> 1) + iVar9 + -1), cVar2 != '\0')
         ) {
        FUN_007ca840(0xffffffff);
        uVar10 = 5;
        goto LAB_007daaa6;
      }
      iVar9 = FUN_007cafe0();
      if ((iVar9 == 2) && (param_2 != 0)) {
        *(undefined4 *)(in_ECX + 0x134c) = 0;
      }
      else {
        if (0 < (int)uVar1) {
          uVar4 = uVar1 & 0x80000001;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
          }
          if (uVar4 != 1) goto LAB_007daa01;
          uVar4 = *(uint *)(in_ECX + 0x1350);
          if ((uVar4 & 1 << ((byte)((int)(uVar1 - 1) / 2) & 0x1f)) == 0) goto LAB_007daa0d;
LAB_007daa69:
          *(uint *)(in_ECX + 0x1350) = uVar4 & ~(1 << (uVar1 >> 1 & 0x1f));
          FUN_007ca7c0(0);
          FUN_007cabc0();
LAB_007daa84:
          FUN_00758d00(0xffffffff,0);
          uVar10 = 2;
          goto LAB_007daaa6;
        }
LAB_007daa01:
        if (0 < (int)uVar1) {
LAB_007daa0d:
          uVar4 = uVar1 - 1;
          if (((int)uVar4 <= (int)uVar1) && (0 < (int)uVar4)) {
            uVar4 = uVar4 & 0x80000001;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
            }
            if ((uVar4 == 1) &&
               (uVar4 = *(uint *)(in_ECX + 0x1350),
               (uVar4 & 1 << ((byte)((int)(uVar1 - 2) / 2) & 0x1f)) != 0)) {
              uVar5 = uVar1 & 0x80000001;
              if ((int)uVar5 < 0) {
                uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
              }
              if ((uVar5 == 1) && (-1 < (int)uVar1)) goto LAB_007daa69;
              goto LAB_007daa84;
            }
          }
        }
        FUN_00758d00(0xffffffff,0);
      }
      uVar10 = 1;
      goto LAB_007daaa6;
    }
  }
  if (*(int *)(in_ECX + 0x1da4) < 1) {
    uVar10 = 0;
    uVar13 = FUN_007dd380();
    *(int *)(in_ECX + 0x1344) = (int)((ulonglong)uVar13 >> 0x20) - (int)uVar13;
    FUN_007c9ea0();
  }
  else {
    *(int *)(in_ECX + 0x1da4) = *(int *)(in_ECX + 0x1da4) + -1;
    iVar3 = 0x10;
    uVar10 = 6;
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      iVar3 = 2;
    }
    *(int *)(in_ECX + 0x1344) = iVar9 - iVar3;
    FUN_007c9ea0();
  }
LAB_007daaa6:
  uVar6 = FUN_006eef60();
  iVar9 = FUN_006eef60();
  fVar11 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 * 3.14
  ;
  fVar11 = fVar11 + fVar11;
  fVar12 = fVar11;
  FUN_0041d540();
  FUN_0041d520();
  local_10 = fVar12 + fVar12;
  local_c = fVar11 + fVar11;
  piVar7 = (int *)FUN_006fe410(3,0xee,param_1,&local_10,in_ECX,uVar10,uVar6,0);
  piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
  piVar7[0x5b] = piVar7[0x5b];
  (**(code **)(*piVar7 + 0xc))();
  FUN_00956780();
  FUN_0092dc30(0x48,0x3f800000,2,0,0x3f800000,0);
  uVar10 = FUN_006eef60();
  piVar8 = (int *)FUN_006fe410(1000,2,param_1,&DAT_00c7b640,0,2,uVar10,0);
  (**(code **)(*piVar8 + 0x3c))(piVar7 + 0x79,0xffffffff,0xff,0,1);
  piVar8[0x37] = 0;
  piVar8[0x38] = -0x3f400000;
  piVar8[0xd6] = 0x41200000;
  (**(code **)(*piVar8 + 0xc))();
  if (param_2 != 0) {
    FUN_007afc20();
  }
  return piVar7;
}

