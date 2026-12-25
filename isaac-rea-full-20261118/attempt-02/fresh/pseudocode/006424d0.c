/* Static decompiler output; not original source. Address 0x006424d0 */

void FUN_006424d0(void)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int in_ECX;
  char *pcVar11;
  int **ppiVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int *local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af7060;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  switch(*(undefined4 *)(in_ECX + 0xd88)) {
  case 0:
    FUN_00615030(0x461c4000,0,5,&DAT_00c7b640,0x41700000);
    iVar8 = *(int *)(in_ECX + 0x3c4);
    if (iVar8 != 0) {
      uVar7 = *(undefined4 *)(iVar8 + 0x340);
      *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(iVar8 + 0x33c);
      *(undefined4 *)(in_ECX + 0x338) = uVar7;
      cVar4 = FUN_0040a5d0(&DAT_00b1e0e4,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      *(undefined4 *)(in_ECX + 0xd88) = 1;
      ExceptionList = local_10;
      return;
    }
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar5 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar5 = *(byte **)pbVar3;
      }
      pcVar11 = "Flying";
      do {
        bVar2 = *pbVar5;
        bVar14 = bVar2 < (byte)*pcVar11;
        if (bVar2 != *pcVar11) {
LAB_006425d0:
          uVar6 = -(uint)bVar14 | 1;
          goto LAB_006425d5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar14 = bVar2 < (byte)pcVar11[1];
        if (bVar2 != pcVar11[1]) goto LAB_006425d0;
        pbVar5 = pbVar5 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_006425d5:
      if ((uVar6 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_00642608;
    }
    cVar4 = FUN_0040a5d0("Flying",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
LAB_00642608:
    *(undefined4 *)(in_ECX + 0xd88) = 3;
    ExceptionList = local_10;
    return;
  case 1:
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      pbVar3 = *(byte **)(in_ECX + 0x7c);
      if (pbVar3 == (byte *)0x0) {
LAB_00642686:
        cVar4 = FUN_0040a5d0("JumpDown",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar5 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar5 = *(byte **)pbVar3;
        }
        pcVar11 = "JumpDown";
        do {
          bVar2 = *pbVar5;
          bVar14 = bVar2 < (byte)*pcVar11;
          if (bVar2 != *pcVar11) {
LAB_00642670:
            uVar6 = -(uint)bVar14 | 1;
            goto LAB_00642675;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar5[1];
          bVar14 = bVar2 < (byte)pcVar11[1];
          if (bVar2 != pcVar11[1]) goto LAB_00642670;
          pbVar5 = pbVar5 + 2;
          pcVar11 = pcVar11 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_00642675:
        if ((uVar6 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_00642686;
      }
      *(undefined4 *)(in_ECX + 0xd88) = 2;
    }
    iVar8 = *(int *)(in_ECX + 0x3c4);
    local_20 = (int *)(in_ECX + 0x3c4);
    if (iVar8 == 0) goto LAB_00642705;
    if (*(char *)(iVar8 + 0x173) == '\0') {
      uVar7 = *(undefined4 *)(iVar8 + 0x340);
      *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(iVar8 + 0x33c);
      *(undefined4 *)(in_ECX + 0x338) = uVar7;
      goto LAB_00642705;
    }
    ppiVar12 = &local_20;
    break;
  case 2:
    puVar1 = (undefined4 *)(in_ECX + 0x33c);
    *puVar1 = *(undefined4 *)(in_ECX + 0x334);
    *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0x338);
    if ((*(int *)(in_ECX + 0x7c) == 0) || (cVar4 = FUN_0040add0(&DAT_00b1d3b0), cVar4 == '\0')) {
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        FUN_0040a380("Flying",0);
        *(undefined4 *)(in_ECX + 0xd88) = 3;
      }
    }
    else {
      local_18 = 7.28675e-44;
      FUN_00956780();
      FUN_0092dc30(local_18,0x3f800000,2,0,0x3f800000,0);
      FUN_006ff2a0(puVar1,0x42340000,0x41c00000,1,*(undefined4 *)(in_ECX + 0x410),0,0,0,0,4,0,0);
      uVar7 = FUN_006eef60();
      local_3c = (int *)FUN_006fe410(1000,0x48,puVar1,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x410),
                                     0,uVar7,0);
      piVar10 = local_3c + 0xef;
      if (local_3c[0xef] != 0) {
        local_20 = piVar10;
        FUN_004cf210(&local_20);
      }
      *piVar10 = in_ECX;
      FUN_004cdcf0(piVar10);
      local_14 = 0.0;
      local_18 = 0.0;
      local_20 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
      if (local_20 != (int *)0x0) {
        local_24 = *(int *)(DAT_00c71678 + 0x26614);
        local_1c = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
        do {
          iVar8 = *local_1c;
          local_34 = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340);
          local_2c = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c);
          fVar15 = local_2c * local_2c + local_34 * local_34;
          FUN_00435a50();
          local_28 = fVar15;
          if ((local_24 < 2) || (*(int *)(iVar8 + 0x28) != 1)) {
            iVar13 = *(int *)(iVar8 + 0x28);
            if (iVar13 - 10U < 0x3de) goto LAB_006428f9;
          }
          else {
            iVar13 = 1;
LAB_006428f9:
            if ((((((*(int *)(iVar8 + 0x188) != 1) && (*(int *)(iVar8 + 0x188) != 0)) &&
                  (*(char *)(iVar8 + 0x3b0) == '\0')) && (*(char *)(iVar8 + 0x173) == '\0')) &&
                (((cVar4 = FUN_00417430(0x10,0), cVar4 == '\0' || (iVar13 == 0x322)) ||
                 (iVar13 == 0x362)))) && ((local_28 <= 256.0 && (0.0 < local_28)))) {
              local_18 = local_2c / local_28 + local_18;
              local_14 = local_34 / local_28 + local_14;
            }
          }
          local_1c = local_1c + 1;
          local_20 = (int *)((int)local_20 + -1);
        } while (local_20 != (int *)0x0);
        local_20 = (int *)0x0;
      }
      fVar15 = local_14;
      if (local_14 * local_14 + local_18 * local_18 < 0.001) {
        iVar8 = FUN_0067f070(&local_38);
        fVar15 = *(float *)(iVar8 + 4);
      }
      FUN_00499d60();
      local_18 = fVar15 * 57.295776;
      local_3c[0x11d] = (int)local_18;
      (**(code **)(*local_3c + 0xc))();
      cVar4 = FUN_007706e0(0xf7,0);
      if (cVar4 != '\0') {
        local_20 = (int *)0x3;
        do {
          local_18 = local_18 + 90.0;
          uVar7 = FUN_006eef60();
          piVar9 = (int *)FUN_006fe410(1000,0x48,in_ECX + 0x33c,&DAT_00c7b640,
                                       *(undefined4 *)(in_ECX + 0x410),0,uVar7,0);
          piVar10 = piVar9 + 0xef;
          if (piVar9[0xef] != 0) {
            local_3c = piVar10;
            FUN_004cf210(&local_3c);
          }
          *piVar10 = in_ECX;
          FUN_004cdcf0(piVar10);
          piVar9[0x11d] = (int)local_18;
          (**(code **)(*piVar9 + 0xc))();
          local_20 = (int *)((int)local_20 + -1);
        } while (local_20 != (int *)0x0);
      }
      iVar8 = 4;
      do {
        iVar13 = FUN_006eef60();
        piVar9 = (int *)((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                         2.3283064e-10 * 360.0 * 0.017453292);
        local_3c = piVar9;
        FUN_0041d540();
        piVar10 = local_3c;
        local_20 = piVar9;
        FUN_0041d520();
        local_1c = piVar10;
        iVar13 = FUN_006eef60();
        fVar15 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                 2.3283064e-10;
        local_2c = fVar15 * (float)local_1c * 12.0 + *(float *)(in_ECX + 0x340);
        local_30 = fVar15 * (float)local_20 * 12.0 + *(float *)(in_ECX + 0x33c);
        uVar7 = FUN_006eef60();
        local_38 = (float)local_20 * 5.0;
        local_34 = (float)local_1c * 5.0;
        piVar10 = (int *)FUN_006fe410(1000,4,&local_30,&local_38,0,0,uVar7,0);
        (**(code **)(*piVar10 + 0xc))();
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      FUN_00703670(0xc);
    }
    iVar8 = *(int *)(in_ECX + 0x3c4);
    local_3c = (int *)(in_ECX + 0x3c4);
    if (iVar8 == 0) goto LAB_00642705;
    if (*(char *)(iVar8 + 0x173) == '\0') {
      fVar15 = *(float *)(iVar8 + 0x340);
      fVar16 = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x334);
      fVar17 = fVar15 - *(float *)(in_ECX + 0x338);
      if (fVar17 * fVar17 + fVar16 * fVar16 < 10000.0) {
        *(float *)(in_ECX + 0x334) = *(float *)(iVar8 + 0x33c);
        *(float *)(in_ECX + 0x338) = fVar15;
      }
      goto LAB_00642705;
    }
    ppiVar12 = &local_3c;
    break;
  case 3:
    FUN_0061b8c0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  default:
    ExceptionList = local_10;
    return;
  }
  FUN_004cf210(ppiVar12);
  *(undefined4 *)(in_ECX + 0x3c4) = 0;
LAB_00642705:
  *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
  ExceptionList = local_10;
  return;
}

