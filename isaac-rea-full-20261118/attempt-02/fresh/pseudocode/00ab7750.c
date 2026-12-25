/* Static decompiler output; not original source. Address 0x00ab7750 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00ab7750(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined4 uStack_34;
  int local_18;
  int local_c;
  int *local_8;
  
  if (0 < param_1[2]) {
    param_4 = param_4 / *param_1;
    uStack_34 = 0xab777d;
    local_8 = (int *)(&stack0xffffffd0 + param_4 * -8);
    (&uStack_34)[-param_4] = 0xab778b;
    local_18 = 0;
    if (0 < param_4) {
      do {
        iVar12 = param_1[10];
        (&uStack_34)[param_4 * -2] = 0xab77b5;
        iVar4 = FUN_00ab7010();
        if (iVar4 < 0) {
          iVar4 = param_1[2];
          uVar11 = 0;
LAB_00ab77f0:
          (&uStack_34)[param_4 * -2] = 0xab77fa;
          uVar5 = FUN_00ab7010();
          while ((int)uVar5 < 0) {
            if (iVar12 < 2) goto LAB_00ab7a21;
            iVar12 = iVar12 + -1;
            (&uStack_34)[param_4 * -2] = 0xab7817;
            uVar5 = FUN_00ab7010();
          }
          uVar5 = uVar5 << 0x10 | uVar5 >> 0x10;
          uVar5 = (uVar5 >> 8 ^ uVar5 << 8) & 0xff00ff ^ uVar5 << 8;
          uVar5 = (uVar5 >> 4 ^ uVar5 << 4) & 0xf0f0f0f ^ uVar5 << 4;
          uVar5 = (uVar5 >> 2 ^ uVar5 * 4) & 0x33333333 ^ uVar5 * 4;
          uVar5 = (uVar5 >> 1 ^ uVar5 * 2) & 0x55555555 ^ uVar5 * 2;
          uVar9 = iVar4 - uVar11;
          if (1 < (int)uVar9) {
            do {
              uVar9 = uVar9 >> 1;
              uVar1 = *(uint *)(param_1[5] + (uVar9 + uVar11) * 4);
              uVar6 = uVar9;
              if (uVar5 < uVar1) {
                uVar6 = 0;
              }
              uVar11 = uVar11 + uVar6;
              iVar4 = iVar4 - (-(uint)(uVar5 < uVar1) & uVar9);
              uVar9 = iVar4 - uVar11;
            } while (1 < (int)uVar9);
          }
          if (iVar12 < *(char *)(param_1[7] + uVar11)) {
            (&uStack_34)[param_4 * -2] = 0xab7a21;
            FUN_00ab70d0();
LAB_00ab7a21:
            local_8[param_4] = -1;
            return 0xffffffff;
          }
        }
        else {
          uVar5 = *(uint *)(param_1[8] + iVar4 * 4);
          if ((int)uVar5 < 0) {
            uVar11 = (int)uVar5 >> 0xf & 0x7fff;
            iVar4 = param_1[2] - (uVar5 & 0x7fff);
            goto LAB_00ab77f0;
          }
          uVar11 = uVar5 - 1;
        }
        (&uStack_34)[param_4 * -2] = 0xab78ea;
        FUN_00ab70d0();
        local_8[param_4] = uVar11;
        if (uVar11 == 0xffffffff) {
          return 0xffffffff;
        }
        local_18 = local_18 + 1;
        *local_8 = param_1[4] + *param_1 * uVar11 * 4;
        local_8 = local_8 + 1;
      } while (local_18 < param_4);
    }
    iVar12 = 0;
    local_c = 0;
    if (0 < *param_1) {
      pfVar7 = (float *)(param_2 + 8);
      do {
        iVar4 = 0;
        if (3 < param_4) {
          piVar13 = (int *)(&stack0xffffffd8 + param_4 * -8);
          iVar10 = (param_4 - 4U >> 2) + 1;
          iVar4 = iVar10 * 4;
          pfVar8 = pfVar7;
          do {
            iVar2 = piVar13[-1];
            pfVar8[-2] = *(float *)(piVar13[-2] + iVar12 * 4) + pfVar8[-2];
            iVar3 = *piVar13;
            pfVar8[-1] = *(float *)(iVar2 + iVar12 * 4) + pfVar8[-1];
            iVar2 = piVar13[1];
            piVar13 = piVar13 + 4;
            *pfVar8 = *(float *)(iVar3 + iVar12 * 4) + *pfVar8;
            pfVar8[1] = *(float *)(iVar2 + iVar12 * 4) + pfVar8[1];
            pfVar8 = pfVar8 + 4;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        if (iVar4 < param_4) {
          pfVar8 = (float *)(param_2 + (local_c + iVar4) * 4);
          do {
            iVar10 = iVar4 * 4;
            iVar4 = iVar4 + 1;
            *pfVar8 = *(float *)(*(int *)(&stack0xffffffd0 + iVar10 + param_4 * -8) + iVar12 * 4) +
                      *pfVar8;
            pfVar8 = pfVar8 + 1;
          } while (iVar4 < param_4);
        }
        iVar12 = iVar12 + 1;
        local_c = local_c + param_4;
        pfVar7 = pfVar7 + param_4;
      } while (iVar12 < *param_1);
    }
  }
  return 0;
}

