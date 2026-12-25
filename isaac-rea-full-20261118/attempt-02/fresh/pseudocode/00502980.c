/* Static decompiler output; not original source. Address 0x00502980 */

void FUN_00502980(void)

{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_ECX;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_5c [8];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_5;
  
  uVar2 = 4;
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  if ((*(uint *)(in_ECX + 0x168) & 0x20000100) == 0) {
    uVar2 = 2;
  }
  *(undefined4 *)(in_ECX + 0x188) = uVar2;
  iVar8 = *(int *)(in_ECX + 0xb64);
  if (iVar8 == 0) {
    local_3c = 0;
    uStack_38 = 0;
    local_34 = 0;
    if ((undefined4 *)(in_ECX + 0x1e4) != local_5c) {
      *(undefined4 *)(in_ECX + 0x1e4) = 0x3f666666;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f666666;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x3f666666;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined8 *)(in_ECX + 0x204) = 0;
      builtin_strncpy((char *)(in_ECX + 500),"fff?",4);
      builtin_strncpy((char *)(in_ECX + 0x1f8),"fff?",4);
      *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x200) = 0x3e99999a;
      *(undefined4 *)(in_ECX + 0x20c) = 0;
    }
    *(uint *)(in_ECX + 0xbc0) = (*(uint *)(in_ECX + 0x3ec) & 1) * 2 + -1;
  }
  else {
    if (iVar8 == 3) {
      iVar8 = FUN_006eef60();
      local_20 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 20.0 + 110.0;
      iVar8 = FUN_006eef60();
      local_1c = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 20.0 + 110.0;
      if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0) {
        iVar8 = FUN_006be840();
        local_18 = *(float *)(iVar8 + 0x360);
        local_14 = *(float *)(iVar8 + 0x364);
        fVar11 = *(float *)(in_ECX + 0x340) - *(float *)(iVar8 + 0x340);
        fVar9 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar8 + 0x33c);
        fVar11 = fVar11 * fVar11 + fVar9 * fVar9;
        FUN_00435a50();
        local_18 = local_18 * 0.1 * fVar11 + *(float *)(iVar8 + 0x33c);
        local_14 = local_14 * 0.1 * fVar11 + *(float *)(iVar8 + 0x340);
      }
      else {
        pfVar5 = (float *)FUN_006bec40(local_30,0);
        local_18 = *pfVar5;
        local_14 = pfVar5[1];
      }
      local_c = local_14 - *(float *)(in_ECX + 0x340);
      local_10 = local_18 - *(float *)(in_ECX + 0x33c);
      fVar11 = local_c * local_c + local_10 * local_10;
      FUN_00435a50();
      local_10 = local_10 / fVar11;
      local_c = local_c / fVar11;
      if (local_20 * 1.33 <= fVar11) {
        fVar9 = (float)*(int *)(in_ECX + 0xbc0) * 90.0 * 0.017453292;
        local_24 = fVar9;
        FUN_0041d540();
        fVar11 = local_24;
        local_28 = fVar9;
        FUN_0041d520();
        fVar9 = (local_28 * local_c + fVar11 * local_10) * local_1c +
                local_c * local_20 + *(float *)(in_ECX + 0x340);
        fVar11 = (local_28 * local_10 - fVar11 * local_c) * local_1c +
                 local_10 * local_20 + *(float *)(in_ECX + 0x33c);
      }
      else {
        fVar9 = local_1c * local_1c + local_20 * local_20;
        FUN_00435a50();
        fVar11 = fVar9 * local_10 + *(float *)(in_ECX + 0x33c);
        fVar9 = fVar9 * local_c + *(float *)(in_ECX + 0x340);
      }
      *(float *)(in_ECX + 0x334) = fVar11;
      *(float *)(in_ECX + 0x338) = fVar9;
      local_1c = *(float *)(in_ECX + 0x33c);
      *(float *)(in_ECX + 3000) = local_1c;
      local_c = *(float *)(in_ECX + 0x340);
      *(float *)(in_ECX + 0xbbc) = local_c;
      local_10 = *(float *)(in_ECX + 0x334);
      local_28 = local_10 - *(float *)(in_ECX + 0x33c);
      local_2c = *(float *)(in_ECX + 0x338);
      local_20 = local_2c - *(float *)(in_ECX + 0x340);
      fVar11 = 1.5707964;
      FUN_0041d540();
      fVar9 = 1.5707964;
      local_24 = fVar11;
      FUN_0041d520();
      fVar12 = local_28 * local_24 - local_20 * fVar9;
      fVar10 = local_20 * local_24 + local_28 * fVar9;
      fVar11 = (local_2c - local_c) * 0.75 + local_c;
      fVar9 = (local_10 - local_1c) * 0.75 + local_1c;
      if ((local_14 - *(float *)(in_ECX + 0x340)) * fVar10 +
          (local_18 - *(float *)(in_ECX + 0x33c)) * fVar12 <= 0.0) {
        fVar11 = fVar11 + fVar10;
        fVar9 = fVar9 + fVar12;
      }
      else {
        fVar11 = fVar11 - fVar10;
        fVar9 = fVar9 - fVar12;
      }
      *(float *)(in_ECX + 0xbb0) = fVar9;
      *(float *)(in_ECX + 0xbb4) = fVar11;
      pcVar6 = *(char **)(in_ECX + 0x7c);
      if (pcVar6 == (char *)0x0) {
        pcVar6 = "";
      }
      else if (0xf < *(uint *)(pcVar6 + 0x14)) {
        pcVar6 = *(char **)pcVar6;
      }
      iVar8 = strncmp(pcVar6,"Swing",5);
      local_5 = iVar8 == 0;
      pcVar6 = "SwingLeft";
      if (*(float *)(in_ECX + 0x33c) < *(float *)(in_ECX + 0x334) ||
          *(float *)(in_ECX + 0x33c) == *(float *)(in_ECX + 0x334)) {
        pcVar6 = "SwingRight";
      }
      cVar1 = FUN_0040a5d0(pcVar6,1);
      if (cVar1 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      cVar1 = FUN_0040aaf0("HeadLook",1);
      if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
        FUN_00408e00();
      }
      if ((local_5 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) {
        FUN_00408e00();
      }
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      *(int *)(in_ECX + 0xbc0) = -*(int *)(in_ECX + 0xbc0);
      *(undefined4 *)(in_ECX + 0xc34) = 0;
      goto LAB_0050318c;
    }
    if (iVar8 != 4) goto LAB_0050318c;
    pfVar5 = (float *)(in_ECX + 0xc34);
    fVar11 = *(float *)(in_ECX + 0x39c) * 0.035 + *pfVar5;
    *pfVar5 = fVar11;
    *(float *)(in_ECX + 0x350) = 9.0 - (fVar11 - 0.5) * 9.0 * (fVar11 - 0.5) * 4.0;
    if ((*(float *)(in_ECX + 0x334) != DAT_00c7b640) || (*(float *)(in_ECX + 0x338) != DAT_00c7b644)
       ) {
      fVar11 = fVar11 * 3.1415927;
      FUN_0041d540();
      local_20 = *(float *)(in_ECX + 0xbb4);
      fVar9 = *(float *)(in_ECX + 0xbbc) - local_20;
      local_1c = (1.0 - fVar11) * 0.5;
      FUN_00499d60();
      local_18 = fVar9 * 57.295776;
      fVar9 = *(float *)(in_ECX + 0xbb0) - *(float *)(in_ECX + 3000);
      fVar11 = *(float *)(in_ECX + 0xbb4) - *(float *)(in_ECX + 0xbbc);
      fVar11 = fVar11 * fVar11 + fVar9 * fVar9;
      FUN_00435a50();
      fVar10 = *(float *)(in_ECX + 0xbb0) - *(float *)(in_ECX + 0x334);
      fVar9 = *(float *)(in_ECX + 0xbb4) - *(float *)(in_ECX + 0x338);
      fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
      local_14 = fVar11;
      FUN_00435a50();
      local_c = fVar9;
      FUN_00499d60();
      fVar11 = local_18;
      FUN_006827a0();
      local_c = (local_c - local_14) * local_1c + local_14;
      fVar11 = (fVar11 * local_1c + local_18) * 0.017453292;
      local_20 = fVar11;
      FUN_0041d540();
      local_1c = (fVar11 * local_c + *(float *)(in_ECX + 0xbb0)) - *(float *)(in_ECX + 0x33c);
      fVar11 = local_20;
      FUN_0041d520();
      *(float *)(in_ECX + 0x360) = local_1c;
      *(float *)(in_ECX + 0x364) =
           (fVar11 * local_c + *(float *)(in_ECX + 0xbb4)) - *(float *)(in_ECX + 0x340);
      if (*(char *)(in_ECX + 400) != '\0') {
        *(float *)(in_ECX + 0x334) = DAT_00c7b640;
        *(float *)(in_ECX + 0x338) = DAT_00c7b644;
        local_20 = 0.8;
        pfVar3 = &local_20;
        if (0.8 < *pfVar5 || *pfVar5 == 0.8) {
          pfVar3 = pfVar5;
        }
        *pfVar5 = *pfVar3;
      }
    }
    fVar11 = *pfVar5;
    if (0.8 < fVar11) {
      iVar8 = *(int *)(in_ECX + 0x7c);
      if (iVar8 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar8 + 0x30);
      }
      local_20 = (float)(iVar4 + -10);
      local_1c = fVar11;
      iVar4 = FUN_0040a780();
      fVar11 = local_1c;
      if ((iVar4 < (int)local_20) && (fVar11 = *pfVar5, iVar8 != 0)) {
        FUN_00408e00();
        fVar11 = *pfVar5;
      }
    }
    if (fVar11 <= 1.0) goto LAB_0050318c;
    *(undefined4 *)(in_ECX + 0x350) = 0;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
LAB_0050318c:
  if (0 < *(int *)(in_ECX + 0xbc4)) {
    *(int *)(in_ECX + 0xbc4) = *(int *)(in_ECX + 0xbc4) + -1;
  }
  if ((*(int *)(in_ECX + 0x7c) != 0) &&
     (puVar7 = (undefined4 *)FUN_0040ace0("HeadPos"), puVar7 != (undefined4 *)0x0)) {
    iVar8 = FUN_0040b220(1);
    *(undefined4 *)(iVar8 + 0x40) = *puVar7;
    *(undefined4 *)(iVar8 + 0x44) = puVar7[1];
    iVar8 = FUN_0040b220(1);
    *(undefined4 *)(iVar8 + 0x34) = puVar7[4];
    *(undefined4 *)(iVar8 + 0x38) = puVar7[5];
    local_2c = (float)puVar7[0x11];
    iVar8 = FUN_0040b220(1);
    *(float *)(iVar8 + 0x3c) = local_2c;
    iVar8 = FUN_006be840();
    local_20 = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340);
    local_1c = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar9 = local_20 * local_20 + local_1c * local_1c;
    FUN_00435a50();
    fVar11 = local_20;
    if (0.0 < fVar9) {
      fVar11 = local_20 * (1.0 / fVar9);
    }
    if (fVar11 < 0.924) {
      if (*(int *)(in_ECX + 0x9c) != 0) {
        if (0.0 <= fVar11) {
          FUN_00408e00();
          return;
        }
        FUN_00408e00();
      }
    }
    else if (*(int *)(in_ECX + 0x9c) != 0) {
      FUN_00408e00();
      return;
    }
  }
  return;
}

