/* Static decompiler output; not original source. Address 0x004254b0 */

/* WARNING: Removing unreachable block (ram,0x00425768) */
/* WARNING: Removing unreachable block (ram,0x0042577a) */
/* WARNING: Removing unreachable block (ram,0x0042578a) */
/* WARNING: Removing unreachable block (ram,0x00425790) */

void FUN_004254b0(void)

{
  void *_Dst;
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
  undefined4 *local_34;
  int local_2c;
  uint local_24;
  int local_20;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af19fd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar9 = in_ECX[1];
    iVar10 = *in_ECX;
    uVar4 = (iVar9 - iVar10) / 0x68;
    if ((4 < uVar4) && (uVar8 = uVar4 - 1, uVar8 < uVar4)) {
      iVar6 = uVar8 * 0x68;
      do {
        _Dst = (void *)(iVar10 + iVar6);
        iVar5 = FUN_0090abf0(_Dst);
        if (iVar5 == 0) {
          memmove(_Dst,(void *)((int)_Dst + 0x68),iVar9 - ((int)_Dst + 0x68));
          in_ECX[1] = in_ECX[1] + -0x68;
          iVar9 = in_ECX[1];
          iVar10 = *in_ECX;
        }
        uVar4 = (iVar9 - iVar10) / 0x68;
        if (uVar4 < 5) break;
        uVar8 = uVar8 - 1;
        iVar6 = iVar6 + -0x68;
      } while (uVar8 < uVar4);
    }
  }
  local_8 = 0;
  piVar11 = in_ECX + 10;
  local_2c = 0x15;
  do {
    puVar7 = (undefined4 *)0x0;
    if (*(char *)((int)piVar11 + 1) == '\0') {
      fVar12 = 2.1474836e+09;
    }
    else {
      fVar12 = 0.0;
    }
    if (piVar11[-1] != 0x16) {
      iVar9 = *in_ECX;
      local_24 = 0;
      iVar10 = in_ECX[1] - iVar9 >> 0x1f;
      if ((in_ECX[1] - iVar9) / 0x68 + iVar10 != iVar10) {
        local_20 = 0;
        local_34 = puVar7;
        do {
          local_18 = (undefined4 *)0x0;
          puVar1 = (undefined4 *)(local_20 + iVar9);
          fVar2 = (float)puVar1[piVar11[-1] + 3];
          if (*(char *)((int)piVar11 + 1) == '\0') {
            if ((((float)piVar11[1] < fVar2) || (fVar12 < fVar2)) ||
               ((int)(float)puVar1[3] < piVar11[2])) goto LAB_004256df;
            if (fVar2 < fVar12) {
LAB_00425690:
              local_34 = (undefined4 *)0x0;
              puVar7 = local_18;
LAB_00425696:
              if ((fVar2 == fVar12) && (fVar12 = fVar2, (char)*piVar11 == '\0')) goto LAB_004256df;
            }
            else if (fVar2 == fVar12) {
              if ((char)*piVar11 == '\0') goto LAB_00425690;
              goto LAB_00425696;
            }
            if (puVar7 != (undefined4 *)0x0) {
              uVar3 = puVar1[1];
              *puVar7 = *puVar1;
              puVar7[1] = uVar3;
              puVar7 = puVar7 + 2;
              fVar12 = fVar2;
              local_34 = puVar7;
              goto LAB_004256df;
            }
LAB_004256bb:
            FUN_004267f0(0,puVar1);
            puVar7 = local_34;
            fVar12 = fVar2;
          }
          else if ((((float)piVar11[1] <= fVar2) && (fVar12 <= fVar2)) &&
                  (piVar11[2] <= (int)(float)puVar1[3])) {
            if (fVar12 < fVar2) {
LAB_0042563f:
              local_34 = (undefined4 *)0x0;
              puVar7 = local_18;
LAB_00425645:
              if ((fVar2 == fVar12) && (fVar12 = fVar2, (char)*piVar11 == '\0')) goto LAB_004256df;
            }
            else if (fVar2 == fVar12) {
              if ((char)*piVar11 == '\0') goto LAB_0042563f;
              goto LAB_00425645;
            }
            if (puVar7 == (undefined4 *)0x0) goto LAB_004256bb;
            uVar3 = puVar1[1];
            *puVar7 = *puVar1;
            puVar7[1] = uVar3;
            puVar7 = puVar7 + 2;
            fVar12 = fVar2;
            local_34 = puVar7;
          }
LAB_004256df:
          local_20 = local_20 + 0x68;
          local_24 = local_24 + 1;
          iVar9 = *in_ECX;
        } while (local_24 < (uint)((in_ECX[1] - iVar9) / 0x68));
      }
      local_18 = (undefined4 *)0x0;
      for (iVar9 = (int)puVar7 >> 3; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar7 = (undefined4 *)piVar11[4];
        if (puVar7 == (undefined4 *)piVar11[5]) {
          FUN_004267f0(puVar7,local_18);
        }
        else {
          uVar3 = local_18[1];
          *puVar7 = *local_18;
          puVar7[1] = uVar3;
          piVar11[4] = piVar11[4] + 8;
        }
        local_18 = local_18 + 2;
      }
    }
    piVar11 = piVar11 + 0xd;
    local_2c = local_2c + -1;
    if (local_2c == 0) {
      *(undefined1 *)(in_ECX + 0x114) = 1;
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

