/* Static decompiler output; not original source. Address 0x009ff360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009ff360(float *param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  float **ppfVar3;
  undefined2 uVar9;
  float *pfVar4;
  undefined4 *puVar5;
  float **ppfVar6;
  undefined4 uVar7;
  int *piVar8;
  int *in_ECX;
  float *pfVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  float10 fVar16;
  float *pfVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint local_b8;
  float *local_b4;
  float *local_b0;
  undefined1 local_ac [4];
  float *local_a8;
  float *local_a4;
  float *local_a0;
  float local_9c;
  float *local_98;
  uint local_94;
  undefined1 local_90 [4];
  float local_8c;
  char local_85;
  float local_84;
  float *local_80;
  char local_79;
  uint local_78;
  float *local_74;
  uint local_70;
  float *local_6c;
  byte local_66;
  byte local_65;
  float *local_64;
  float *local_60;
  float *local_5c;
  float *local_58;
  float *local_54;
  byte local_4e;
  char local_4d;
  float *local_4c;
  char local_46;
  char local_45;
  undefined1 local_44 [8];
  char local_3c [4];
  float *local_38;
  undefined1 local_34 [4];
  float *local_30;
  int local_2c [2];
  undefined1 local_24 [8];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1072e;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_74 = param_1;
  local_70 = 0;
  local_54 = (float *)0x0;
  FUN_009f3540(param_1,param_2,param_3);
  uVar13 = in_ECX[0xd];
  local_8c = 1.0;
  local_78 = uVar13 >> 4 & 0xffffff01;
  local_a0 = (float *)(uVar13 >> 5 & 0xffffff01);
  local_98 = (float *)(uVar13 >> 9 & 0xffffff01);
  pfVar18 = (float *)in_ECX[1];
  local_94 = uVar13 >> 0xb & 0xffffff01;
  if (pfVar18 == (float *)0x0) {
    local_80 = DAT_00c7b640;
    local_4c = DAT_00c7b644;
LAB_009ff4b6:
    pfVar17 = (float *)0x0;
    local_64 = pfVar18;
    if (pfVar18 == (float *)0x0) {
LAB_009ff44f:
      local_6c = pfVar17;
    }
    else {
      local_6c = (float *)0x0;
      if (pfVar18[10] == 1.4013e-45) {
        local_b0 = (float *)pfVar18[0x519];
        goto LAB_009ff4eb;
      }
    }
    pfVar17 = local_6c;
    if (pfVar18 != (float *)0x0) {
      local_64 = (float *)0x0;
      if (pfVar18[10] == 1.4013e-45) {
LAB_009ff48a:
        local_64 = (float *)0x0;
        local_b0 = (float *)pfVar18[0x519];
        local_6c = pfVar17;
        goto LAB_009ff4eb;
      }
      local_6c = pfVar17;
      if (pfVar18[10] == 4.2039e-45) {
        pfVar18 = (float *)pfVar18[0x104];
        local_64 = (float *)0x0;
        if (pfVar18 != (float *)0x0) goto LAB_009ff48a;
      }
    }
    local_b0 = (float *)0x3f800000;
    local_64 = (float *)0x0;
  }
  else {
    local_80 = (float *)pfVar18[0xcf];
    local_4c = (float *)pfVar18[0xd0];
    if (pfVar18[10] != 1.4013e-45) {
      if (pfVar18[10] != 4.2039e-45) goto LAB_009ff4b6;
      pfVar17 = (float *)pfVar18[0x104];
      goto LAB_009ff44f;
    }
    local_b0 = (float *)pfVar18[0x519];
    local_6c = pfVar18;
    local_64 = pfVar18;
    pfVar17 = pfVar18;
  }
LAB_009ff4eb:
  ppfVar6 = (float **)(in_ECX + 4);
  local_a8 = (float *)0x3a83126f;
  ppfVar3 = &local_a8;
  if (0.001 < (float)*ppfVar6 || (float)*ppfVar6 == 0.001) {
    ppfVar3 = ppfVar6;
  }
  local_a8 = *ppfVar3;
  local_54 = *ppfVar3;
  if (pfVar17 == (float *)0x0) {
LAB_009ff534:
    local_79 = '\0';
  }
  else {
    ppfVar3 = (float **)FUN_007706e0(0x76,0);
    local_79 = '\x01';
    if ((char)ppfVar3 == '\0') goto LAB_009ff534;
  }
  if ((char)local_78 != '\0') {
    piVar8 = (int *)in_ECX[0x12];
    local_8c = 1.0;
    local_a4 = local_80;
    local_a0 = local_4c;
    if (piVar8 != (int *)0x0) {
      local_a4 = (float *)piVar8[0xcf];
      local_a0 = (float *)piVar8[0xd0];
    }
    if ((char)param_3 == '\0') {
      cVar1 = FUN_007706e0(0x44,0);
      local_70 = 1;
      if (cVar1 != '\0') {
        local_70 = 9;
      }
      if (((char)local_98 != '\0') && (local_79 == '\0')) {
        local_8c = 0.5;
      }
      iVar12 = FUN_00770ca0(0x76,0);
      if (1 < iVar12) {
        local_8c = local_8c + local_8c;
      }
      if ((in_ECX[1] != 0) && (*(int *)(in_ECX[1] + 0x28) == 3)) {
        local_8c = local_8c * 0.5;
      }
      if (1.5 < local_8c) {
        bVar15 = local_70 == 9;
        local_70 = 0xb;
        local_8c = local_8c * 0.5;
        if (bVar15) {
          local_70 = 0xe;
        }
      }
      piVar8 = (int *)in_ECX[0x12];
      ppfVar3 = (float **)(in_ECX + 0x12);
      if ((piVar8 != (int *)0x0) && ((piVar8[0xc] != 1 || (piVar8[0xb] != local_70)))) {
        (**(code **)(*piVar8 + 0x28))();
        if (in_ECX[0x12] != 0) {
          local_54 = (float *)(in_ECX + 0x12);
          FUN_004cf210(&local_54);
          in_ECX[0x12] = 0;
        }
LAB_00a009e9:
        uVar7 = FUN_006eef60();
        piVar8 = (int *)FUN_00428b20(7,local_70,&local_a4,&DAT_00c7b640,in_ECX[1],1,uVar7);
        if ((piVar8 == (int *)0x0) || (piVar8[10] != 7)) {
          piVar8 = (int *)0x0;
        }
        piVar8[0xd3] = 0;
        piVar8[0xd4] = -0x3e600000;
        FUN_006a92a0(in_ECX[1]);
        piVar8[0xd6] = 0x453b8000;
        piVar8[0x138] = (int)local_8c;
        FUN_0097fc10();
        FUN_00a00f90(piVar8);
        (**(code **)(*piVar8 + 0xc))();
        ppfVar3 = (float **)FUN_004cf1d0(piVar8);
        piVar8 = (int *)in_ECX[0x12];
        goto LAB_00a00a7b;
      }
      if (piVar8 == (int *)0x0) goto LAB_00a009e9;
    }
    else {
LAB_00a00a7b:
      if (piVar8 == (int *)0x0) {
        uVar13 = param_2 & 0xff;
        goto LAB_009ffe67;
      }
    }
    local_78 = CONCAT31((int3)((uint)ppfVar3 >> 8),(char)param_2);
    if ((char)param_2 == '\0') {
      iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
               *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
      iVar12 = 0;
      if (0 < iVar11) {
        iVar12 = iVar11;
      }
      if (iVar12 < 1) {
        pfVar18 = (float *)((float)local_80 - (float)piVar8[0xcf]);
        fVar20 = (float)local_4c - (float)piVar8[0xd0];
        if (10000.0 < fVar20 * fVar20 + (float)pfVar18 * (float)pfVar18) {
          local_60 = pfVar18;
          local_5c = (float *)fVar20;
          pfVar18 = (float *)FUN_00a10030(local_34);
          local_60 = (float *)(*pfVar18 * 0.3 * 0.5);
          local_5c = (float *)(pfVar18[1] * 0.3 * 0.5);
          goto LAB_00a00bb9;
        }
      }
    }
    else {
      local_60 = (float *)*local_74;
      local_5c = (float *)local_74[1];
      if (1.0 < (float)local_60 * (float)local_60 + (float)local_5c * (float)local_5c) {
        FUN_00a0ffc0();
      }
      local_60 = (float *)((float)local_60 * 2.0 * 0.5 * (float)local_b0);
      local_5c = (float *)((float)local_5c * 2.0 * 0.5 * (float)local_b0);
LAB_00a00bb9:
      FUN_004314b0(&local_60,0);
    }
    piVar8 = in_ECX + 0x12;
    uVar13 = local_78;
    if ((char)param_3 == '\0') {
      FUN_00a00f90(*piVar8);
      *(float *)(*piVar8 + 0x4e0) = local_8c;
      FUN_0097fc10();
      uVar13 = local_78;
      if ((local_64 != (float *)0x0) && (iVar12 = FUN_006ac760(), uVar13 = local_78, iVar12 != 0)) {
        iVar12 = *piVar8;
        if (iVar12 != 0) {
          local_58 = *(float **)(iVar12 + 0x33c);
          local_54 = *(float **)(iVar12 + 0x340);
          local_60 = *(float **)(in_ECX[1] + 0x33c);
          local_5c = *(float **)(in_ECX[1] + 0x340);
          cVar1 = FUN_00a10630(&local_60);
          if (cVar1 != '\0') {
            local_60 = (float *)(*(float *)(*piVar8 + 0x33c) - *(float *)(in_ECX[1] + 0x33c));
            local_5c = (float *)(*(float *)(*piVar8 + 0x340) - *(float *)(in_ECX[1] + 0x340));
            uVar7 = FUN_00a10030(local_ac);
            FUN_009f7930(uVar7,1);
            uVar13 = local_78;
            goto LAB_009ffe67;
          }
        }
        uVar7 = FUN_0067f070(local_90);
        FUN_009f7930(uVar7,1);
        uVar13 = local_78;
      }
    }
    goto LAB_009ffe67;
  }
  local_66 = *(byte *)(in_ECX + 0xd) & 1;
  if ((((uint)in_ECX[0xd] >> 7 & 1) != 0) || ((float)in_ECX[4] <= 1.0)) {
    local_4e = 1;
    local_46 = '\x01';
    if ((char)local_a0 != '\0') goto LAB_009ff579;
  }
  else {
    local_4e = 0;
LAB_009ff579:
    local_46 = '\0';
  }
  if ((pfVar17 == (float *)0x0) ||
     ((cVar1 = FUN_007706e0(0x18a,0), cVar1 == '\0' &&
      (cVar1 = FUN_007706e0(0x23c,0), cVar1 == '\0')))) {
    local_4d = '\0';
    if (pfVar17 != (float *)0x0) goto LAB_009ff5b3;
LAB_009ff5cc:
    local_85 = '\0';
  }
  else {
    local_4d = '\x01';
LAB_009ff5b3:
    cVar1 = FUN_007706e0(0x18a,0);
    local_85 = '\x01';
    if (cVar1 == '\0') goto LAB_009ff5cc;
  }
  iVar12 = in_ECX[1];
  if ((iVar12 == 0) ||
     ((*(int *)(iVar12 + 0x28) != 1 &&
      ((*(int *)(iVar12 + 0x28) != 3 || (iVar12 = *(int *)(iVar12 + 0x410), iVar12 == 0)))))) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(iVar12 + 0x140c);
  }
  if ((local_4d == '\0') || (iVar12 == 0)) {
    pfVar18 = (float *)in_ECX[10];
    pfVar10 = (float *)in_ECX[0xb];
  }
  else {
    pfVar18 = *(float **)(iVar12 + 0x33c);
    pfVar10 = *(float **)(iVar12 + 0x340);
  }
  local_60 = pfVar18;
  local_5c = pfVar10;
  uVar9 = (undefined2)((uint)&local_60 >> 0x10);
  bVar2 = (byte)&local_60;
  uVar7 = CONCAT22(uVar9,(ushort)bVar2);
  if (((float)pfVar18 == (float)DAT_00c7b640) &&
     (uVar7 = CONCAT22(uVar9,(ushort)bVar2), (float)pfVar10 == (float)DAT_00c7b644)) {
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
  local_4c = (float *)CONCAT22((short)((uint)uVar7 >> 0x10),(ushort)(byte)uVar7);
  local_78 = CONCAT31((int3)((uint)local_4c >> 8),(char)param_2);
  local_45 = '\0';
  local_65 = (byte)uVar13;
  pfVar4 = local_4c;
  if (local_4e != 0) {
    if ((float)local_a8 <= (float)in_ECX[5]) {
LAB_009ff696:
      pfVar4 = (float *)0x100;
      local_45 = '\x01';
    }
    else if (((char)param_2 != '\0') && (local_46 != '\0')) {
      if ((in_ECX[0x12] != 0) && (4 < *(int *)(in_ECX[0x12] + 0x458))) goto LAB_009ff696;
      pfVar4 = (float *)0x0;
    }
  }
  cVar1 = (char)((uint)pfVar4 >> 8);
  local_80 = (float *)in_ECX[3];
  if (((float)in_ECX[3] < 0.0) || (local_4d = '\0', 0.0 < (float)in_ECX[5])) {
    local_4d = '\x01';
  }
  if (cVar1 == '\0') {
    if ((((char)param_3 == '\0') && ((char)param_2 != '\0')) && ((byte)uVar13 != 0)) {
      pfVar4 = local_a8;
      if (local_66 != 0) {
        pfVar4 = (float *)FUN_009f3bd0(local_34);
        fVar20 = ((float)pfVar10 - pfVar4[1]) * ((float)pfVar10 - pfVar4[1]) +
                 ((float)pfVar18 - *pfVar4) * ((float)pfVar18 - *pfVar4);
        FUN_00435a50();
        uVar13 = (uint)local_65;
        fVar20 = (fVar20 - 50.0) / 250.0;
        if (fVar20 <= 0.0) {
          fVar20 = 0.0;
        }
        if (1.0 <= fVar20) {
          fVar20 = 1.0;
        }
        pfVar4 = (float *)(((float)local_a8 * 2.5 - (float)local_a8 * 0.25) * fVar20 +
                          (float)local_a8 * 0.25);
      }
      local_4c = (float *)0x0;
      local_78 = local_78 & 0xff;
      if ((float)pfVar4 <= (float)in_ECX[5]) {
        local_78 = 0;
      }
    }
    cVar1 = local_45;
    if ((((in_ECX[0x12] != 0) && (iVar12 = *(int *)(in_ECX[0x12] + 0x3bc), iVar12 != 0)) &&
        (*(int *)(iVar12 + 0x28) != 1000)) &&
       (((pfVar17 == (float *)0x0 || ((char)uVar13 != '\0')) || (pfVar17[0x79a] != 0.0)))) {
      local_78 = local_78 & 0xffffff00;
    }
  }
  if ((char)local_98 != '\0') {
    if ((char)local_78 == '\0') goto LAB_009ffebb;
    if ((((char)param_3 != '\0') || (0.0 < (float)in_ECX[5])) || (0.0 <= (float)local_80))
    goto LAB_009ffb5c;
    if (cVar1 != '\0') goto LAB_009ffebb;
    local_64 = (float *)((uint)local_4e << 7);
    local_58 = (float *)*local_74;
    local_54 = (float *)local_74[1];
    cVar1 = FUN_009f3360();
    if (cVar1 == '\0') {
      FUN_00a0ffc0();
      uVar7 = extraout_ECX_00;
    }
    else {
      puVar5 = (undefined4 *)FUN_0067f170();
      local_58 = (float *)*puVar5;
      local_54 = (float *)puVar5[1];
      uVar7 = extraout_ECX;
    }
    local_80 = local_54;
    local_4c = local_58;
    FUN_009f41c0(&local_d8,uVar7);
    pfVar18 = local_80;
    FUN_00499d60();
    in_ECX[0x11] = (int)((float)pfVar18 * 57.295776);
    FUN_009f4280(0x76,3,&local_58,&DAT_bf800000);
    FUN_009f56c0(10,extraout_ECX_01);
    iVar12 = 0;
    local_4e = 0;
    if (0 < (short)local_d8) {
      do {
        FUN_009f4230(local_24,iVar12,10,local_58,local_54,local_b0,local_d8,uStack_d4,uStack_d0,
                     uStack_cc,local_c8,uStack_c4,uStack_c0,uStack_bc,local_b8);
        if ((local_4e != 0) ||
           (cVar1 = FUN_00a01020(&DAT_00c7b640,&local_1c,local_64), local_4e = 0, cVar1 != '\0')) {
          local_4e = 1;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (short)local_d8);
    }
    pfVar18 = local_6c;
    pfVar17 = local_64;
    bVar2 = local_4e;
    for (uVar13 = local_b8 & 0xffff; local_6c = pfVar18, local_64 = pfVar17, uVar13 != 0;
        uVar13 = uVar13 - 1) {
      if (bVar2 == 0) {
        iVar12 = FUN_006eef60();
        fVar20 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        pfVar17 = (float *)(fVar20 + fVar20);
        local_4c = pfVar17;
        FUN_0041d520();
        pfVar18 = local_4c;
        local_80 = pfVar17;
        FUN_0041d540();
        local_5c = local_80;
        local_60 = pfVar18;
        cVar1 = FUN_00a01020(&DAT_00c7b640,&local_60,local_64);
        bVar2 = 0;
        if (cVar1 != '\0') goto LAB_009ff9ec;
      }
      else {
LAB_009ff9ec:
        bVar2 = 1;
      }
      pfVar18 = local_6c;
      pfVar17 = local_64;
    }
    uStack_bc._1_1_ = (char)((uint)uStack_bc >> 8);
    if (uStack_bc._1_1_ == '\0') {
      if (bVar2 != 0) goto LAB_009ffafe;
LAB_009ffa68:
      if (uStack_bc._2_1_ != '\0') {
        local_9c = -(float)local_54;
        local_98 = local_58;
        cVar1 = FUN_00a01020(&DAT_00c7b640,&local_9c,pfVar17);
        pfVar18 = local_6c;
        if (cVar1 == '\0') {
          pfVar18 = (float *)((uint)local_58 ^ 0x80000000);
          local_58 = local_54;
          local_54 = pfVar18;
          cVar1 = FUN_00a01020(&DAT_00c7b640,&local_58,pfVar17);
          pfVar18 = local_6c;
          if (cVar1 == '\0') goto LAB_009ffae1;
        }
        goto LAB_009ffafe;
      }
LAB_009ffae1:
      pfVar18 = local_6c;
      if ((local_6c != (float *)0x0) && (cVar1 = FUN_00930680(0x7f), cVar1 != '\0'))
      goto LAB_009ffafe;
    }
    else {
      if (bVar2 == 0) {
        local_80 = (float *)((uint)local_54 ^ 0x80000000);
        local_84 = -(float)local_58;
        cVar1 = FUN_00a01020(&DAT_00c7b640,&local_84,pfVar17);
        pfVar18 = local_6c;
        if (cVar1 == '\0') goto LAB_009ffa68;
      }
LAB_009ffafe:
      fVar16 = (float10)(**(code **)(*in_ECX + 0x18))();
      local_4c = (float *)(float)fVar16;
      in_ECX[5] = (int)(((float)local_4c - (float)in_ECX[5]) * 0.5 + (float)in_ECX[5]);
      if (pfVar18 != (float *)0x0) {
        FUN_00930550(0x7f,0xffffffff);
      }
    }
    in_ECX[3] = (int)local_a8;
    local_4d = '\x01';
LAB_009ffb64:
    piVar8 = (int *)in_ECX[0x12];
    if (((piVar8 != (int *)0x0) && (piVar8[0xef] != 0)) && (*(int *)(piVar8[0xef] + 0x28) != 1000))
    {
      (**(code **)(*piVar8 + 0x28))();
    }
    local_a0 = (float *)in_ECX[1];
    local_46 = '\0';
    if ((local_a0 != (float *)0x0) && (local_a0[10] == 1.4013e-45)) {
      if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x77) {
        local_4c = (float *)0x0;
      }
      else {
        local_4c = *(float **)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1d8);
      }
      local_98 = local_a0 + 0x48b;
      local_80 = (float *)0x0;
      do {
        if ((-1 < (int)*local_98) && (*(char *)(local_98 + 3) == '\0')) {
          local_1c = 0;
          iVar12 = (int)*local_98 * 0x130 + (int)local_a0[0x488];
          local_18 = 0xf;
          local_2c[0] = 0;
          FUN_0040ccd0(&DAT_00b1a4ec,0);
          local_70 = local_70 | 2;
          cVar1 = FUN_0075a2b0(iVar12,local_2c,local_4c);
          if ((cVar1 == '\0') ||
             ((*(int *)(iVar12 + 0x34) == 0 || (local_65 = 1, *(char *)(iVar12 + 0x44) == '\0')))) {
            local_65 = 0;
          }
          local_8 = 0xffffffff;
          if (((local_70 & 2) != 0) && (local_70 = local_70 & 0xfffffffd, 0xf < local_18)) {
            uVar13 = local_18 + 1;
            iVar11 = local_2c[0];
            if (0xfff < uVar13) {
              iVar11 = *(int *)(local_2c[0] + -4);
              uVar13 = local_18 + 0x24;
              if (0x1f < (local_2c[0] - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar11,uVar13);
          }
          if (local_65 != 0) {
            if ((iVar12 != 0) && (cVar1 = FUN_0040a4d0(&DAT_00b1a4ec), cVar1 != '\0')) {
              FUN_00452bf0(local_2c);
              local_8 = 3;
              if (local_1c < 8) {
LAB_009ffd27:
                local_46 = '\0';
              }
              else {
                FUN_00651a90(local_44,local_1c - 8,0xffffffff);
                local_70 = local_70 | 1;
                cVar1 = FUN_004561b0();
                local_46 = '\x01';
                if (cVar1 == '\0') goto LAB_009ffd27;
              }
              if ((local_70 & 1) != 0) {
                FUN_0040d040();
              }
              local_8 = 0xffffffff;
              FUN_0040d040();
            }
            break;
          }
        }
        local_80 = (float *)((int)local_80 + 1);
        local_98 = local_98 + 4;
      } while (local_80 < &DAT_0000000f);
    }
    pfVar18 = local_74;
    if (local_4d != '\0') {
      fVar16 = (float10)(**(code **)(*in_ECX + 0x18))();
      pfVar18 = local_74;
      local_4c = (float *)(float)fVar16;
      if ((float)in_ECX[5] < (float)local_4c) {
        pfVar17 = (float *)(((float)in_ECX[5] / (float)local_4c) * 18.0);
        local_4c = pfVar17;
        if ((char)local_94 == '\0') {
          if (local_46 == '\0') {
            FUN_009f4280(0x76,0,local_74,pfVar17);
          }
        }
        else {
          cVar1 = FUN_009f5510(extraout_ECX_02);
          if (cVar1 != '\0') {
            pfVar17 = local_4c;
            FUN_009f52c0(extraout_ECX_03,0,local_74,local_4c);
          }
        }
        pfVar18 = local_74;
        if ((char)param_3 == '\0') {
          FUN_009f4130();
          in_ECX[5] = (int)((float)pfVar17 + (float)in_ECX[5]);
          pfVar18 = local_74;
        }
      }
      else if ((char)local_94 == '\0') {
        if (local_46 == '\0') {
          FUN_009f4280(0x76,1,local_74,&DAT_bf800000);
        }
      }
      else {
        FUN_009f52c0(extraout_ECX_02,1,local_74,&DAT_bf800000);
      }
    }
    cVar1 = FUN_009f3360();
    if (cVar1 == '\0') {
      ppfVar6 = (float **)FUN_009f33e0(local_34,pfVar18);
    }
    else {
      local_60 = (float *)*pfVar18;
      ppfVar6 = &local_60;
      local_5c = (float *)pfVar18[1];
    }
    pfVar18 = *ppfVar6;
    in_ECX[8] = (int)pfVar18;
    in_ECX[9] = (int)ppfVar6[1];
    FUN_009f56c0(1,pfVar18);
    uVar13 = local_78;
    goto LAB_009ffe67;
  }
  if ((char)local_78 != '\0') {
LAB_009ffb5c:
    if (cVar1 == '\0') goto LAB_009ffb64;
  }
LAB_009ffebb:
  local_4c = (float *)0x3a83126f;
  ppfVar6 = &local_4c;
  if (0.001 <= (float)local_a8) {
    ppfVar6 = &local_54;
  }
  pfVar18 = *ppfVar6;
  if (local_66 != 0) {
    local_54 = (float *)0x3a83126f;
    local_4c = (float *)((float)local_a8 * 0.25);
    ppfVar6 = &local_54;
    if (0.001 <= (float)local_a8 * 0.25) {
      ppfVar6 = &local_4c;
    }
    pfVar18 = *ppfVar6;
  }
  if ((float)in_ECX[5] < (float)pfVar18) {
    if (in_ECX[0x12] == 0) {
      uVar13 = in_ECX[1];
      if (((uVar13 == 0) || (uVar14 = uVar13, *(int *)(uVar13 + 0x28) != 1)) &&
         ((uVar14 = 0, uVar13 != 0 && (*(int *)(uVar13 + 0x28) == 3)))) {
        iVar12 = *(int *)(uVar13 + 0xd50);
LAB_00a0049b:
        if (1 < iVar12) goto LAB_00a004a0;
      }
      else {
        uVar13 = 0;
        if (uVar14 != 0) {
          iVar12 = *(int *)(uVar14 + 0x1338);
          goto LAB_00a0049b;
        }
      }
LAB_00a004ba:
      FUN_009f4ff0(0x76);
      uVar13 = extraout_ECX_08;
    }
    else {
LAB_00a004a0:
      if (((in_ECX[1] != 0) && (*(int *)(in_ECX[1] + 0x28) == 1)) &&
         (cVar1 = FUN_009f50f0(0x76), uVar13 = extraout_ECX_07, cVar1 != '\0')) goto LAB_00a004ba;
    }
    if ((((in_ECX[0x12] == 0) && (in_ECX[1] != 0)) && (*(int *)(in_ECX[1] + 0x28) == 1)) &&
       (((char)local_94 != '\0' && (cVar1 = FUN_009f5510(uVar13), cVar1 != '\0')))) {
      FUN_009f52c0(extraout_ECX_09,0,local_74,0);
    }
  }
  else {
    uVar14 = (uint)local_4e << 7 | 0x800;
    if ((char)local_94 == '\0') {
      uVar14 = (uint)local_4e << 7;
    }
    pfVar18 = local_74;
    if ((char)uVar13 == '\0') {
      pfVar18 = (float *)(in_ECX + 8);
    }
    local_6c = (float *)*pfVar18;
    local_64 = (float *)pfVar18[1];
    local_70 = uVar14;
    local_60 = local_6c;
    local_5c = local_64;
    cVar1 = FUN_009f3360();
    if (cVar1 == '\0') {
      fVar20 = (float)local_64 * (float)local_64 + (float)local_6c * (float)local_6c;
      FUN_00435a50();
      uVar7 = extraout_ECX_05;
      if (0.0 < fVar20) {
        local_64 = (float *)((1.0 / fVar20) * (float)local_64);
        local_6c = (float *)((1.0 / fVar20) * (float)local_6c);
        local_60 = local_6c;
        local_5c = local_64;
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_0067f170();
      local_6c = (float *)*puVar5;
      local_64 = (float *)puVar5[1];
      uVar7 = extraout_ECX_04;
      local_60 = local_6c;
      local_5c = local_64;
    }
    if (local_46 == '\0') {
      if (local_66 == 0) {
        fVar20 = 1.0;
      }
      else {
        fVar20 = (float)in_ECX[5] / (float)local_a8;
        if (fVar20 <= 0.1) {
          fVar20 = 0.1;
        }
        local_8c = fVar20;
        if (2.5 <= fVar20) {
          fVar20 = 2.5;
          local_8c = fVar20;
        }
      }
    }
    else {
      fVar20 = (30.0 / ((float)in_ECX[4] + 1.0)) * 0.2;
      local_8c = fVar20;
      if (local_66 != 0) {
        fVar20 = fVar20 * 1.25;
        local_8c = fVar20;
      }
    }
    if (((char)local_98 != '\0') && (uVar14 = uVar14 | 0x200, local_70 = uVar14, local_79 == '\0'))
    {
      local_8c = fVar20 * 0.5;
    }
    FUN_009f41c0(&local_d8,uVar7);
    pfVar18 = local_64;
    FUN_00499d60();
    in_ECX[0x11] = (int)((float)pfVar18 * 57.295776);
    if ((char)local_94 == '\0') {
      FUN_009f4280(0x76,2,&local_60,&DAT_bf800000);
    }
    else {
      FUN_009f52c0(extraout_ECX_06,2,&local_60,&DAT_bf800000);
    }
    local_64 = (float *)0x0;
    local_4c = (float *)0x0;
    if (0 < (short)local_d8) {
      do {
        FUN_009f4230(local_24,local_4c,2,local_60,local_5c,local_b0,local_d8,uStack_d4,uStack_d0,
                     uStack_cc,local_c8,uStack_c4,uStack_c0,uStack_bc,local_b8);
        pfVar18 = (float *)FUN_009f6570(&local_1c,uVar14);
        (**(code **)((int)*pfVar18 + 0xc))();
        if (local_64 == (float *)0x0) {
          local_64 = pfVar18;
          if ((float *)in_ECX[0x12] != pfVar18) {
            if ((float *)in_ECX[0x12] != (float *)0x0) {
              local_54 = (float *)(in_ECX + 0x12);
              FUN_004cf210(&local_54);
            }
            pfVar17 = (float *)(in_ECX + 0x12);
            *pfVar17 = (float)pfVar18;
            goto LAB_00a001a4;
          }
        }
        else {
          pfVar17 = pfVar18 + 0xef;
          if (pfVar18[0xef] != 0.0) {
            local_54 = pfVar17;
            FUN_004cf210(&local_54);
          }
          *pfVar17 = (float)local_64;
LAB_00a001a4:
          FUN_004cdcf0(pfVar17);
        }
        local_4c = (float *)((int)local_4c + 1);
        uVar14 = local_70;
      } while ((int)local_4c < (int)(short)local_d8);
    }
    uVar13 = local_70;
    for (local_4c = (float *)(local_b8 & 0xffff); local_70 = uVar13, local_4c != (float *)0x0;
        local_4c = (float *)((int)local_4c - 1)) {
      iVar12 = FUN_006eef60();
      fVar20 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      pfVar17 = (float *)(fVar20 + fVar20);
      local_54 = pfVar17;
      FUN_0041d520();
      pfVar18 = local_54;
      local_80 = pfVar17;
      FUN_0041d540();
      local_b0 = local_80;
      local_b4 = pfVar18;
      local_98 = (float *)FUN_009f6570(&local_b4,uVar14);
      local_80 = (float *)in_ECX[0x12];
      pfVar18 = local_98 + 0xef;
      if (*pfVar18 != 0.0) {
        local_54 = pfVar18;
        FUN_004cf210(&local_54);
      }
      *pfVar18 = (float)local_80;
      if (local_80 != (float *)0x0) {
        FUN_004cdcf0(pfVar18);
      }
      (**(code **)((int)*local_98 + 0xc))();
      uVar14 = local_70;
      uVar13 = local_70;
    }
    uStack_bc._1_1_ = (char)((uint)uStack_bc >> 8);
    bVar15 = uStack_bc._1_1_ != '\0';
    pfVar18 = (float *)0x0;
    if (bVar15) {
      local_58 = (float *)((uint)local_60 ^ 0x80000000);
      local_54 = (float *)((uint)local_5c ^ 0x80000000);
      local_98 = (float *)FUN_009f6570(&local_58,uVar13);
      local_80 = (float *)in_ECX[0x12];
      local_4c = local_98 + 0xef;
      if (local_98[0xef] != 0.0) {
        local_54 = local_4c;
        FUN_004cf210(&local_54);
      }
      *local_4c = (float)local_80;
      if (local_80 != (float *)0x0) {
        FUN_004cdcf0(local_4c);
      }
      (**(code **)((int)*local_98 + 0xc))();
      pfVar18 = local_4c;
    }
    local_4c = pfVar18;
    if (uStack_bc._2_1_ != '\0') {
      local_58 = (float *)((uint)local_5c ^ 0x80000000);
      local_54 = local_60;
      local_98 = (float *)FUN_009f6570(&local_58,uVar13);
      local_80 = (float *)in_ECX[0x12];
      local_4c = local_98 + 0xef;
      if (local_98[0xef] != 0.0) {
        local_54 = local_4c;
        FUN_004cf210(&local_54);
      }
      *local_4c = (float)local_80;
      if (local_80 != (float *)0x0) {
        FUN_004cdcf0(local_4c);
      }
      (**(code **)((int)*local_98 + 0xc))();
      pfVar18 = (float *)((uint)local_60 ^ 0x80000000);
      local_60 = local_5c;
      local_5c = pfVar18;
      local_80 = (float *)FUN_009f6570(&local_60,uVar13);
      local_4c = (float *)in_ECX[0x12];
      pfVar18 = local_80 + 0xef;
      if (*pfVar18 != 0.0) {
        local_54 = pfVar18;
        FUN_004cf210(&local_54);
      }
      *pfVar18 = (float)local_4c;
      if (local_4c != (float *)0x0) {
        FUN_004cdcf0(pfVar18);
      }
      (**(code **)((int)*local_80 + 0xc))();
    }
    if (((char)local_a0 != '\0') && ((char)local_94 != '\0')) {
      FUN_00a00d10();
    }
  }
  if ((in_ECX[0x12] != 0) && ((char)param_3 == '\0')) {
    uVar7 = FUN_006ac760();
    FUN_009f7930(local_74,uVar7);
    if (((char)local_a0 == '\0') &&
       ((iVar12 = FUN_006ac760(), iVar12 != 0 && ((char)local_94 != '\0')))) {
      FUN_00a00d10();
    }
    if ((local_85 == '\0') && ((local_46 == '\0' || (local_45 == '\0')))) {
      FUN_009f5720(2);
      if ((in_ECX[1] != 0) && (*(int *)(in_ECX[1] + 0x28) == 3)) {
        FUN_009f56c0(10,extraout_ECX_10);
        in_ECX[5] = 0;
        uVar13 = local_78;
        goto LAB_009ffe67;
      }
    }
    else {
      FUN_0041af60(local_3c,7,0xffffffff,0xffffffff,0,0);
      local_8 = 0;
      fVar20 = local_74[1];
      FUN_00499d60();
      local_64 = (float *)(fVar20 * 57.295776);
      local_98 = local_30;
      local_4c = (float *)0x0;
      local_80 = local_38;
      if (local_30 != (float *)0x0) {
        do {
          fVar20 = local_80[(int)local_4c];
          if ((fVar20 == (float)in_ECX[0x12]) ||
             (*(float *)((int)fVar20 + 0x3bc) == (float)in_ECX[0x12])) {
            pfVar18 = *(float **)((int)fVar20 + 0x41c);
            *(undefined1 *)((int)fVar20 + 0x4c0) = 1;
            *(undefined4 *)((int)fVar20 + 0x4c4) = 0;
            local_54 = pfVar18;
            FUN_006827a0();
            *(float **)((int)fVar20 + 0x4c8) = pfVar18;
            if (0.0 <= (float)pfVar18) {
              uVar7 = 0x41000000;
            }
            else {
              uVar7 = 0xc1000000;
            }
            *(undefined4 *)((int)fVar20 + 0x4cc) = uVar7;
            fVar19 = (float)local_54 * 0.017453292;
            FUN_0041d520();
            if (fVar19 <= -0.5) {
              uVar7 = 0xc1200000;
            }
            else {
              uVar7 = 0x453b8000;
            }
            *(undefined4 *)((int)fVar20 + 0x358) = uVar7;
            if ((local_46 != '\0') && (local_45 != '\0')) {
              FUN_009f5a30(&local_60,4,local_74);
              *(float **)((int)fVar20 + 0x34c) = local_60;
              *(float **)((int)fVar20 + 0x350) = local_5c;
              if (*(int *)((int)fVar20 + 0x458) < 8) {
                *(undefined4 *)((int)fVar20 + 0x458) = 8;
              }
            }
          }
          local_4c = (float *)((int)local_4c + 1);
        } while (local_4c < local_98);
      }
      pfVar18 = (float *)in_ECX[0x11];
      local_54 = pfVar18;
      FUN_006827a0();
      if ((float)pfVar18 <= -8.0) {
        pfVar18 = (float *)0xc1000000;
      }
      if (8.0 <= (float)pfVar18) {
        pfVar18 = (float *)0x41000000;
      }
      fVar20 = (float)local_54 + (float)pfVar18;
      if (360.0 < ABS(fVar20)) {
        FUN_00499d20();
      }
      if (fVar20 <= 180.0) {
        if (fVar20 < -180.0) {
          fVar20 = fVar20 + 360.0;
        }
      }
      else {
        fVar20 = fVar20 - 360.0;
      }
      in_ECX[0x11] = (int)fVar20;
      cVar1 = FUN_009f50f0(0x76);
      pfVar18 = local_74;
      if (cVar1 == '\0') {
        if ((char)local_94 == '\0') {
          FUN_009f4280(0x76,2,local_74,0xc0000000);
          if (((local_45 != '\0') && (local_46 != '\0')) &&
             ((((iVar12 = in_ECX[1], iVar12 != 0 && (iVar11 = iVar12, *(int *)(iVar12 + 0x28) == 1))
               || ((iVar11 = 0, iVar12 == 0 || (*(int *)(iVar12 + 0x28) != 3)))) && (iVar11 != 0))))
          {
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x77) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1d8);
            }
            uVar21 = 0xa0083e;
            iVar12 = FUN_0075abe0(iVar11,uVar7,iVar11);
            if (0xf < iVar12) {
              FUN_009f4da0(uVar21,iVar11,pfVar18,0x41000000);
            }
          }
        }
        else {
          FUN_009f52c0(extraout_ECX_11,2,local_74,0);
        }
      }
      local_8 = 0xffffffff;
      if (local_3c[0] == '\0') {
        local_8 = 1;
        FUN_00a648b0(0,0);
        local_8 = 0xffffffff;
      }
    }
  }
  in_ECX[5] = 0;
  uVar13 = local_78;
LAB_009ffe67:
  if ((char)local_94 != '\0') {
    if (in_ECX[0x12] == 0) {
      if (((char)uVar13 != '\0') || (cVar1 = FUN_009f5510(uVar13), cVar1 != '\0')) {
        in_ECX[0xf] = (int)*local_74;
        in_ECX[0x10] = (int)local_74[1];
      }
    }
    else {
      pfVar18 = (float *)(*(float *)(in_ECX[0x12] + 0x41c) * 0.017453292);
      local_54 = pfVar18;
      FUN_0041d540();
      local_4c = pfVar18;
      FUN_0041d520();
      in_ECX[0xf] = (int)local_4c;
      in_ECX[0x10] = (int)local_54;
    }
  }
  ExceptionList = local_10;
  return;
}

