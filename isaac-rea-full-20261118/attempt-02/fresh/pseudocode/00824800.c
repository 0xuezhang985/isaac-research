/* Static decompiler output; not original source. Address 0x00824800 */

void FUN_00824800(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((0 < *(int *)(in_ECX + 0x7454)) && (fVar8 = *(float *)(in_ECX + 0x7458), 0.0 < fVar8)) {
    if (*(char *)(in_ECX + 0x745c) != '\0') {
      fVar8 = fVar8 - 0.02;
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      *(float *)(in_ECX + 0x7458) = fVar8;
    }
    fVar7 = 0.01;
    if (fVar8 < 0.01) {
      *(undefined4 *)(in_ECX + 0x7458) = 0;
      return;
    }
    FUN_007ea3e0(in_ECX,0);
    iVar4 = (int)(1.0 / (fVar7 * *(float *)(in_ECX + 0x7458)));
    if (((iVar4 == 0) || (*(int *)(DAT_00c71678 + 0x264f8) % iVar4 < 1)) &&
       (iVar4 = 0, 0 < *(int *)(in_ECX + 0x7454))) {
      pfVar5 = (float *)(in_ECX + 0x7408);
      do {
        iVar1 = FUN_006eef60();
        fVar6 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        fVar6 = fVar6 + fVar6;
        iVar1 = FUN_006eef60();
        fVar7 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10;
        fVar8 = fVar6;
        FUN_0041d540();
        fVar8 = fVar8 * fVar7;
        FUN_0041d520();
        fVar6 = fVar6 * fVar7;
        local_18 = fVar8 * pfVar5[-3] + pfVar5[-5] + fVar6 * pfVar5[-1];
        local_14 = fVar8 * pfVar5[-2] + pfVar5[-4] + fVar6 * *pfVar5;
        if (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48) - 9U < 4) {
          FUN_00812f50(&local_10,&local_18,0,0,0);
          if ((local_10 == local_18) && (local_c == local_14)) {
LAB_00824a1f:
            uVar2 = FUN_006eef60();
            piVar3 = (int *)FUN_006fe410(1000,0x87,&local_18,&DAT_00c7b640,0,0,uVar2,0);
            (**(code **)(*piVar3 + 0xc))();
          }
        }
        else if (((*(float *)(in_ECX + 0x14) + 0.0 <= local_18) &&
                 (local_18 <= *(float *)(in_ECX + 0x1c) - 0.0)) &&
                ((*(float *)(in_ECX + 0x18) + 0.0 <= local_14 &&
                 (local_14 <= *(float *)(in_ECX + 0x20) - 0.0)))) goto LAB_00824a1f;
        iVar4 = iVar4 + 1;
        pfVar5 = pfVar5 + 6;
      } while (iVar4 < *(int *)(in_ECX + 0x7454));
    }
  }
  return;
}

