/* Static decompiler output; not original source. Address 0x00771800 */

int FUN_00771800(undefined4 param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  float fVar15;
  int iStack_2c;
  float fStack_1c;
  int local_18;
  float fStack_10;
  float fStack_c;
  
  FUN_0075e1d0();
  uVar9 = 0;
  puVar10 = (uint *)(in_ECX + 0x16c0);
  iVar3 = DAT_00c71678;
  puVar11 = puVar10;
  uVar14 = 0xffffffff;
  do {
    if (*(int *)(iVar3 + 0x26614) < 2) {
      if ((*puVar11 == 0x35) || ((*puVar11 == 0x40 && (*(int *)(iVar3 + 0x26584) == 0x1c))))
      goto LAB_0077186b;
LAB_0077187d:
      if (uVar14 != 0xffffffff) goto LAB_0077188b;
      uVar7 = *puVar11;
      uVar1 = uVar9;
    }
    else {
      cVar2 = (**(code **)(**(int **)(iVar3 + 0x26620) + 0x50))(in_ECX);
      iVar3 = DAT_00c71678;
      if (cVar2 != '\0') goto LAB_0077187d;
LAB_0077186b:
      if (((*puVar11 & 0x7fff) == 0x35) && (param_2 != '\0')) goto LAB_0077187d;
LAB_0077188b:
      uVar7 = *puVar11;
      uVar1 = uVar14;
    }
    if (uVar7 == 0) break;
    uVar9 = uVar9 + 1;
    puVar11 = puVar11 + 1;
    uVar14 = uVar1;
  } while (uVar9 < 2);
  fStack_1c = 1.0;
  if (param_2 != '\0') {
    uVar9 = 0;
    do {
      if (*puVar10 == 0x35) {
        piVar6 = *(int **)(DAT_00c7169c + 0x4b3d8);
        if (piVar6 == *(int **)(DAT_00c7169c + 0x4b3dc)) goto LAB_0077191b;
        uVar7 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar6 >> 2;
        uVar14 = 0;
        if (uVar7 == 0) goto LAB_0077191b;
        goto LAB_00771900;
      }
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar9 < 2);
  }
  goto LAB_0077196b;
  while( true ) {
    uVar14 = uVar14 + 1;
    piVar6 = piVar6 + 1;
    if (uVar7 <= uVar14) break;
LAB_00771900:
    if (*(int *)(*piVar6 + 0xc) == *(int *)(in_ECX + 0x1618)) {
      cVar2 = (**(code **)(*(int *)(*piVar6 + 0x370) + 0x14))();
      if (cVar2 == '\0') {
        fVar15 = (float)*(int *)(DAT_00c7169c + 0x2a3e4) * 0.1;
        goto LAB_00771923;
      }
      break;
    }
  }
LAB_0077191b:
  fVar15 = 1.0;
LAB_00771923:
  FUN_00956780();
  FUN_0092dc30(0x38f,fVar15,2,0,0x3f800000,0);
  uVar14 = uVar9;
LAB_0077196b:
  iStack_2c = 0;
  iVar3 = 0;
  if (uVar14 != 0xffffffff) {
    uVar9 = *(uint *)(in_ECX + 0x16c0 + uVar14 * 4);
    piVar6 = (int *)(in_ECX + 0x16c0 + uVar14 * 4);
    local_18 = 0;
    uVar7 = uVar9 & 0x7fff;
    if ((uVar7 == 0x10) && (local_18 = FUN_007cb6e0(0x10), 3 < local_18)) {
      local_18 = 3;
    }
    for (; (uVar14 == 0 && (*piVar6 != 0)); piVar6 = piVar6 + 1) {
      uVar14 = 1;
      *piVar6 = piVar6[1];
    }
    *(undefined4 *)(in_ECX + 0x16c0 + uVar14 * 4) = 0;
    if (uVar9 == 0) {
      iVar3 = 0;
    }
    else {
      if ((int)uVar7 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) {
        iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar7 * 4);
      }
      else {
        iVar3 = 0;
      }
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)(iVar3 + 0x54);
      if (*(int *)(in_ECX + 0x2c) == 0) {
        uVar4 = FUN_006eef60();
        iStack_2c = FUN_006fe410(5,0x15e,param_1,&DAT_00c7b640,in_ECX,uVar9,uVar4,0);
        if (iStack_2c != 0) {
          *(undefined4 *)(iStack_2c + 0x54c) = 4;
          *(undefined1 *)(iStack_2c + 0x52c) = 1;
        }
      }
      FUN_007adb30(uVar9);
      if (((int)uVar7 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
         (fStack_10 = *(float *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar7 * 4), fStack_10 != 0.0)) {
        if ((*(char *)((int)fStack_10 + 0xb2) == '\0') && (*(char *)(in_ECX + 0x1519) == '\0')) {
          for (piVar6 = *(int **)(in_ECX + 0x150c); piVar6 != *(int **)(in_ECX + 0x1510);
              piVar6 = piVar6 + 4) {
            if ((*(int *)*piVar6 == 2) && (((int *)*piVar6)[1] == uVar9)) goto LAB_00771b15;
          }
        }
        FUN_0075d850(fStack_10);
      }
LAB_00771b15:
      iVar3 = iStack_2c;
      if (uVar7 == 0x7a) {
        piVar6 = *(int **)(DAT_00c7169c + 0x4b3d8);
        if (piVar6 != *(int **)(DAT_00c7169c + 0x4b3dc)) {
          fStack_10 = *(float *)(in_ECX + 0x1618);
          uVar14 = 0;
          uVar9 = (int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar6 >> 2;
          if (uVar9 != 0) {
            do {
              if (*(float *)(*piVar6 + 0xc) == fStack_10) {
                cVar2 = (**(code **)(*(int *)(*piVar6 + 0x370) + 0x14))();
                if (cVar2 == '\0') {
                  fStack_1c = (float)*(int *)(DAT_00c7169c + 0x2a3e4) * 0.1;
                }
                break;
              }
              uVar14 = uVar14 + 1;
              piVar6 = piVar6 + 1;
            } while (uVar14 < uVar9);
          }
        }
        FUN_00956780();
        FUN_0092dc30(0x385,fStack_1c,2,0,0x3f800000,0);
      }
      else if ((uVar7 == 0x10) &&
              (iVar13 = *(int *)(DAT_00c71678 + 0x18300),
              (*(byte *)(*(int *)(iVar13 + 4) + 0x44) & 1) == 0)) {
        iVar8 = (int)((*(float *)(iStack_2c + 0x33c) - 40.0) / 40.0 + 0.5);
        if ((iVar8 < 0) ||
           (((iVar12 = *(int *)(iVar13 + 0xc), iVar12 <= iVar8 ||
             (iVar5 = (int)((*(float *)(iStack_2c + 0x340) - 120.0) / 40.0 + 0.5), iVar5 < 0)) ||
            (*(int *)(iVar13 + 0x10) <= iVar5)))) {
          iVar12 = *(int *)(iVar13 + 0xc);
          iVar8 = -1;
        }
        else {
          iVar8 = iVar5 * iVar12 + iVar8;
        }
        fStack_10 = (float)(iVar8 % iVar12) * 40.0 + 40.0;
        fStack_c = (float)(iVar8 / iVar12) * 40.0 + 120.0;
        if (0 < local_18) {
          iVar13 = 0;
          do {
            uVar4 = FUN_006eef60();
            uVar4 = FUN_006fe410(1000,0x1d,&fStack_10,&DAT_00c7b640,0,iVar13,uVar4,0);
            piVar6 = (int *)__RTDynamicCast(uVar4,0,&IsaacRepentancePlus::Entity::
                                                     RTTI_Type_Descriptor,
                                            &IsaacRepentancePlus::Entity_Effect::
                                             RTTI_Type_Descriptor,0);
            piVar6[0xcd] = (int)fStack_10;
            piVar6[0xce] = (int)fStack_c;
            (**(code **)(*piVar6 + 0xc))();
            iVar13 = iVar13 + 0x1e;
            local_18 = local_18 + -1;
          } while (local_18 != 0);
        }
      }
    }
  }
  if (*(int *)(in_ECX + 0x1574) != 0) {
    FUN_00763570();
  }
  return iVar3;
}

