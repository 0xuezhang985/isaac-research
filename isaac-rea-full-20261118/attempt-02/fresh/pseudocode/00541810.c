/* Static decompiler output; not original source. Address 0x00541810 */

void FUN_00541810(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  int in_ECX;
  float fVar7;
  float fVar8;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x184) = 3;
    iVar3 = FUN_006eef60();
    fVar7 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar7 = fVar7 + fVar7;
    local_18 = fVar7;
    FUN_0041d540();
    local_20 = fVar7;
    FUN_0041d520();
    *(float *)(in_ECX + 0x360) = local_20;
    *(float *)(in_ECX + 0x364) = local_18;
    *(undefined4 *)(in_ECX + 0xba0) = 0x3c;
    return;
  }
  FUN_006d8e40(1);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
  if (*(int *)(in_ECX + 0xb64) == 4) {
    FUN_0040a380(&DAT_00b1bc54,0);
    if (*(int *)(in_ECX + 0xba0) < 1) {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        uVar4 = FUN_006eef60();
        if ((uVar4 % 10 != 0) || (iVar3 = FUN_006d6c20(), 7 < iVar3)) goto LAB_00541b8f;
      }
      else {
        cVar2 = FUN_006cae60(0,7);
        if ((cVar2 == '\0') && (cVar2 = FUN_006d8260(9), cVar2 == '\0')) goto LAB_00541b8f;
      }
      cVar2 = FUN_00417430(0x200,0);
      if (cVar2 == '\0') {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
      }
    }
  }
  else if (*(int *)(in_ECX + 0xb64) == 8) {
    FUN_0040a380("Cough",0);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar2 = FUN_0040add0("Shoot");
      if (cVar2 != '\0') {
        FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
        uVar5 = FUN_006eef60();
        pfVar6 = (float *)FUN_0067f070(local_10);
        local_18 = *pfVar6 * 3.5 + *(float *)(in_ECX + 0x360);
        local_14 = pfVar6[1] * 3.5 + *(float *)(in_ECX + 0x364);
        local_20 = *(float *)(in_ECX + 0x33c) + 0.0;
        local_1c = *(float *)(in_ECX + 0x340) + 40.0;
        iVar3 = FUN_006fe410(0x100,0,&local_20,&local_18,in_ECX,0,uVar5,0);
        *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        uVar4 = FUN_006eef60();
        if (uVar4 % 3 == 0) {
          uVar5 = FUN_006eef60();
          pfVar6 = (float *)FUN_0067f070(local_10);
          local_18 = *pfVar6 * 3.5 + *(float *)(in_ECX + 0x360);
          local_14 = pfVar6[1] * 3.5 + *(float *)(in_ECX + 0x364);
          local_20 = *(float *)(in_ECX + 0x33c) + 0.0;
          local_1c = *(float *)(in_ECX + 0x340) + 40.0;
          iVar3 = FUN_006fe410(0x100,0,&local_20,&local_18,in_ECX,0,uVar5,0);
          *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
          *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        }
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_00541b8f;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar4 = FUN_006eef60();
      iVar3 = uVar4 % 0x1e + 0x5a;
    }
    else {
      iVar3 = 0x5a;
    }
    *(int *)(in_ECX + 0xba0) = iVar3;
  }
LAB_00541b8f:
  if (0 < *(int *)(in_ECX + 0xba0)) {
    *(int *)(in_ECX + 0xba0) =
         ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
         *(int *)(in_ECX + 0xba0);
  }
  if (((*(uint *)(in_ECX + 0x168) & 0x200) != 0) && (*(int *)(in_ECX + 0xf1c) == -1)) {
    FUN_007e6300(0);
    return;
  }
  fVar8 = 0.3;
  fVar7 = 0.3;
  local_20 = 0.3;
  local_18 = 0.3;
  if (*(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0) {
    fVar8 = -0.3;
    local_20 = -0.3;
  }
  if (*(float *)(in_ECX + 0x364) <= 0.0 && *(float *)(in_ECX + 0x364) != 0.0) {
    fVar7 = -0.3;
    local_18 = -0.3;
  }
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    pfVar6 = (float *)FUN_006d82d0(local_10);
    fVar8 = local_20 * local_20 + local_18 * local_18;
    FUN_00435a50();
    fVar7 = local_18 + fVar8 * 0.5 * pfVar6[1];
    fVar8 = fVar8 * 0.5 * *pfVar6 + local_20;
  }
  fVar1 = *(float *)(in_ECX + 0x36c);
  if (fVar1 != 0.0) {
    *(float *)(in_ECX + 0x364) =
         (*(float *)(in_ECX + 0x39c) * fVar7) / fVar1 + *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x360) =
         (*(float *)(in_ECX + 0x39c) * fVar8) / fVar1 + *(float *)(in_ECX + 0x360);
  }
  return;
}

