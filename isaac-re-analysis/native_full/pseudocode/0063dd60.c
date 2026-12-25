/* Static decompiler output; not original source. Address 0x0063dd60 */

void FUN_0063dd60(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  float local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iVar5 = DAT_00c71678;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af7060;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) &&
     (local_24 = in_ECX, cVar3 = FUN_006fd350(DAT_00bf93b4 ^ (uint)&stack0xfffffffc), cVar3 == '\0')
     ) {
    uVar4 = *(int *)(iVar5 + 0x264f8) + *(int *)(in_ECX + 0x20) & 0x80000003;
    bVar8 = uVar4 == 0;
    if ((int)uVar4 < 0) {
      bVar8 = (uVar4 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (bVar8) {
      piVar1 = (int *)(in_ECX + 0x3c4);
      iVar5 = *piVar1;
      fVar9 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) - *(float *)(in_ECX + 0x340);
      fVar10 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) - *(float *)(in_ECX + 0x33c);
      fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
      FUN_00435a50();
      if (800.0 < fVar9) {
        if (iVar5 != 0) {
          local_20 = piVar1;
          FUN_004cf210(&local_20);
        }
        *piVar1 = 0;
        ExceptionList = local_10;
        return;
      }
      if ((iVar5 == 0) || (cVar3 = FUN_006ac560(0), cVar3 == '\0')) {
        if ((*(uint *)(in_ECX + 0x168) & 0x100) == 0) {
          local_20 = (int *)0x0;
          local_14 = 0;
          local_1c = 0.0;
          local_28 = *(int **)(DAT_00c71678 + 0x18300);
          if (local_28[0x499] != 0) {
            do {
              iVar5 = *(int *)(local_28[0x497] + (int)local_20 * 4);
              if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar5 + 0x28) != 1)) {
                iVar7 = *(int *)(iVar5 + 0x28);
                if (iVar7 - 10U < 0x3de) goto LAB_0063dfb5;
              }
              else {
                iVar7 = 1;
LAB_0063dfb5:
                if ((((*(int *)(iVar5 + 0x188) != 1) && (*(int *)(iVar5 + 0x188) != 0)) &&
                    (*(char *)(iVar5 + 0x3b0) == '\0')) &&
                   ((*(char *)(iVar5 + 0x173) == '\0' &&
                    ((((cVar3 = FUN_00417430(0x10,0), iVar2 = local_24, cVar3 == '\0' ||
                       (iVar7 == 0x322)) || (iVar7 == 0x362)) &&
                     ((cVar3 = FUN_006a8fa0(iVar5), cVar3 == '\0' &&
                      ((*(uint *)(iVar5 + 0x168) & 0x20000010) == 0)))))))) {
                  local_2c = *(undefined4 *)(iVar5 + 0x340);
                  local_30 = *(undefined4 *)(iVar5 + 0x33c);
                  cVar3 = FUN_007f0df0(iVar2 + 0x33c,&local_30,3,0,0,0,0);
                  if (cVar3 != '\0') {
                    local_18 = 0.0;
                    if (iVar5 == *piVar1) {
                      local_18 = 100.0;
                    }
                    fVar9 = *(float *)(iVar5 + 0x340) - *(float *)(iVar2 + 0x340);
                    fVar10 = *(float *)(iVar5 + 0x33c) - *(float *)(iVar2 + 0x33c);
                    fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
                    FUN_00435a50();
                    fVar9 = 100.0 - fVar9;
                    if (fVar9 <= 0.0) {
                      fVar9 = 0.0;
                    }
                    local_18 = fVar9 + local_18;
                    if ((local_1c < local_18) &&
                       ((pfVar6 = (float *)FUN_0063d2e0(local_38,iVar5), *pfVar6 != DAT_00c7b640 ||
                        (pfVar6[1] != DAT_00c7b644)))) {
                      local_1c = local_18;
                      local_14 = iVar5;
                    }
                  }
                }
              }
              local_20 = (int *)((int)local_20 + 1);
            } while (local_20 < (int *)local_28[0x499]);
          }
          iVar5 = local_14;
          if (*piVar1 != 0) {
            local_28 = piVar1;
            FUN_004cf210(&local_28);
          }
          *piVar1 = iVar5;
          if (iVar5 == 0) {
            ExceptionList = local_10;
            return;
          }
        }
        else {
          if (((*piVar1 != 0) && (*(int *)(*piVar1 + 0x28) == 1)) &&
             (cVar3 = FUN_007c3100(0,0,0), cVar3 != '\0')) {
            if (*piVar1 != 0) {
              local_20 = piVar1;
              FUN_004cf210(&local_20);
            }
            *piVar1 = 0;
          }
          if ((*(uint *)(in_ECX + 0x168) & 0x4000) != 0) {
            ExceptionList = local_10;
            return;
          }
          if (*piVar1 != 0) {
            ExceptionList = local_10;
            return;
          }
          if (*(int *)(*(int *)(in_ECX + 0x410) + 0x3bc) == 0) {
            ExceptionList = local_10;
            return;
          }
          cVar3 = FUN_006ac530();
          if (cVar3 == '\0') {
            ExceptionList = local_10;
            return;
          }
          iVar5 = FUN_006be840();
          fVar9 = *(float *)(in_ECX + 0x340) - *(float *)(iVar5 + 0x340);
          fVar10 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar5 + 0x33c);
          fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
          FUN_00435a50();
          if (300.0 < fVar9) {
            ExceptionList = local_10;
            return;
          }
          if (*piVar1 != 0) {
            local_20 = piVar1;
            FUN_004cf210(&local_20);
          }
          *piVar1 = iVar5;
        }
        FUN_004cdcf0(piVar1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

