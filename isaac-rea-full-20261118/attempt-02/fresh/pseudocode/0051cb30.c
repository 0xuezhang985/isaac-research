/* Static decompiler output; not original source. Address 0x0051cb30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0051cb30(void)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  float *pfVar7;
  float *pfVar8;
  int in_ECX;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  byte *pbVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined4 local_104 [8];
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined8 local_d4;
  float local_cc;
  float local_c8;
  byte *local_c4;
  undefined1 local_c0 [4];
  float local_bc;
  float local_b8;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    uVar4 = FUN_006eef60();
    uVar18 = 0;
    pTVar17 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
    pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_00428b20(0x60,0,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar4);
    iVar5 = __RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    pbVar14 = (byte *)(iVar5 + 0x3bc);
    if (*(int *)(iVar5 + 0x3bc) != 0) {
      local_c4 = pbVar14;
      FUN_004cf210(&local_c4);
    }
    *(int *)pbVar14 = in_ECX;
    FUN_004cdcf0(pbVar14);
    local_e4 = 0;
    uStack_e0 = 0;
    local_dc = 0;
    if ((undefined4 *)(in_ECX + 0x1e4) != local_104) {
      *(undefined4 *)(in_ECX + 500) = 0;
      *(undefined4 *)(in_ECX + 0x1f8) = 0;
      *(undefined4 *)(in_ECX + 0x1fc) = 0;
      *(undefined4 *)(in_ECX + 0x200) = 0;
      *(undefined8 *)(in_ECX + 0x204) = 0;
      *(undefined4 *)(in_ECX + 0x1e4) = 0x3ecccccd;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3e4ccccd;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x3e4ccccd;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x20c) = 0;
    }
    uVar10 = *(uint *)(in_ECX + 0x3ec);
    local_d4 = 0x900000005;
    local_c4 = (byte *)0x7;
    if (uVar10 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar10 = uVar10 >> 5 ^ uVar10;
    uVar10 = (uVar10 >> 7 ^ uVar10) & 3;
    *(uint *)(in_ECX + 0xbc0) = uVar10;
    pbVar14 = *(byte **)(in_ECX + 0x7c);
    local_c4 = (&PTR_s_Head01_00b61570)[uVar10];
    if (pbVar14 != (byte *)0x0) {
      pbVar6 = pbVar14;
      pbVar9 = local_c4;
      if (0xf < *(uint *)(pbVar14 + 0x14)) {
        pbVar6 = *(byte **)pbVar14;
      }
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_0051ccd7:
          uVar10 = -(uint)bVar11 | 1;
          goto LAB_0051ccdc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_0051ccd7;
        pbVar6 = pbVar6 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar10 = 0;
LAB_0051ccdc:
      if ((uVar10 == 0) && ((pbVar14[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0051cd14;
    }
    cVar3 = FUN_0040a5d0(local_c4,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_0051cd14:
  pfVar8 = (float *)(in_ECX + 0x33c);
  pfVar7 = (float *)FUN_00812f50((int)&local_d4 + 4,pfVar8,0x41f00000,0,0x41200000);
  *pfVar8 = *pfVar7;
  *(float *)(in_ECX + 0x340) = pfVar7[1];
  uVar10 = FUN_006eef60();
  if (uVar10 % 10 == 0) {
    iVar5 = FUN_006eef60();
    FUN_006b64d0((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 0.5 + 0.4);
  }
  if (*(int *)(in_ECX + 0xb64) != 8) {
    pfVar7 = (float *)FUN_006bec40((int)&local_d4 + 4,0x41200000);
    local_c8 = *pfVar7 - *pfVar8;
    local_c4 = (byte *)(pfVar7[1] - *(float *)(in_ECX + 0x340));
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      pfVar8 = (float *)FUN_006d82d0((int)&local_d4 + 4);
      local_c8 = *pfVar8 * 100.0;
      local_c4 = (byte *)(pfVar8[1] * 100.0);
    }
    if (((*(int *)(in_ECX + 0xba0) < 1) ||
        (iVar5 = *(int *)(in_ECX + 0xba0) +
                 ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)),
        *(int *)(in_ECX + 0xba0) = iVar5, iVar5 < 1)) && (cVar3 = FUN_006cae60(0,7), cVar3 != '\0'))
    {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
        local_cc = DAT_00c7b644;
      }
      else {
        FUN_006d85a0((int)&local_d4 + 4);
        *(float *)(in_ECX + 0xf20) = local_d4._4_4_;
      }
      *(float *)(in_ECX + 0xf24) = local_cc;
      cVar3 = FUN_0040a5d0((&PTR_s_AttackHead01_00b61580)[*(int *)(in_ECX + 0xbc0)],1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      fVar13 = local_c8;
      if (*(int *)(in_ECX + 0xf1c) != -1) {
        fVar13 = *(float *)(in_ECX + 0xf20);
      }
      *(bool *)(in_ECX + 0x148) = 0.0 < fVar13;
      uVar10 = FUN_006eef60();
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      *(uint *)(in_ECX + 0xba0) = ((uVar10 & 1) + 6) * 7;
    }
    local_cc = *(float *)(in_ECX + 0x36c);
    if (0.01 < ABS(local_cc)) {
      fVar13 = local_c8 * local_c8 + (float)local_c4 * (float)local_c4;
      FUN_00435a50();
      if (ABS(fVar13) <= 0.1) {
        fVar13 = 0.0;
      }
      else {
        fVar13 = 0.13 / fVar13;
      }
      if (local_cc != 0.0) {
        *(float *)(in_ECX + 0x360) =
             (local_c8 * fVar13 * *(float *)(in_ECX + 0x39c)) / local_cc +
             *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             ((float)local_c4 * fVar13 * *(float *)(in_ECX + 0x39c)) / local_cc +
             *(float *)(in_ECX + 0x364);
      }
    }
    goto LAB_0051d2c9;
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
    fVar13 = DAT_00c7b644;
LAB_0051ce35:
    *(float *)(in_ECX + 0xf24) = fVar13;
  }
  else {
    FUN_006d85a0((int)&local_d4 + 4);
    if ((local_d4._4_4_ != DAT_00c7b640) || (local_cc != DAT_00c7b644)) {
      *(float *)(in_ECX + 0xf20) = local_d4._4_4_;
      fVar13 = local_cc;
      goto LAB_0051ce35;
    }
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    cVar3 = FUN_0040add0("Shoot");
    if (cVar3 != '\0') {
      local_c8 = 1.0;
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_c8 = 1.5;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_c8 = 0.5;
      }
      local_c4 = (byte *)0xb2;
      FUN_00956780();
      FUN_0092dc30(local_c4,0x3f800000,2,0,local_c8,0);
      FUN_0043ef30();
      local_bc = local_bc - 20.0;
      local_b8 = local_b8 + 2.0;
      iVar5 = FUN_006be840();
      local_c8 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
      local_c4 = (byte *)(*(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340));
      if (*(int *)(in_ECX + 0xf1c) != -1) {
        local_c8 = *(float *)(in_ECX + 0xf20) * 100.0;
        local_c4 = (byte *)(*(float *)(in_ECX + 0xf24) * 100.0);
      }
      fVar12 = local_c8 * local_c8 + (float)local_c4 * (float)local_c4;
      FUN_00435a50();
      fVar13 = local_c8;
      pbVar14 = local_c4;
      if (0.0 < fVar12) {
        fVar13 = local_c8 * (1.0 / fVar12);
        pbVar14 = (byte *)((float)local_c4 * (1.0 / fVar12));
      }
      local_cc = (float)pbVar14 * 7.0;
      local_d4 = CONCAT44(fVar13 * 7.0,(undefined4)local_d4);
      FUN_006cb2e0((float *)(in_ECX + 0x33c),(int)&local_d4 + 4,2,local_c0);
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0051d2c9;
  }
  cVar3 = FUN_0040a5d0((&PTR_s_Head01_00b61570)[*(int *)(in_ECX + 0xbc0)],1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 4;
LAB_0051d2c9:
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.93;
  return;
}

