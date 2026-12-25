/* Static decompiler output; not original source. Address 0x00ad23f0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 * FUN_00ad23f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int in_EDX;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int **ppiVar13;
  undefined1 *puVar14;
  int *local_1374;
  uint local_1370;
  int *local_136c;
  int local_1368;
  int local_1364;
  int local_1360;
  uint local_135c;
  int *local_1358;
  int *local_1354;
  int local_1350;
  int local_134c;
  int *local_1348;
  undefined4 local_1344;
  undefined4 local_1340;
  int **local_133c;
  int local_1338;
  int **local_1334;
  int *local_1330 [66];
  int *local_1228 [66];
  int local_1120 [66];
  int local_1018 [66];
  int local_f10 [66];
  undefined1 local_e08 [3580];
  undefined4 uStack_c;
  
  uStack_c = 0xad2400;
  uVar11 = *(uint *)(in_EDX + 0x504);
  local_1374 = *(int **)(in_EDX + 0x508);
  local_134c = uVar11 * 4;
  iVar2 = *(int *)(in_EDX + 0x510);
  local_1368 = iVar2;
  local_1360 = in_EDX;
  local_135c = uVar11;
  if ((int)uVar11 < 1) {
    if (uVar11 == 0) {
      iVar10 = FUN_00ad1d70(0,local_1374,local_e08,local_1374,iVar2);
      uVar7 = local_1370;
      goto LAB_00ad24ef;
    }
  }
  else {
    ppiVar13 = local_1330;
    for (uVar7 = uVar11 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *ppiVar13 = (int *)0xffffff38;
      ppiVar13 = ppiVar13 + 1;
    }
    ppiVar13 = local_1228;
    for (uVar7 = uVar11 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *ppiVar13 = (int *)0xffffff38;
      ppiVar13 = ppiVar13 + 1;
    }
    piVar8 = local_1018;
    for (uVar7 = uVar11 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
    piVar8 = local_1120;
    for (uVar7 = uVar11 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar8 = 1;
      piVar8 = piVar8 + 1;
    }
    piVar8 = local_f10;
    for (uVar7 = uVar11 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar8 = -1;
      piVar8 = piVar8 + 1;
    }
  }
  local_1370 = uVar11 - 1;
  iVar12 = 0;
  if ((int)local_1370 < 1) {
    return (undefined4 *)0x0;
  }
  puVar14 = local_e08;
  iVar10 = 0;
  do {
    iVar2 = FUN_00ad1d70(*(undefined4 *)(local_1360 + iVar12 * 4),
                         *(undefined4 *)(local_1360 + 4 + iVar12 * 4),puVar14,local_1374,local_1368)
    ;
    iVar12 = iVar12 + 1;
    iVar10 = iVar10 + iVar2;
    puVar14 = puVar14 + 0x38;
    uVar11 = local_135c;
    iVar2 = local_1368;
    uVar7 = iVar10;
  } while (iVar12 < (int)local_1370);
LAB_00ad24ef:
  local_1370 = uVar7;
  if (iVar10 == 0) {
    return (undefined4 *)0x0;
  }
  local_136c = (int *)0xffffff38;
  local_1374 = (int *)0xffffff38;
  FUN_00ad1f00(&local_136c,&local_1374,iVar2);
  iVar2 = 2;
  local_1330[0] = local_136c;
  local_1228[0] = local_136c;
  local_1228[1] = local_1374;
  local_1330[1] = local_1374;
  if (2 < (int)uVar11) {
    local_136c = (int *)(local_1360 + 0x210);
    iVar10 = local_1360;
    do {
      local_1338 = local_1018[*local_136c];
      local_1350 = local_1120[*local_136c];
      if (local_f10[local_1338] != local_1350) {
        local_1344 = *(undefined4 *)(iVar10 + 0x208 + local_1338 * 4);
        local_1340 = *(undefined4 *)(iVar10 + 0x208 + local_1350 * 4);
        local_f10[local_1338] = local_1350;
        local_1358 = *(int **)(local_1368 + 0x344 + local_1338 * 4);
        local_1370 = *(undefined4 *)(local_1368 + 0x344 + local_1350 * 4);
        piVar8 = local_1330[local_1338];
        local_133c = local_1228 + local_1338;
        piVar6 = *local_133c;
        piVar5 = piVar6;
        if ((-1 < (int)piVar8) && (piVar5 = piVar8, -1 < (int)piVar6)) {
          piVar5 = (int *)((int)piVar6 + (int)piVar8 >> 1);
        }
        piVar8 = local_1228[local_1350];
        local_1334 = local_1330 + local_1350;
        piVar6 = *local_1334;
        piVar9 = piVar8;
        if ((-1 < (int)piVar6) && (piVar9 = piVar6, -1 < (int)piVar8)) {
          piVar9 = (int *)((int)piVar8 + (int)piVar6 >> 1);
        }
        if ((piVar5 == (int *)0xffffffff) || (piVar9 == (int *)0xffffffff)) {
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar10 = FUN_00ad21d0(piVar5,piVar9,param_2,param_1,local_1368);
        if (iVar10 != 0) {
          local_1348 = (int *)0xffffff38;
          local_1354 = (int *)0xffffff38;
          local_1374 = (int *)0xffffff38;
          local_1358 = (int *)0xffffff38;
          local_1370 = FUN_00ad1f00(&local_1348,&local_1354,local_1368);
          iVar10 = FUN_00ad1f00(&local_1374,&local_1358,local_1368);
          piVar8 = local_1348;
          if (local_1370 != 0) {
            local_1354 = local_1374;
            piVar8 = piVar5;
          }
          piVar6 = local_1358;
          if (iVar10 != 0) {
            piVar6 = piVar9;
            local_1374 = local_1354;
          }
          if ((local_1370 == 0) || (iVar10 == 0)) {
            *local_133c = piVar8;
            if (local_1338 == 0) {
              local_1330[0] = piVar8;
            }
            local_1330[iVar2] = local_1354;
            local_1228[iVar2] = local_1374;
            *local_1334 = piVar6;
            if (local_1350 == 1) {
              local_1228[1] = piVar6;
            }
            iVar10 = local_1360;
            uVar11 = local_135c;
            if ((-1 < (int)local_1354) || (-1 < (int)local_1374)) {
              iVar12 = *local_136c;
              iVar1 = iVar12;
              while ((iVar1 = iVar1 + -1, -1 < iVar1 && (local_1120[iVar1] == local_1350))) {
                local_1120[iVar1] = iVar2;
              }
              while ((iVar12 = iVar12 + 1, iVar12 < (int)local_135c &&
                     (local_1018[iVar12] == local_1338))) {
                local_1018[iVar12] = iVar2;
              }
            }
            goto LAB_00ad27e2;
          }
        }
        local_1228[iVar2] = (int *)0xffffff38;
        local_1330[iVar2] = (int *)0xffffff38;
        iVar10 = local_1360;
        uVar11 = local_135c;
      }
LAB_00ad27e2:
      iVar2 = iVar2 + 1;
      local_136c = local_136c + 1;
    } while (iVar2 < (int)uVar11);
  }
  piVar6 = local_1228[0];
  piVar8 = local_1330[1];
  uVar11 = local_135c;
  local_1370 = local_134c + 7U & 0xfffffff8;
  iVar2 = *(int *)(local_1364 + 0x48);
  if (*(int *)(local_1364 + 0x4c) < (int)(iVar2 + local_1370)) {
    if (*(int *)(local_1364 + 0x44) != 0) {
      puVar3 = malloc(8);
      *(int *)(local_1364 + 0x50) = *(int *)(local_1364 + 0x50) + *(int *)(local_1364 + 0x48);
      puVar3[1] = *(undefined4 *)(local_1364 + 0x54);
      *puVar3 = *(undefined4 *)(local_1364 + 0x44);
      *(undefined4 **)(local_1364 + 0x54) = puVar3;
    }
    *(uint *)(local_1364 + 0x4c) = local_1370;
    pvVar4 = malloc(local_1370);
    iVar2 = 0;
    *(void **)(local_1364 + 0x44) = pvVar4;
  }
  puVar3 = (undefined4 *)(*(int *)(local_1364 + 0x44) + iVar2);
  *(uint *)(local_1364 + 0x48) = local_1370 + iVar2;
  piVar5 = piVar6;
  if ((-1 < (int)local_1330[0]) && (piVar5 = local_1330[0], -1 < (int)piVar6)) {
    piVar5 = (int *)((int)piVar6 + (int)local_1330[0] >> 1);
  }
  *puVar3 = piVar5;
  piVar6 = local_1228[1];
  if ((-1 < (int)piVar8) && (piVar6 = piVar8, -1 < (int)local_1228[1])) {
    piVar6 = (int *)((int)piVar8 + (int)local_1228[1] >> 1);
  }
  puVar3[1] = piVar6;
  local_1370 = 2;
  if ((int)uVar11 < 3) {
    return puVar3;
  }
  local_136c = (int *)(local_1368 + 0x34c);
  piVar8 = (int *)(local_1360 + 0x30c);
  do {
    iVar2 = *(int *)(local_1368 + 0x344 + piVar8[0x3f] * 4);
    uVar11 = (puVar3[*piVar8] & 0x7fff) - (puVar3[piVar8[0x3f]] & 0x7fff);
    iVar10 = (int)(((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f)) * (*local_136c - iVar2))
             / (*(int *)(local_1368 + 0x344 + *piVar8 * 4) - iVar2);
    iVar2 = -iVar10;
    if (-1 < (int)uVar11) {
      iVar2 = iVar10;
    }
    piVar9 = (int *)((puVar3[piVar8[0x3f]] & 0x7fff) + iVar2);
    piVar6 = local_1330[local_1370];
    piVar5 = local_1228[local_1370];
    if ((int)piVar6 < 0) {
LAB_00ad2985:
      piVar6 = piVar5;
      if (-1 < (int)piVar5) goto LAB_00ad2989;
LAB_00ad298d:
      piVar6 = (int *)((uint)piVar9 | 0x8000);
    }
    else {
      if (-1 < (int)piVar5) {
        piVar5 = (int *)((int)piVar5 + (int)piVar6 >> 1);
        goto LAB_00ad2985;
      }
LAB_00ad2989:
      if (piVar9 == piVar6) goto LAB_00ad298d;
    }
    local_1370 = local_1370 + 1;
    iVar2 = (-0x304 - local_1360) + (int)piVar8;
    piVar8 = piVar8 + 1;
    *(int **)(iVar2 + (int)puVar3) = piVar6;
    local_136c = local_136c + 1;
    if ((int)local_135c <= (int)local_1370) {
      return puVar3;
    }
  } while( true );
}

