/* Static decompiler output; not original source. Address 0x00618b00 */

void FUN_00618b00(void)

{
  float *pfVar1;
  int *piVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  float *pfVar8;
  byte bVar9;
  int in_ECX;
  int iVar12;
  char *pcVar13;
  int extraout_EDX;
  uint uVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined1 local_68 [44];
  undefined8 local_3c;
  char local_30 [4];
  int local_2c;
  uint local_24;
  undefined1 local_20 [4];
  uint local_1c;
  undefined4 local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  byte bVar10;
  byte bVar11;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6add;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_11 = FUN_00612af0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (*(int *)(in_ECX + 0x30) != 0) {
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined1 *)(in_ECX + 0x171) = 0;
    FUN_00612bb0();
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      iVar12 = *(int *)(in_ECX + 0xd4c);
      if (0 < iVar12) {
        iVar12 = iVar12 + -1;
        *(int *)(in_ECX + 0xd4c) = iVar12;
      }
      if (iVar12 == 0) {
        *(undefined4 *)(in_ECX + 0x30) = 0;
      }
    }
    uVar14 = *(uint *)(in_ECX + 0x30);
    if (uVar14 < 4) {
      if ((uVar14 != 0) && (0 < *(int *)(in_ECX + 0xd88))) {
        if (uVar14 == 1) {
          uVar5 = FUN_006eef60();
          FUN_00428b20(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar5);
          uVar14 = *(uint *)(in_ECX + 0x30);
        }
        *(uint *)(in_ECX + 0x30) = uVar14 + 1;
      }
      ExceptionList = local_10;
      return;
    }
    *(undefined4 *)(in_ECX + 0x30) = 0;
    *(undefined4 *)(in_ECX + 0xd4c) = 0;
    FUN_0040a380("Collide",0);
    ExceptionList = local_10;
    return;
  }
  *(undefined1 *)(in_ECX + 0x171) = 1;
  *(undefined4 *)(in_ECX + 0xd88) = 0;
  if (*(int *)(in_ECX + 0xd4c) < 0) {
    if (local_11 != '\0') {
      FUN_00612bb0();
      *(undefined4 *)(in_ECX + 0x184) = 0;
      if (*(char *)(in_ECX + 0x171) == '\0') {
        *(undefined4 *)(in_ECX + 0xd4c) = 1;
        ExceptionList = local_10;
        return;
      }
    }
    FUN_0041a790(local_30,in_ECX + 0x33c,0x10);
    uVar14 = 0;
    local_8 = 0;
    iVar12 = local_2c;
    if (local_24 != 0) {
      do {
        local_1c = *(uint *)(iVar12 + uVar14 * 4);
        if (((local_1c != 0) && (*(int *)(local_1c + 0x28) == 5)) &&
           (((((((iVar12 = *(int *)(local_1c + 0x2c), iVar12 == 10 ||
                 (((iVar12 == 0x14 || (iVar12 == 0x5a)) || (iVar12 == 0x28)))) ||
                (((iVar12 == 0x1e || (iVar12 == 0x46)) || (iVar12 == 300)))) ||
               ((iVar12 == 0x15e || (iVar12 == 0x45)))) || ((iVar12 == 0x29 || (iVar12 == 0x2a))))
             && ((*(int *)(local_1c + 0x534) == 0 && (*(char *)(local_1c + 0x173) == '\0')))) ||
            ((cVar4 = FUN_006ee340(), iVar12 = local_2c, cVar4 != '\0' &&
             (*(int *)(extraout_EDX + 0x30) != 0)))))) {
          uVar5 = FUN_006eef60();
          FUN_00428b20(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar5);
          *(undefined1 *)(in_ECX + 0x171) = 0;
          local_18 = 0x253;
          FUN_00956780();
          FUN_0092dc30(local_18,0x3f800000,2,0,0x3f800000,0);
          uVar14 = local_1c;
          iVar12 = DAT_00c71678;
          *(undefined4 *)(in_ECX + 0x30) = 1;
          if (1 < *(int *)(iVar12 + 0x26614)) {
            *(undefined4 *)(in_ECX + 0xd4c) = 300;
          }
          local_3c = 0x500000009;
          uVar6 = *(uint *)(local_1c + 0x3ec);
          local_18 = 0x19;
          cVar4 = FUN_006ee340();
          bVar9 = (byte)local_3c;
          bVar10 = (byte)((ulonglong)local_3c >> 0x20);
          bVar11 = (byte)local_18;
          if (cVar4 == '\0') {
LAB_00618e4e:
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            uVar6 = uVar6 >> (bVar9 & 0x1f) ^ uVar6;
            uVar6 = uVar6 << (bVar10 & 0x1f) ^ uVar6;
            uVar6 = uVar6 >> (bVar11 & 0x1f) ^ uVar6;
            local_1c = uVar6;
            if (uVar6 == (uVar6 / 10) * 10) goto LAB_00618e97;
            uVar20 = 1;
            uVar5 = 0;
          }
          else {
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            uVar6 = uVar6 >> (bVar9 & 0x1f) ^ uVar6;
            uVar6 = uVar6 << (bVar10 & 0x1f) ^ uVar6;
            uVar6 = uVar6 >> (bVar11 & 0x1f) ^ uVar6;
            if (uVar6 == (uVar6 / 5) * 5) goto LAB_00618e4e;
LAB_00618e97:
            if (uVar6 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            uVar6 = uVar6 >> (bVar9 & 0x1f) ^ uVar6;
            uVar6 = uVar6 << (bVar10 & 0x1f) ^ uVar6;
            uVar5 = 0x32;
            if (((uVar6 >> (bVar11 & 0x1f) ^ uVar6) & 3) == 0) {
              uVar5 = 0x3c;
            }
            uVar20 = 0;
          }
          FUN_006e30a0(*(undefined4 *)(uVar14 + 0x28),uVar5,uVar20,1,0,0);
          if (local_30[0] != '\0') {
            ExceptionList = local_10;
            return;
          }
          local_8 = 1;
          goto LAB_00618f0d;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < local_24);
    }
    iVar12 = DAT_00c71678;
    if (((*(char *)(in_ECX + 400) != '\0') || (*(int *)(in_ECX + 0xd4c) < -1)) ||
       (cVar4 = FUN_00813360(in_ECX + 0x33c,0xc2c80000), cVar4 == '\0')) {
      *(undefined4 *)(in_ECX + 0x184) = 0;
      fVar17 = 0.5;
      local_1c = *(uint *)(iVar12 + 0x18300);
      iVar12 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
      iVar15 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
      if (((iVar12 < 0) || (*(int *)(local_1c + 0xc) <= iVar12)) ||
         ((iVar15 < 0 || (*(int *)(local_1c + 0x10) <= iVar15)))) {
        FUN_00431310(*(undefined4 *)(in_ECX + 0x410));
      }
      else {
        uVar14 = iVar15 * *(int *)(local_1c + 0xc) + iVar12;
        FUN_00431310(*(undefined4 *)(in_ECX + 0x410));
        if ((uVar14 < 0x1c0) &&
           (piVar2 = *(int **)(local_1c + 0x24 + uVar14 * 4), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 0x10))(1,local_68);
          fVar17 = 0.5;
        }
      }
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * fVar17;
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * fVar17;
      *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
      iVar12 = *(int *)(in_ECX + 0xd4c);
      if (iVar12 < -10) {
        iVar12 = 0x1e;
      }
      *(int *)(in_ECX + 0xd4c) = iVar12;
    }
    *(undefined4 *)(in_ECX + 0x188) = 4;
    if (local_30[0] != '\0') {
      ExceptionList = local_10;
      return;
    }
    local_8 = 2;
LAB_00618f0d:
    FUN_00a648b0(0,0);
    ExceptionList = local_10;
    return;
  }
  FUN_00612bb0();
  if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
    pbVar7 = *(byte **)(in_ECX + 0x7c);
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pcVar13 = "Float";
    do {
      bVar9 = *pbVar7;
      bVar16 = bVar9 < (byte)*pcVar13;
      if (bVar9 != *pcVar13) {
LAB_00618ff0:
        uVar14 = -(uint)bVar16 | 1;
        goto LAB_00618ff5;
      }
      if (bVar9 == 0) break;
      bVar9 = pbVar7[1];
      bVar16 = bVar9 < (byte)pcVar13[1];
      if (bVar9 != pcVar13[1]) goto LAB_00618ff0;
      pbVar7 = pbVar7 + 2;
      pcVar13 = pcVar13 + 2;
    } while (bVar9 != 0);
    uVar14 = 0;
LAB_00618ff5:
    if (uVar14 == 0) goto LAB_00619008;
  }
  FUN_0040a380("Float",0);
LAB_00619008:
  if ((local_11 != '\0') && (1 < *(int *)(in_ECX + 0xd4c))) {
    *(undefined4 *)(in_ECX + 0xd4c) = 1;
  }
  iVar12 = *(int *)(in_ECX + 0xd4c);
  if (0 < iVar12) {
    iVar12 = iVar12 + -1;
    *(int *)(in_ECX + 0xd4c) = iVar12;
  }
  if (((*(float *)(in_ECX + 0x334) != DAT_00c7b640) || (*(float *)(in_ECX + 0x338) != DAT_00c7b644))
     && (iVar12 < 1)) {
    fVar17 = *(float *)(in_ECX + 0x334) * 10.0;
    pfVar1 = (float *)(in_ECX + 0x360);
    *(undefined4 *)(in_ECX + 0xd4c) = 0xffffffff;
    uVar5 = 4;
    if (local_11 != '\0') {
      uVar5 = 0;
    }
    *(undefined4 *)(in_ECX + 0x184) = uVar5;
    *pfVar1 = fVar17;
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) * 10.0;
    fVar19 = *(float *)(*(int *)(in_ECX + 0x410) + 0x360);
    fVar18 = *(float *)(*(int *)(in_ECX + 0x410) + 0x364);
    if (ABS(*(float *)(in_ECX + 0x334)) <= ABS(*(float *)(in_ECX + 0x338))) {
      fVar18 = 0.0;
    }
    else {
      fVar19 = 0.0;
    }
    fVar18 = fVar18 * 0.6 + fVar18 * 0.6 + *(float *)(in_ECX + 0x364);
    fVar17 = fVar19 * 0.6 + fVar19 * 0.6 + fVar17;
    *(float *)(in_ECX + 0x364) = fVar18;
    *pfVar1 = fVar17;
    if (fVar18 * fVar18 + fVar17 * fVar17 < 100.0) {
      pfVar8 = (float *)FUN_00a10030(local_20);
      fVar17 = pfVar8[1];
      *pfVar1 = *pfVar8 * 10.0;
      *(float *)(in_ECX + 0x364) = fVar17 * 10.0;
    }
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f800000;
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(float *)(in_ECX + 0x338) = DAT_00c7b644;
  }
  *(undefined4 *)(in_ECX + 0x188) = 0;
  ExceptionList = local_10;
  return;
}

