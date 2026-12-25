/* Static decompiler output; not original source. Address 0x007d1620 */

float * FUN_007d1620(float *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  uVar3 = *(uint *)(DAT_00c71678 + 0x1831c);
  if (uVar3 == 0xffffffff) {
    uVar3 = FUN_006eef60();
    uVar3 = uVar3 & 7;
    uVar5 = 0;
    do {
      if ((uVar3 < 8) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10) + 0x38 +
                    (uVar3 >> 5) * 4) & 1 << ((byte)uVar3 & 0x1f)) != 0)) break;
      uVar3 = uVar3 + 1 & 0x80000007;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
  }
  param_1[1] = 0.0;
  *param_1 = 0.0;
  pfVar4 = (float *)FUN_0074a090(local_18);
  if ((*pfVar4 == DAT_00c7b640) && (pfVar4[1] == DAT_00c7b644)) {
    fVar6 = DAT_00c7b644;
    fVar7 = DAT_00c7b640;
    if (uVar3 < 8) {
      iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x744 + uVar3 * 4);
      iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      fVar7 = (float)(iVar1 % iVar2) * 40.0 + 40.0;
      fVar6 = (float)(iVar1 / iVar2) * 40.0 + 120.0;
    }
    *param_1 = fVar7;
    param_1[1] = fVar6;
    uVar3 = uVar3 & 0x80000003;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    switch(uVar3) {
    case 0:
      *param_1 = fVar7 + 40.0;
      param_1[1] = fVar6 + 0.0;
      return param_1;
    case 1:
      param_1[1] = fVar6 + 40.0;
      *param_1 = fVar7 + 0.0;
      return param_1;
    case 2:
      *param_1 = fVar7 - 40.0;
      param_1[1] = fVar6 - 0.0;
      return param_1;
    case 3:
      param_1[1] = fVar6 - 40.0;
      *param_1 = fVar7 - 0.0;
      return param_1;
    }
  }
  else {
    pfVar4 = (float *)FUN_0074a090(local_10);
    *param_1 = *pfVar4;
    param_1[1] = pfVar4[1];
  }
  return param_1;
}

