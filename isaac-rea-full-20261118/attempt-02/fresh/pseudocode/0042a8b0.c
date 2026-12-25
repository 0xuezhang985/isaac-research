/* Static decompiler output; not original source. Address 0x0042a8b0 */

void FUN_0042a8b0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  int iVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  int *local_20;
  float local_1c;
  float local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1d27;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar9 = in_ECX[2] + -1;
  in_ECX[2] = iVar9;
  if ((float)in_ECX[3] < 1.0) {
    in_ECX[3] = (int)((float)in_ECX[3] + 0.033333335);
  }
  if (iVar9 < 0) {
    if (iVar9 % 0x1e == 0) {
      iVar9 = (int)((ulonglong)((longlong)iVar9 * 0x77777777) >> 0x20) - iVar9;
      local_14 = in_ECX;
      uVar3 = FUN_006eef60(uVar2);
      uVar4 = FUN_0081e9d0(local_28,0);
      FUN_006fe410(0x333,0,uVar4,&DAT_00c7b640,0,0,uVar3,0);
      uVar10 = (iVar9 >> 4) - (iVar9 >> 0x1f) & 0x80000003;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
      }
      if (uVar10 == 0) {
        local_20 = (int *)0xa;
        do {
          local_20 = (int *)((int)local_20 + -1);
          uVar3 = FUN_0081e9d0(local_30,0);
          pfVar5 = (float *)FUN_0081e520(local_38,uVar3,0);
          uVar10 = 0;
          piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
          fVar12 = *pfVar5;
          fVar14 = pfVar5[1];
          iVar9 = DAT_00c71678;
          local_1c = fVar14;
          local_18 = fVar12;
          if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2 == 0) {
LAB_0042aa81:
            iVar9 = *(int *)(iVar9 + 0x18300);
            iVar6 = (int)((fVar14 - 120.0) / 40.0 + 0.5);
            iVar8 = (int)((fVar12 - 40.0) / 40.0 + 0.5);
            if ((((iVar8 < 0) || (*(int *)(iVar9 + 0xc) <= iVar8)) || (iVar6 < 0)) ||
               (*(int *)(iVar9 + 0x10) <= iVar6)) {
              uVar10 = 0xffffffff;
              local_18 = (float)FUN_006eef60();
LAB_0042ab07:
              FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
            }
            else {
              uVar10 = *(int *)(iVar9 + 0xc) * iVar6 + iVar8;
              local_18 = (float)FUN_006eef60();
              if (((int)uVar10 < 0) || (0x1bf < (int)uVar10)) goto LAB_0042ab07;
            }
            in_ECX = local_14;
            if ((uVar10 < 0x1c0) && (*(int *)(iVar9 + 0x76c + uVar10 * 4) < 0x385)) {
              piVar7 = (int *)FUN_00a0f4c0(0x158);
              local_8 = 0xd;
              local_20 = piVar7;
              if (piVar7 == (int *)0x0) {
                piVar7 = (int *)0x0;
              }
              else {
                FUN_00709c40();
                *piVar7 = (int)IsaacRepentancePlus::GridEntity_Spikes::vftable;
              }
              local_8 = 0xffffffff;
              in_ECX = local_14;
              if (piVar7 != (int *)0x0) {
                piVar7[1] = 9;
                piVar7[9] = uVar10;
                puVar1 = *(undefined4 **)(iVar9 + 0x24 + uVar10 * 4);
                if (puVar1 != (undefined4 *)0x0) {
                  (**(code **)*puVar1)(1);
                }
                *(int **)(iVar9 + 0x24 + uVar10 * 4) = piVar7;
                piVar7[5] = (int)local_18;
                piVar7[2] = 0;
                piVar7[6] = 0;
                piVar7[0xf] = 0;
                (**(code **)(*piVar7 + 0x20))();
                iVar9 = DAT_00c71678;
                piVar7[4] = piVar7[4] + 1;
                *(undefined1 *)(piVar7 + 7) = 1;
                piVar7[10] = *(int *)(iVar9 + 0x264f8);
                in_ECX = local_14;
              }
            }
            break;
          }
          while( true ) {
            iVar6 = piVar7[1];
            if (iVar6 - *piVar7 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              iVar6 = piVar7[1];
              iVar9 = DAT_00c71678;
              fVar12 = local_18;
              fVar14 = local_1c;
            }
            piVar7 = (int *)*piVar7;
            if (uVar10 < (uint)(iVar6 - (int)piVar7 >> 2)) {
              piVar7 = piVar7 + uVar10;
            }
            fVar13 = fVar12 - *(float *)(*piVar7 + 0x33c);
            fVar11 = fVar14 - *(float *)(*piVar7 + 0x340);
            if (fVar11 * fVar11 + fVar13 * fVar13 < 144.0) break;
            piVar7 = (int *)(iVar9 + 0x1baa8);
            uVar10 = uVar10 + 1;
            if ((uint)(*(int *)(iVar9 + 0x1baac) - *piVar7 >> 2) <= uVar10) goto LAB_0042aa81;
          }
        } while (local_20 != (int *)0x0);
      }
    }
    iVar9 = in_ECX[2];
    fVar12 = (float)(-iVar9 % 0xf) / 15.0;
    iVar9 = (int)((ulonglong)((longlong)iVar9 * 0x77777777) >> 0x20) - iVar9;
    in_ECX[3] = (int)fVar12;
    if ((~((char)(iVar9 >> 3) - (char)(iVar9 >> 0x1f)) & 1U) != 0) {
      in_ECX[3] = (int)(1.0 - fVar12);
    }
  }
  if ((*(byte *)(in_ECX + 1) & 1) != 0) {
    piVar7 = in_ECX + 10;
    *piVar7 = *piVar7 + -1;
    if (*piVar7 == 0) {
      (**(code **)(*in_ECX + 0x80))();
      iVar9 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
      if (((iVar9 == 0) || (iVar9 = *(int *)(iVar9 + 0x10), iVar9 == 0)) ||
         (((iVar9 = *(int *)(iVar9 + 0x48), iVar9 != 8 &&
           (((iVar9 != 0xb && (iVar9 != 0xc)) && (iVar9 != 9)))) && (iVar9 != 10)))) {
        uVar2 = FUN_006eef60(uVar2);
        iVar9 = uVar2 % 5 + 8;
      }
      else {
        uVar2 = FUN_006eef60(uVar2);
        iVar9 = uVar2 % 6 + 5;
      }
      in_ECX[10] = iVar9 * 0x1e;
    }
  }
  ExceptionList = local_10;
  return;
}

