/* Static decompiler output; not original source. Address 0x00a02890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00a02890(int ****param_1)

{
  int **ppiVar1;
  code *pcVar2;
  float ****ppppfVar3;
  char cVar4;
  char cVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *piVar8;
  int ***pppiVar9;
  int *in_ECX;
  int ****ppppiVar10;
  int ****extraout_ECX;
  int ****extraout_ECX_00;
  int ****extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar11;
  uint uVar12;
  bool bVar13;
  float10 fVar14;
  float fVar15;
  int ****ppppiVar16;
  float **ppfVar17;
  float **ppfVar18;
  int *piVar19;
  float ****ppppfStack_b8;
  float ***local_b4;
  undefined1 auStack_a8 [4];
  int ****local_a4;
  int ****local_a0;
  int ****local_9c;
  int ****local_98;
  undefined4 uStack_94;
  float **ppfStack_90;
  float *local_8c;
  int ****local_84;
  int ***local_80;
  int ***pppiStack_7c;
  float ***local_78;
  undefined4 uStack_74;
  int ***local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint local_50;
  undefined1 auStack_40 [44];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_a8;
  ppppfStack_b8 = (float ****)&local_70;
  local_84 = param_1;
  FUN_009f41c0();
  iVar11 = in_ECX[1];
  if (iVar11 == 0) {
LAB_00a02903:
    local_8c = (float *)0x0;
    if (iVar11 != 0) {
      local_8c = (float *)0x0;
      if (*(int *)(iVar11 + 0x28) == 1) goto LAB_00a02934;
      if (*(int *)(iVar11 + 0x28) == 3) goto LAB_00a02924;
    }
LAB_00a0293e:
    local_a4 = (int ****)0x3f800000;
  }
  else if (*(int *)(iVar11 + 0x28) == 1) {
    local_a4 = *(int *****)(iVar11 + 0x1464);
    local_8c = (float *)iVar11;
  }
  else {
    if (*(int *)(iVar11 + 0x28) != 3) goto LAB_00a02903;
    local_8c = *(float **)(iVar11 + 0x410);
LAB_00a02924:
    iVar11 = *(int *)(iVar11 + 0x410);
    if (iVar11 == 0) goto LAB_00a0293e;
LAB_00a02934:
    local_a4 = *(int *****)(iVar11 + 0x1464);
  }
  local_b4 = (float ***)&DAT_bf800000;
  ppppfStack_b8 = (float ****)param_1;
  if (((uint)in_ECX[0xd] >> 9 & 1) == 0) {
    FUN_009f4280(0x76,2);
    ppppiVar10 = (int ****)0x0;
    local_8c = (float *)0x0;
    local_98 = (int ****)0x0;
    if (0 < (short)local_70) {
      do {
        local_a0 = (int ****)*param_1;
        local_9c = (int ****)param_1[1];
        ppppfStack_b8 = uStack_54;
        local_b4 = (float ***)local_50;
        FUN_00782160(&local_80,local_98,2,local_a0,local_9c,local_a4,local_70,uStack_6c,uStack_68,
                     uStack_64,local_60,uStack_5c,uStack_58);
        ppppfStack_b8 = &local_78;
        local_b4 = (float ***)0x0;
        pfVar6 = (float *)FUN_009f6570();
        local_b4 = (float ***)0xa02d3c;
        (**(code **)((int)*pfVar6 + 0xc))();
        if (local_8c == (float *)0x0) {
          local_8c = pfVar6;
          if ((float *)in_ECX[0x12] != pfVar6) {
            if ((float *)in_ECX[0x12] != (float *)0x0) {
              local_b4 = &ppfStack_90;
              ppppfStack_b8 = (float ****)0xa02d6a;
              ppfStack_90 = (float **)(in_ECX + 0x12);
              FUN_004cf210();
            }
            in_ECX[0x12] = (int)pfVar6;
            local_b4 = (float ***)(in_ECX + 0x12);
            goto LAB_00a02da1;
          }
        }
        else {
          ppfVar18 = (float **)(pfVar6 + 0xef);
          if (pfVar6[0xef] != 0.0) {
            local_b4 = &ppfStack_90;
            ppppfStack_b8 = (float ****)0xa02d98;
            ppfStack_90 = ppfVar18;
            FUN_004cf210();
          }
          *ppfVar18 = local_8c;
          local_b4 = (float ***)ppfVar18;
LAB_00a02da1:
          ppppfStack_b8 = (float ****)0xa02da6;
          FUN_004cdcf0();
        }
        ppppiVar10 = (int ****)((int)local_98 + 1);
        param_1 = local_84;
        local_98 = ppppiVar10;
      } while ((int)ppppiVar10 < (int)(short)local_70);
    }
    for (local_98 = (int ****)(local_50 & 0xffff); local_98 != (int ****)0x0;
        local_98 = (int ****)((int)local_98 + -1)) {
      local_b4 = (float ***)0xa02de5;
      iVar11 = FUN_006eef60();
      fVar15 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      ppfVar17 = (float **)(fVar15 + fVar15);
      local_b4 = (float ***)0xa02e1c;
      ppfStack_90 = ppfVar17;
      FUN_0041d540();
      local_b4 = (float ***)0xa02e2d;
      ppfVar18 = ppfStack_90;
      local_80 = (int ***)ppfVar17;
      FUN_0041d520();
      iVar11 = in_ECX[1];
      if (iVar11 == 0) {
        local_9c = DAT_00c7b644;
        local_a0 = (int ****)DAT_00c7b640;
        ppppfStack_b8 = (float ****)extraout_ECX;
      }
      else {
        ppppfStack_b8 = *(float *****)(iVar11 + 0x340);
        local_a0 = (int ****)*(float ****)(iVar11 + 0x33c);
        local_9c = (int ****)ppppfStack_b8;
      }
      local_b4 = (float ***)0x0;
      pppiStack_7c = (int ***)ppfVar18;
      local_a4 = (int ****)FUN_009f5f40(&local_80);
      local_b4 = (float ***)auStack_40;
      ppiVar1 = (*local_a4)[0xf];
      ppppfStack_b8 = (float ****)0xa02e90;
      uVar7 = FUN_009f3f60();
      local_b4 = (float ***)0x1;
      ppppfStack_b8 = (float ****)0x0;
      (*(code *)ppiVar1)(uVar7,0xffffffff,0xff);
      local_a0 = (int ****)in_ECX[0x12];
      ppppiVar10 = (int ****)(ppppfStack_b8 + 0xef);
      if (*ppppiVar10 != (int ***)0x0) {
        local_a4 = ppppiVar10;
        FUN_004cf210(&local_a4);
      }
      *ppppiVar10 = (int ***)local_a0;
      if (local_a0 != (int ****)0x0) {
        FUN_004cdcf0(ppppiVar10);
      }
      (*(code *)(*ppppfStack_b8)[3])();
      ppppiVar10 = extraout_ECX_00;
    }
    uStack_54._1_1_ = (char)((uint)uStack_54 >> 8);
    bVar13 = uStack_54._1_1_ != '\0';
    if (bVar13) {
      iVar11 = in_ECX[1];
      local_80 = (int ***)((uint)*local_84 ^ 0x80000000);
      pppiStack_7c = (int ***)((uint)local_84[1] ^ 0x80000000);
      local_a0 = (int ****)DAT_00c7b640;
      local_9c = DAT_00c7b644;
      if (iVar11 != 0) {
        ppppiVar10 = *(int *****)(iVar11 + 0x340);
        local_a0 = (int ****)*(float ****)(iVar11 + 0x33c);
        local_9c = ppppiVar10;
      }
      local_b4 = (float ***)0x0;
      ppppfStack_b8 = (float ****)ppppiVar10;
      local_a4 = (int ****)FUN_009f5f40(&local_80);
      local_b4 = (float ***)auStack_40;
      ppiVar1 = (*local_a4)[0xf];
      ppppfStack_b8 = (float ****)0xa02f80;
      uVar7 = FUN_009f3f60();
      local_b4 = (float ***)0x1;
      ppppfStack_b8 = (float ****)0x0;
      (*(code *)ppiVar1)(uVar7,0xffffffff,0xff);
      pppiVar9 = (int ***)in_ECX[0x12];
      ppppiVar10 = (int ****)(ppppfStack_b8 + 0xef);
      if (*ppppiVar10 != (int ***)0x0) {
        local_a4 = ppppiVar10;
        FUN_004cf210(&local_a4);
      }
      *ppppiVar10 = pppiVar9;
      if (pppiVar9 != (int ***)0x0) {
        FUN_004cdcf0(ppppiVar10);
      }
      (*(code *)(*ppppfStack_b8)[3])();
      ppppiVar10 = extraout_ECX_01;
    }
    if (uStack_54._2_1_ == '\0') {
      return;
    }
    iVar11 = in_ECX[1];
    local_80 = (int ***)((uint)local_84[1] ^ 0x80000000);
    pppiStack_7c = *local_84;
    if (iVar11 == 0) {
      local_9c = DAT_00c7b644;
      local_a0 = (int ****)DAT_00c7b640;
    }
    else {
      ppppiVar10 = *(int *****)(iVar11 + 0x340);
      local_a0 = (int ****)*(float ****)(iVar11 + 0x33c);
      local_9c = ppppiVar10;
    }
    local_b4 = (float ***)0x0;
    ppppfStack_b8 = (float ****)ppppiVar10;
    local_a4 = (int ****)FUN_009f5f40(&local_80);
    local_b4 = (float ***)auStack_40;
    ppiVar1 = (*local_a4)[0xf];
    ppppfStack_b8 = (float ****)0xa03062;
    uVar7 = FUN_009f3f60();
    local_b4 = (float ***)0x1;
    ppppfStack_b8 = (float ****)0x0;
    piVar19 = (int *)0xffffffff;
    (*(code *)ppiVar1)(uVar7,0xffffffff,0xff);
    pppiVar9 = (int ***)in_ECX[0x12];
    ppppiVar10 = (int ****)(ppppfStack_b8 + 0xef);
    if (*ppppiVar10 != (int ***)0x0) {
      local_a4 = ppppiVar10;
      FUN_004cf210(&local_a4);
    }
    *ppppiVar10 = pppiVar9;
    if (pppiVar9 != (int ***)0x0) {
      FUN_004cdcf0(ppppiVar10);
    }
    (*(code *)(*ppppfStack_b8)[3])();
    iVar11 = in_ECX[1];
    uStack_94 = (uint)local_98[1];
    ppfStack_90 = (float **)((uint)*local_98 ^ 0x80000000);
    local_b4 = DAT_00c7b640;
    uVar7 = extraout_ECX_02;
    if (iVar11 != 0) {
      uVar7 = *(undefined4 *)(iVar11 + 0x340);
      local_b4 = *(float ****)(iVar11 + 0x33c);
    }
    piVar8 = (int *)FUN_009f5f40(&uStack_94,uVar7,0);
    pcVar2 = *(code **)(*piVar8 + 0x3c);
    uVar7 = FUN_009f3f60(&uStack_54);
    (*pcVar2)(uVar7,0xffffffff,0xff,0,1);
    pppiVar9 = (int ***)in_ECX[0x12];
    ppppiVar10 = (int ****)(piVar19 + 0xef);
    if (*ppppiVar10 != (int ***)0x0) {
      ppppfStack_b8 = (float ****)ppppiVar10;
      FUN_004cf210(&ppppfStack_b8);
    }
    *ppppiVar10 = pppiVar9;
    if (pppiVar9 != (int ***)0x0) {
      FUN_004cdcf0(ppppiVar10);
    }
    (**(code **)(*piVar19 + 0xc))();
    return;
  }
  FUN_009f4280(0x76,3);
  ppppfStack_b8 = (float ****)0xa;
  FUN_009f56c0();
  cVar5 = '\0';
  iVar11 = 0;
  uStack_94 = uStack_94 & 0xffffff;
  if (0 < (short)local_70) {
    do {
      local_a0 = (int ****)*local_84;
      local_9c = (int ****)local_84[1];
      ppppfStack_b8 = uStack_54;
      local_b4 = (float ***)local_50;
      FUN_00782160(&local_80,iVar11,10,local_a0,local_9c,local_a4,local_70,uStack_6c,uStack_68,
                   uStack_64,local_60,uStack_5c,uStack_58);
      if (uStack_94._3_1_ == '\0') {
        ppppfStack_b8 = &local_78;
        local_b4 = (float ***)0x0;
        cVar4 = FUN_00a01020(&DAT_00c7b640);
        cVar5 = '\0';
        if (cVar4 != '\0') goto LAB_00a02a08;
      }
      else {
LAB_00a02a08:
        cVar5 = '\x01';
      }
      iVar11 = iVar11 + 1;
      uStack_94 = CONCAT13(cVar5,(undefined3)uStack_94);
    } while (iVar11 < (short)local_70);
  }
  ppppiVar10 = local_84;
  ppppfVar3 = uStack_54;
  for (uVar12 = local_50 & 0xffff; local_84 = ppppiVar10, uStack_54 = ppppfVar3, uVar12 != 0;
      uVar12 = uVar12 - 1) {
    if (cVar5 == '\0') {
      local_b4 = (float ***)0xa02a3e;
      iVar11 = FUN_006eef60();
      fVar15 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      ppppiVar16 = (int ****)(fVar15 + fVar15);
      local_b4 = (float ***)0xa02a75;
      local_98 = ppppiVar16;
      FUN_0041d540();
      local_b4 = (float ***)0xa02a86;
      ppppiVar10 = local_98;
      local_a0 = ppppiVar16;
      FUN_0041d520();
      ppppfStack_b8 = (float ****)&local_a0;
      local_b4 = (float ***)0x0;
      local_9c = ppppiVar10;
      cVar4 = FUN_00a01020(&DAT_00c7b640);
      cVar5 = '\0';
      if (cVar4 != '\0') goto LAB_00a02aa9;
    }
    else {
LAB_00a02aa9:
      cVar5 = '\x01';
    }
    ppppiVar10 = local_84;
    ppppfVar3 = uStack_54;
  }
  uStack_54._1_1_ = (char)((uint)ppppfVar3 >> 8);
  if (uStack_54._1_1_ != '\0') {
    if (cVar5 != '\0') goto LAB_00a02bed;
    ppppfStack_b8 = (float ****)&local_a0;
    local_b4 = (float ***)0x0;
    local_a0 = (int ****)((uint)*ppppiVar10 ^ 0x80000000);
    local_9c = (int ****)((uint)ppppiVar10[1] ^ 0x80000000);
    cVar5 = FUN_00a01020(&DAT_00c7b640);
    ppppfVar3 = uStack_54;
  }
  if (cVar5 != '\0') goto LAB_00a02bed;
  uStack_54._2_1_ = (char)((uint)ppppfVar3 >> 0x10);
  if (uStack_54._2_1_ != '\0') {
    ppppfStack_b8 = (float ****)&local_a0;
    local_a0 = (int ****)((uint)ppppiVar10[1] ^ 0x80000000);
    local_b4 = (float ***)0x0;
    local_9c = (int ****)*ppppiVar10;
    cVar5 = FUN_00a01020(&DAT_00c7b640);
    if (cVar5 != '\0') goto LAB_00a02bed;
    local_a0 = (int ****)ppppiVar10[1];
    ppppfStack_b8 = (float ****)&local_a0;
    local_9c = (int ****)((uint)*ppppiVar10 ^ 0x80000000);
    local_b4 = (float ***)0x0;
    cVar5 = FUN_00a01020(&DAT_00c7b640);
    if (cVar5 != '\0') goto LAB_00a02bed;
  }
  if (local_8c == (float *)0x0) {
    return;
  }
  if (*(char *)((int)local_8c + 0x1519) != '\0') {
    return;
  }
  piVar19 = *(int **)((int)local_8c + 0x150c);
  if (piVar19 == *(int **)((int)local_8c + 0x1510)) {
    return;
  }
  while ((*(int *)*piVar19 != 0 || (((int *)*piVar19)[1] != 0x7f))) {
    piVar19 = piVar19 + 4;
    if (piVar19 == *(int **)((int)local_8c + 0x1510)) {
      return;
    }
  }
LAB_00a02bed:
  local_b4 = (float ***)0xa02bf6;
  fVar14 = (float10)(**(code **)(*in_ECX + 0x18))();
  local_98 = (int ****)(float)fVar14;
  in_ECX[5] = (int)(((float)local_98 - (float)in_ECX[5]) * 0.5 + (float)in_ECX[5]);
  if (((local_8c != (float *)0x0) &&
      (0x1fc < (int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                    0xfffffffcU))) &&
     (local_80 = *(int ****)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1fc), local_80 != (int ***)0x0)) {
    local_78 = (float ***)local_80[0x1e];
    ppppfStack_b8 = (float ****)&local_80;
    local_b4 = (float ***)0xffffffff;
    pppiStack_7c = (int ***)0x0;
    uStack_74 = 0;
    FUN_009303f0();
    return;
  }
  return;
}

