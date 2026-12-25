/* Static decompiler output; not original source. Address 0x00a06420 */

int FUN_00a06420(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                short *param_5,int param_6)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  int local_48;
  undefined1 local_18 [8];
  float local_10;
  float local_c;
  
  iVar6 = 0;
  if (param_5 == (short *)0x0) {
    iVar7 = 1;
  }
  else {
    iVar7 = (int)*param_5;
  }
  iVar5 = *(int *)(in_ECX + 4);
  if ((iVar5 == 0) ||
     ((*(int *)(iVar5 + 0x28) != 1 &&
      ((*(int *)(iVar5 + 0x28) != 3 || (iVar5 = *(int *)(iVar5 + 0x410), iVar5 == 0)))))) {
    uVar12 = 0x3f800000;
  }
  else {
    uVar12 = *(undefined4 *)(iVar5 + 0x1464);
  }
  local_48 = 0;
  if (0 < iVar7) {
    do {
      fVar11 = param_2[1];
      fVar1 = *param_2;
      if (param_5 != (short *)0x0) {
        FUN_00782160(local_18,local_48,3,*param_2,param_2[1],uVar12);
        fVar11 = local_c;
        fVar1 = local_10;
      }
      if (param_6 < 1) {
        iVar5 = FUN_009f6610();
        if (DAT_00c943bc == DAT_00c943c0) {
          FUN_0042c920();
        }
        else {
          *DAT_00c943bc = iVar5;
          DAT_00c943bc = DAT_00c943bc + 1;
        }
        iVar6 = iVar6 + 1;
      }
      else {
        iVar6 = iVar6 + param_6;
        iVar5 = param_6;
        do {
          iVar2 = FUN_006eef60();
          fVar8 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                  * 3.14;
          fVar8 = fVar8 + fVar8;
          iVar2 = FUN_006eef60();
          fVar9 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
          ;
          fVar10 = fVar8;
          FUN_0041d540();
          fVar10 = fVar10 * 50.0 * fVar9 + fVar1 * 70.0;
          FUN_0041d520();
          fVar9 = fVar8 * 50.0 * fVar9 + fVar11 * 70.0;
          FUN_00435a50();
          iVar2 = FUN_009f6610();
          fVar10 = fVar9 * fVar9 + fVar10 * fVar10;
          FUN_00435a50();
          *(float *)(iVar2 + 0x4d0) = fVar10;
          uVar3 = FUN_006eef60();
          iVar4 = FUN_006eef60();
          *(float *)(iVar2 + 0x4e0) =
               (((float)(uVar3 & 1) + 0.0) * 0.4 + 0.9 +
               (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
               0.05) * *(float *)(iVar2 + 0x4e0);
          FUN_0097fc10();
          uVar3 = FUN_006eef60();
          *(uint *)(iVar2 + 0x560) = (uVar3 & 1) + 3;
          *(bool *)(iVar2 + 0x518) = 5 < param_6;
          if (DAT_00c943bc == DAT_00c943c0) {
            FUN_00a06940();
          }
          else {
            *DAT_00c943bc = iVar2;
            DAT_00c943bc = DAT_00c943bc + 1;
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        if (5 < param_6) {
          FUN_00956780();
          FUN_0092dc30();
        }
      }
      local_48 = local_48 + 1;
    } while (local_48 < iVar7);
  }
  return iVar6;
}

