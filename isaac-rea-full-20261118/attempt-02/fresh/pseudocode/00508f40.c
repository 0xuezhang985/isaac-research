/* Static decompiler output; not original source. Address 0x00508f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00508f40(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int in_ECX;
  float *extraout_ECX;
  uint uVar10;
  float fVar11;
  float fVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 local_218 [8];
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  undefined4 *local_1bc;
  undefined1 local_1b8 [4];
  undefined4 local_1b4;
  undefined4 local_1ac;
  undefined1 local_110 [20];
  undefined4 local_fc;
  uint local_b8;
  uint local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int aiStack_3c [7];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af41c5;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  aiStack_3c[6] = uVar2;
  if ((*(int *)(in_ECX + 0x28) == 10) && (*(int *)(in_ECX + 0x2c) == 3)) {
    puStack_20 = &stack0xfffffffc;
    uVar2 = FUN_004da590();
    ExceptionList = local_1c;
    return uVar2;
  }
  if ((0.0 < *(float *)(in_ECX + 0x14)) &&
     (puVar3 = *(undefined4 **)(in_ECX + 8), puVar3 != *(undefined4 **)(in_ECX + 0xc))) {
    do {
      if (puVar3[6] == *(int *)(in_ECX + 0x28)) {
        *puVar3 = 0;
      }
      puVar3 = puVar3 + 0xe;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0xc));
  }
  puVar15 = &stack0xfffffffc;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    iVar4 = *(int *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    if (iVar4 == 0x12e) {
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 1;
      *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) | 8;
      *(undefined1 *)(in_ECX + 0x3b0) = 1;
      puVar15 = &stack0xfffffffc;
    }
    else {
      puVar15 = &stack0xfffffffc;
      if ((iVar4 != 0xd0) && (puVar15 = &stack0xfffffffc, iVar4 != 0x101)) {
        if ((iVar4 == 10) && (*(int *)(in_ECX + 0x2c) == 2)) {
          puStack_20 = &stack0xfffffffc;
          FUN_0040a940(&DAT_00b5fed4,0);
          puVar15 = puStack_20;
        }
        else {
          cVar1 = FUN_0040aaf0(&DAT_00b5fed4,1);
          puVar15 = puStack_20;
          if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
            FUN_00408e00();
            puVar15 = puStack_20;
          }
        }
      }
    }
    puStack_20 = puVar15;
    if ((*(int *)(in_ECX + 0x28) == 0xd0) && (*(int *)(in_ECX + 0x2c) == 2)) {
      *(undefined1 *)(in_ECX + 0xb8) = 1;
      FUN_0040a940(&DAT_00b60d60,0);
    }
    cVar1 = FUN_0040a5d0("WalkVert",1);
    if (((cVar1 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    puVar15 = puStack_20;
    if (*(int *)(in_ECX + 0x28) == 0xfc) {
      local_1f8 = 0;
      uStack_1f4 = 0;
      local_1f0 = 0;
      if ((undefined4 *)(in_ECX + 0x1e4) != local_218) {
        *(undefined4 *)(in_ECX + 500) = 0;
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        *(undefined4 *)(in_ECX + 0x1fc) = 0;
        *(undefined4 *)(in_ECX + 0x200) = 0;
        *(undefined8 *)(in_ECX + 0x204) = 0;
        *(undefined4 *)(in_ECX + 0x1e4) = 0x3dcccccd;
        *(undefined4 *)(in_ECX + 0x1e8) = 0;
        *(undefined4 *)(in_ECX + 0x1ec) = 0;
        *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x20c) = 0;
      }
    }
    else if (*(int *)(in_ECX + 0x28) == 0x12e) {
      *(undefined4 *)(in_ECX + 0x188) = 2;
      puVar3 = (undefined4 *)FUN_00407170();
      if ((undefined4 *)(in_ECX + 0x1e4) != puVar3) {
        uVar5 = puVar3[1];
        uVar6 = puVar3[2];
        uVar16 = puVar3[3];
        *(undefined4 *)(in_ECX + 0x1e4) = *puVar3;
        *(undefined4 *)(in_ECX + 0x1e8) = uVar5;
        *(undefined4 *)(in_ECX + 0x1ec) = uVar6;
        *(undefined4 *)(in_ECX + 0x1f0) = uVar16;
        uVar5 = puVar3[5];
        uVar6 = puVar3[6];
        uVar16 = puVar3[7];
        *(undefined4 *)(in_ECX + 500) = puVar3[4];
        *(undefined4 *)(in_ECX + 0x1f8) = uVar5;
        *(undefined4 *)(in_ECX + 0x1fc) = uVar6;
        *(undefined4 *)(in_ECX + 0x200) = uVar16;
        *(undefined8 *)(in_ECX + 0x204) = *(undefined8 *)(puVar3 + 8);
        *(undefined4 *)(in_ECX + 0x20c) = puVar3[10];
      }
      *(undefined4 *)(in_ECX + 500) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1f8) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
      uVar10 = FUN_006eef60();
      *(uint *)(in_ECX + 0xbc0) = uVar10 % 0x3c + 0x5a;
      puVar15 = puStack_20;
      if (((*(int *)(in_ECX + 0x2c) == 10) &&
          (FUN_0040a940("HeadIdle",0), puVar15 = puStack_20, *(int *)(in_ECX + 0x7c) != 0)) &&
         (local_1bc = (undefined4 *)FUN_0040ac70(2), puVar15 = puStack_20,
         local_1bc != (undefined4 *)0x0)) {
        iVar4 = FUN_0040b220(1);
        *(undefined4 *)(iVar4 + 0x40) = *local_1bc;
        *(undefined4 *)(iVar4 + 0x44) = local_1bc[1];
        iVar4 = FUN_0040b220(1);
        *(undefined4 *)(iVar4 + 0x34) = local_1bc[4];
        *(undefined4 *)(iVar4 + 0x38) = local_1bc[5];
        puVar15 = puStack_20;
      }
    }
  }
  puStack_20 = puVar15;
  if (((*(int *)(in_ECX + 0x28) == 0xd0) && (*(int *)(in_ECX + 0x2c) == 2)) &&
     ((*(int *)(in_ECX + 0x7c) != 0 &&
      (((puVar3 = (undefined4 *)FUN_0040ace0("FirePos"), puVar3 != (undefined4 *)0x0 &&
        (*(char *)(puVar3 + 3) != '\0')) && (iVar4 = FUN_0040b430(&DAT_00b60d60), iVar4 != 0)))))) {
    *(undefined4 *)(iVar4 + 0x40) = *puVar3;
    *(undefined4 *)(iVar4 + 0x44) = puVar3[1];
    *(undefined4 *)(iVar4 + 0x34) = puVar3[4];
    *(undefined4 *)(iVar4 + 0x38) = puVar3[5];
  }
  uVar10 = *(uint *)(in_ECX + 0xb64);
  if (uVar10 == 0) {
    ExceptionList = local_1c;
    return 0;
  }
  if (*(char *)(in_ECX + 0x173) != '\0') {
    if (*(float *)(in_ECX + 0x380) <= -25.0) {
      ExceptionList = local_1c;
      return uVar10;
    }
    uVar2 = FUN_006eef60();
    if ((uVar2 & 1) != 0) {
      ExceptionList = local_1c;
      return uVar2;
    }
    uVar2 = *(uint *)(in_ECX + 0x28);
    if (uVar2 == 10) {
      uVar2 = FUN_006eef60();
      if ((uVar2 % 3 == 0) && (*(int *)(in_ECX + 0x2c) != 2)) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      FUN_006c0f30(0xb,uVar5,0,0xffffffff);
      *(undefined1 *)(in_ECX + 0x173) = 0;
      uVar2 = FUN_006eef60();
      *(uint *)(in_ECX + 0x380) = *(uint *)(in_ECX + 900);
      *(uint *)(in_ECX + 0xba0) = uVar2 % 0x14 + 0x14;
      ExceptionList = local_1c;
      return *(uint *)(in_ECX + 900);
    }
    if (uVar2 == 0xd0) {
      uVar2 = *(uint *)(in_ECX + 0x2c);
      if (uVar2 == 1) {
        FUN_006c0f30(0xd2,0,0,0xffffffff);
        *(undefined1 *)(in_ECX + 0x173) = 0;
        *(uint *)(in_ECX + 0x380) = *(uint *)(in_ECX + 900);
        ExceptionList = local_1c;
        return *(uint *)(in_ECX + 900);
      }
      if (uVar2 != 2) {
        ExceptionList = local_1c;
        return uVar2;
      }
      uVar5 = FUN_006eef60();
      uVar2 = FUN_00428b20(0x21,10,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar5);
      *(undefined4 *)(uVar2 + 0x334) = *(undefined4 *)(uVar2 + 0x33c);
      *(undefined4 *)(uVar2 + 0x338) = *(undefined4 *)(uVar2 + 0x340);
      ExceptionList = local_1c;
      return uVar2;
    }
    if (uVar2 != 0x101) {
      ExceptionList = local_1c;
      return uVar2;
    }
    if (*(int *)(in_ECX + 0x2c) != 0) {
      ExceptionList = local_1c;
      return 0x101;
    }
    FUN_006c0f30(0xd0,0,0,0xffffffff);
    *(undefined1 *)(in_ECX + 0x173) = 0;
    *(uint *)(in_ECX + 0x380) = *(uint *)(in_ECX + 900);
    ExceptionList = local_1c;
    return *(uint *)(in_ECX + 900);
  }
  iVar4 = *(int *)(in_ECX + 0x28);
  if ((iVar4 == 0xd0) || (iVar4 == 0x101)) {
    if (uVar10 == 4) {
      if (*(int *)(in_ECX + 0x410) < 100) {
        *(int *)(in_ECX + 0x410) =
             *(int *)(in_ECX + 0x410) +
             ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
      }
      iVar4 = FUN_006be840(uVar2);
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        cVar1 = FUN_006d7d60(iVar4);
        if (((cVar1 == '\0') ||
            (fVar11 = *(float *)(iVar4 + 0x33c) - *(float *)(in_ECX + 0x33c),
            fVar12 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340),
            40000.0 <= fVar12 * fVar12 + fVar11 * fVar11)) ||
           (uVar2 = FUN_006eef60(), uVar2 % 0x78 != 0)) goto LAB_00509511;
      }
      else {
        cVar1 = FUN_006d8260(9);
        if (cVar1 == '\0') {
          FUN_006d85a0(&local_1cc);
          cVar1 = FUN_00a10630(&DAT_00c7b640);
          if (cVar1 == '\0') goto LAB_00509511;
        }
      }
      if (99 < *(int *)(in_ECX + 0x410)) {
        FUN_006d6ba0(0xa7,0x3f800000,5,0,0x3f800000);
        fVar11 = *(float *)(in_ECX + 0x360);
        fVar12 = *(float *)(in_ECX + 0x364);
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        if ((ABS(fVar12) < ABS(fVar11)) && (0.01 < fVar11 * fVar11 + fVar12 * fVar12)) {
          FUN_0040a380("AttackHori",0);
          *(bool *)(in_ECX + 0x148) =
               *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
          uVar2 = FUN_006d9050(1);
          ExceptionList = local_1c;
          return uVar2;
        }
        FUN_0040a380("AttackVert",0);
        uVar2 = FUN_006d9050(1);
        ExceptionList = local_1c;
        return uVar2;
      }
    }
    else if (uVar10 == 8) {
      uVar2 = FUN_006d9050(0);
      if ((*(int *)(in_ECX + 0x28) == 0x101) && (*(int *)(in_ECX + 0x2c) == 0)) {
        cVar1 = FUN_0040b030("Target");
        if (cVar1 != '\0') {
          iVar4 = FUN_006be840();
          local_1c4 = *(float *)(iVar4 + 0x33c) - *(float *)(in_ECX + 0x33c);
          local_1c0 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340);
          puVar3 = (undefined4 *)FUN_00a10030(&local_1cc);
          *(undefined4 *)(in_ECX + 0x334) = *puVar3;
          *(undefined4 *)(in_ECX + 0x338) = puVar3[1];
        }
        cVar1 = FUN_0040b030("Shoot");
        if (((cVar1 != '\0') && (*(int *)(in_ECX + 0xf1c) != -1)) &&
           (cVar1 = FUN_00a10630(&DAT_00c7b640), cVar1 != '\0')) {
          puVar3 = (undefined4 *)FUN_00a10030(&local_1d4);
          *(undefined4 *)(in_ECX + 0x334) = *puVar3;
          *(undefined4 *)(in_ECX + 0x338) = puVar3[1];
        }
        uVar2 = FUN_0040b090("Shoot");
        if (((char)uVar2 != '\0') && (uVar2 = FUN_0040b090(&DAT_00b1d6f4), (char)uVar2 == '\0')) {
          iVar4 = *(int *)(in_ECX + 0x410);
          if (iVar4 == 0) {
            local_1bc = (undefined4 *)0xd4;
            FUN_00956780();
            FUN_0092dc30(local_1bc,0x3f333333,2,0,0x3f800000,0);
            local_1bc = (undefined4 *)0x25;
            FUN_00956780();
            FUN_0092dc30(local_1bc,0x3f800000,2,0,0x3f800000,0);
            iVar4 = *(int *)(in_ECX + 0x410);
          }
          local_1c0 = (float)iVar4 * 25.0 * *(float *)(in_ECX + 0x338) + *(float *)(in_ECX + 0x340);
          local_1c4 = (float)iVar4 * 25.0 * *(float *)(in_ECX + 0x334) + *(float *)(in_ECX + 0x33c);
          uVar5 = FUN_006eef60();
          piVar8 = (int *)FUN_00428b20(1000,0x17,&local_1c4,&DAT_00c7b640,in_ECX,0,uVar5);
          iVar4 = *(int *)(in_ECX + 0x410);
          piVar8[0x117] = 0xf;
          piVar8[0x118] = 0xf;
          local_1bc = (undefined4 *)((float)iVar4 * 0.07 + 0.9);
          piVar8[0x39] = (int)local_1bc;
          piVar8[0x3a] = (int)local_1bc;
          (**(code **)(*piVar8 + 0xc))();
          cVar1 = FUN_00813360(&local_1c4,0);
          if (cVar1 != '\0') {
            iVar4 = FUN_006eef60();
            aiStack_3c[3] = 0x3da3d70a;
            aiStack_3c[4] = 0x3f000000;
            aiStack_3c[5] = 0x3c23d70a;
            local_1e4 = 0;
            local_1dc = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                        2.3283064e-10;
            local_1d8 = local_1dc * *(float *)(in_ECX + 0x338);
            local_1dc = local_1dc * *(float *)(in_ECX + 0x334);
            local_1d8 = local_1d8 + local_1d8;
            local_1dc = local_1dc + local_1dc;
            local_40 = 0;
            aiStack_3c[0] = 0;
            aiStack_3c[1] = 0;
            aiStack_3c[2] = 0;
            local_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0x3f800000;
            iVar4 = FUN_006eef60();
            local_1e0 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                        2.3283064e-10 * -16.0;
            local_1cc = local_1c4 - *(float *)(in_ECX + 0x334) * 5.0;
            local_1c8 = local_1c0 - *(float *)(in_ECX + 0x338) * 5.0;
            iVar4 = FUN_006d7cf0(&local_1e4,&local_50,&local_1dc);
            iVar7 = FUN_006eef60();
            *(float *)(iVar4 + 0xec) =
                 (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 360.0;
            uVar5 = FUN_006eef60();
            piVar8 = (int *)FUN_00428b20(1000,7,&local_1c4,&DAT_00c7b640,0,0,uVar5);
            aiStack_3c[3] = 0x3da3d70a;
            piVar8[0xdd] = (int)local_1bc;
            piVar8[0xde] = (int)local_1bc;
            local_40 = 0;
            aiStack_3c[0] = 0;
            aiStack_3c[1] = 0;
            aiStack_3c[2] = 0;
            local_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0x3f000000;
            aiStack_3c[4] = 0x3f000000;
            aiStack_3c[5] = 0x3c23d70a;
            (**(code **)(*piVar8 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
            (**(code **)(*piVar8 + 0xc))();
          }
          uVar2 = (uint)*(float *)(in_ECX + 0x3a0);
          *(int *)(in_ECX + 0x410) =
               *(int *)(in_ECX + 0x410) + ((int)*(float *)(in_ECX + 0x3a4) - uVar2);
        }
LAB_00509e31:
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_00509e54;
      }
      else if (*(int *)(in_ECX + 0x7c) != 0) {
        uVar2 = FUN_0040add0("Shoot");
        if ((char)uVar2 != '\0') {
          if (*(int *)(in_ECX + 0x28) == 0x101) {
            local_1bc = (undefined4 *)0xd5;
            FUN_00956780();
            FUN_0092dc30(local_1bc,0x3f800000,2,0,0x3f800000,0);
            FUN_0043ef30();
            local_b8 = local_b8 | 3;
            local_fc = 0x3fc00000;
            iVar4 = FUN_006be840();
            local_1c4 = *(float *)(iVar4 + 0x33c) - *(float *)(in_ECX + 0x33c);
            local_1c0 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340);
            if ((*(int *)(in_ECX + 0xf1c) != -1) &&
               (cVar1 = FUN_00a10630(&DAT_00c7b640), cVar1 != '\0')) {
              local_1c4 = *extraout_ECX;
              local_1c0 = extraout_ECX[1];
            }
            puVar15 = local_110;
            uVar6 = 0;
            uVar5 = FUN_00a10100(&local_1cc,0x40e00000);
            uVar2 = FUN_006cb2e0((float *)(in_ECX + 0x33c),uVar5,uVar6,puVar15);
          }
          else {
            iVar4 = in_ECX + 0x33c;
            FUN_00704360(iVar4,0x42f00000,in_ECX,1,0);
            uVar2 = *(uint *)(in_ECX + 0x2c);
            if (uVar2 == 1) {
              uVar5 = FUN_0043ef30();
              local_1cc = 8.0;
              local_1c8 = 6.0;
              uVar2 = FUN_006cb2e0(iVar4,&local_1cc,9,uVar5);
            }
            else if (uVar2 == 2) {
              uVar5 = FUN_006eef60();
              uVar2 = FUN_00428b20(0x21,10,iVar4,&DAT_00c7b640,in_ECX,0,uVar5);
              *(undefined4 *)(uVar2 + 0x334) = *(undefined4 *)(uVar2 + 0x33c);
              *(undefined4 *)(uVar2 + 0x338) = *(undefined4 *)(uVar2 + 0x340);
            }
          }
        }
        goto LAB_00509e31;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      *(undefined4 *)(in_ECX + 0x410) = 0;
LAB_00509e54:
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.4;
      ExceptionList = local_1c;
      return uVar2;
    }
  }
  else if ((iVar4 == 0x11c) && (uVar10 == 8)) {
    FUN_006d9050(0);
    cVar1 = FUN_0040add0("Shoot");
    if (cVar1 != '\0') {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        iVar4 = FUN_006be840();
        local_1c4 = *(float *)(iVar4 + 0x33c) - *(float *)(in_ECX + 0x33c);
        local_1c0 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340);
      }
      else {
        local_1c4 = *(float *)(in_ECX + 0xf20);
        local_1c0 = *(float *)(in_ECX + 0xf24);
      }
      uVar5 = FUN_0043ef30();
      uVar6 = FUN_00a10100(&local_1cc,0x40e00000);
      FUN_006cb2e0(in_ECX + 0x33c,uVar6,0,uVar5);
    }
    if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      FUN_0040abf0(&DAT_00b5fed4,0);
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.4;
  }
LAB_00509511:
  if ((*(int *)(in_ECX + 0x28) != 0x12e) || (iVar4 = 0x12e, *(int *)(in_ECX + 0xb64) != 0x10)) {
    aiStack_3c[4] = 0;
    aiStack_3c[5] = 0xf;
    aiStack_3c[0] = 0;
    FUN_0040ccd0("WalkVert",8);
    local_14 = 0;
    local_58 = 0;
    local_54 = 0xf;
    local_68[0] = 0;
    FUN_0040ccd0("WalkHori",8);
    local_14._0_1_ = 1;
    FUN_006c1330(local_68,aiStack_3c,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_54) {
      uVar10 = local_54 + 1;
      uVar2 = local_68[0];
      if (0xfff < uVar10) {
        uVar2 = *(uint *)(local_68[0] - 4);
        uVar10 = local_54 + 0x24;
        if (0x1f < (local_68[0] - uVar2) - 4) goto LAB_0050961d;
      }
      FUN_00aef15c(uVar2,uVar10);
    }
    local_14 = -1;
    local_58 = 0;
    local_54 = 0xf;
    local_68[0] = local_68[0] & 0xffffff00;
    if (0xf < (uint)aiStack_3c[5]) {
      uVar2 = aiStack_3c[5] + 1;
      iVar4 = aiStack_3c[0];
      if (0xfff < uVar2) {
        iVar4 = *(int *)(aiStack_3c[0] + -4);
        uVar2 = aiStack_3c[5] + 0x24;
        if (0x1f < (aiStack_3c[0] - iVar4) - 4U) {
LAB_0050961d:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar2);
    }
    iVar4 = *(int *)(in_ECX + 0x28);
  }
  *(undefined4 *)(in_ECX + 0xc34) = 0x3f19999a;
  if ((iVar4 == 0xd0) || (iVar4 == 0x101)) {
    *(undefined4 *)(in_ECX + 0xc34) = 0x3e99999a;
    if ((iVar4 == 0xd0) && (*(int *)(in_ECX + 0x2c) == 2)) {
      *(undefined4 *)(in_ECX + 0xc34) = 0x3ea8f5c3;
    }
  }
  else if (iVar4 == 0x12e) {
    if (*(int *)(in_ECX + 0x2c) == 10) {
      *(undefined4 *)(in_ECX + 0xc34) = 0x3ef5c290;
    }
  }
  else if (iVar4 == 0xfc) {
    *(undefined4 *)(in_ECX + 0xc34) = 0x3f666667;
  }
  else if ((*(int *)(in_ECX + 0x2c) == 1) || (iVar4 == 0x11c)) {
    *(undefined4 *)(in_ECX + 0xc34) = 0x3efef9db;
  }
  else if (*(int *)(in_ECX + 0x2c) == 2) {
    *(undefined4 *)(in_ECX + 0xc34) = 0x3f0c3c9f;
    FUN_0040a940(&DAT_00b5fed4,0);
  }
  else {
    iVar4 = FUN_0040ac50();
    if (0 < iVar4) {
      *(undefined4 *)(in_ECX + 0xc34) = 0x3f3851ec;
    }
  }
  if ((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) {
    local_1bc = *(undefined4 **)(in_ECX + 0xc34);
    uVar5 = 900;
    if (*(int *)(in_ECX + 0x28) == 0x12e) {
      uVar5 = 100;
    }
    uVar6 = FUN_006bec40(&local_1cc,0);
    FUN_007e33c0(uVar6,local_1bc,uVar5,1);
  }
  else {
    iVar4 = FUN_006be840();
    local_1cc = *(float *)(iVar4 + 0x33c);
    local_1c8 = *(float *)(iVar4 + 0x340);
    FUN_007e4940(&local_1cc,0);
    fVar11 = *(float *)(in_ECX + 0x36c) * 0.8;
    *(float *)(in_ECX + 0x36c) = fVar11;
    if (((*(int *)(in_ECX + 0x28) == 0xd0) || (*(int *)(in_ECX + 0x28) == 0x101)) &&
       (0 < *(int *)(in_ECX + 0xb50))) {
      *(float *)(in_ECX + 0x36c) = fVar11 * 0.8;
    }
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    uVar5 = FUN_006be840();
    uVar2 = FUN_006d7d60(uVar5);
    if (((char)uVar2 != '\0') && (*(char *)(in_ECX + 0xb40) != '\0')) {
      uVar10 = FUN_006eef60();
      uVar2 = uVar10 / 3;
      if (uVar10 % 3 == 0) goto LAB_0050a077;
    }
  }
  else {
    cVar1 = FUN_006d8290(10);
    uVar2 = 0;
    if (cVar1 != '\0') {
LAB_0050a077:
      iVar4 = *(int *)(in_ECX + 0x28);
      if ((iVar4 == 0xd0) || (iVar4 == 0x101)) {
        fVar11 = 1.0;
        uVar6 = 0x3c;
        uVar5 = 0x74;
      }
      else if (iVar4 == 0x12e) {
        uVar2 = 0x12e;
        if ((*(int *)(in_ECX + 0xb64) == 0x10) || (*(int *)(in_ECX + 0x2c) == 10))
        goto LAB_0050a131;
        iVar4 = FUN_006eef60();
        fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 0.1 + 0.9;
        uVar6 = 0x3c;
        uVar5 = 0x32;
      }
      else {
        fVar11 = 1.0;
        uVar6 = 0x28;
        uVar5 = 0xa5;
      }
      uVar2 = FUN_006d6ba0(uVar5,0x3f800000,uVar6,0,fVar11);
    }
  }
LAB_0050a131:
  if (((((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0xb40) != '\0')) &&
       (uVar2 = *(uint *)(in_ECX + 0x28), uVar2 != 0xd0)) && ((uVar2 != 0x101 && (uVar2 != 0x12e))))
     && (uVar2 = FUN_0040ac50(), (int)uVar2 < 1)) {
    uVar2 = FUN_0040a940(&DAT_00b5fed4,1);
  }
  if (*(int *)(in_ECX + 0x28) == 0x11c) {
    iVar4 = FUN_006ac760();
    uVar2 = 0;
    if (iVar4 != 0) {
      uVar5 = FUN_006eef60();
      uVar16 = 0;
      pTVar14 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar13 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar5 = FUN_00428b20(1000,0x16,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar5);
      piVar8 = (int *)__RTDynamicCast(uVar5,uVar6,pTVar13,pTVar14,uVar16);
      iVar4 = FUN_006eef60();
      piVar8[0x117] = 0x14;
      piVar8[0x118] = 0x14;
      fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
               0.3 + 0.2;
      piVar8[0x39] = (int)fVar11;
      piVar8[0x3a] = (int)fVar11;
      uVar2 = (**(code **)(*piVar8 + 0xc))();
    }
    if ((*(int *)(in_ECX + 0xb64) == 4) && (*(int *)(in_ECX + 0xba0) < 1)) {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        if (*(char *)(in_ECX + 0xb40) != '\0') {
          uVar10 = FUN_006eef60();
          uVar2 = uVar10 / 0x1e;
          if ((uVar10 % 0x1e == 0) &&
             (uVar2 = FUN_006be840(),
             fVar12 = *(float *)(in_ECX + 0x33c) - *(float *)(uVar2 + 0x33c),
             fVar11 = *(float *)(in_ECX + 0x340) - *(float *)(uVar2 + 0x340),
             fVar11 * fVar11 + fVar12 * fVar12 < 40000.0)) {
            *(undefined4 *)(in_ECX + 0xba0) = 0x3c;
            goto LAB_0050a310;
          }
        }
      }
      else {
        FUN_006d9050(1);
        uVar2 = FUN_00a10630(&DAT_00c7b640);
        if ((char)uVar2 != '\0') {
          *(undefined4 *)(in_ECX + 0xba0) = 0x2d;
LAB_0050a310:
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          uVar2 = FUN_0040a940("Attack",0);
        }
      }
    }
    if (0 < *(int *)(in_ECX + 0xba0)) {
      uVar2 = (uint)*(float *)(in_ECX + 0x3a4);
      *(uint *)(in_ECX + 0xba0) =
           ((int)*(float *)(in_ECX + 0x3a0) - uVar2) + *(int *)(in_ECX + 0xba0);
    }
  }
  if (*(int *)(in_ECX + 0x28) != 0x12e) {
    ExceptionList = local_1c;
    return uVar2;
  }
  iVar4 = FUN_006d6c20();
  if ((iVar4 < 1) &&
     ((*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7229) == '\0' ||
      (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11ec) < 9)))) {
    uVar2 = *(uint *)(in_ECX + 0xb64);
    if (uVar2 != 0x12) {
      *(undefined4 *)(in_ECX + 0xb64) = 0x12;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      *(undefined4 *)(in_ECX + 0x188) = 0;
      if (*(int *)(in_ECX + 0x2c) != 10) {
        ExceptionList = local_1c;
        return uVar2;
      }
      FUN_00408830(0);
      iVar4 = FUN_0040b220(1);
      *(undefined4 *)(iVar4 + 0x40) = DAT_00c7b640;
      *(undefined4 *)(iVar4 + 0x44) = DAT_00c7b644;
      uVar2 = FUN_0040b220(1);
      *(undefined4 *)(uVar2 + 0x34) = DAT_00c3793c;
      *(undefined4 *)(uVar2 + 0x38) = DAT_00c37940;
      goto LAB_0050a623;
    }
  }
  else {
    uVar2 = *(uint *)(in_ECX + 0xb64);
  }
  if (uVar2 == 4) {
    if (*(int *)(in_ECX + 0x2c) == 10) {
      pcVar9 = "ShootAndRotate1";
      if (*(int *)(in_ECX + 0xbc4) != 1) {
        pcVar9 = "ShootAndRotate2";
      }
      FUN_0040a940(pcVar9,0);
      uVar2 = FUN_0040add0("Shoot");
      if ((char)uVar2 != '\0') {
        FUN_006d6ba0(0x106,0x3f800000,0,0,0x3f800000);
        FUN_0043ef30();
        local_1b4 = 0xc1700000;
        local_1ac = 0x3e99999a;
        local_1d4 = *(float *)(in_ECX + 0x360) + *(float *)(in_ECX + 0x360) +
                    *(float *)(in_ECX + 0x33c);
        local_1ec = 0x41200000;
        local_1e8 = 0;
        local_1d0 = *(float *)(in_ECX + 0x364) + *(float *)(in_ECX + 0x364) +
                    *(float *)(in_ECX + 0x340);
        uVar2 = FUN_006cb2e0(&local_1d4,&local_1ec,(*(int *)(in_ECX + 0xbc4) != 1) + '\x06',
                             local_1b8);
      }
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        uVar2 = 1 - *(int *)(in_ECX + 0xbc4);
        *(uint *)(in_ECX + 0xbc4) = uVar2;
      }
    }
    else {
      if (0 < *(int *)(in_ECX + 0xbc0)) {
        uVar2 = (uint)*(float *)(in_ECX + 0x3a4);
        iVar4 = *(int *)(in_ECX + 0xbc0) + ((int)*(float *)(in_ECX + 0x3a0) - uVar2);
        *(int *)(in_ECX + 0xbc0) = iVar4;
        if (0 < iVar4) goto LAB_0050a623;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 0x10;
      FUN_0040a380(&DAT_00b1e10c,0);
      uVar2 = FUN_006eef60();
      uVar2 = ((uVar2 & 3) + 2) * 0x15;
      *(uint *)(in_ECX + 0xbc0) = uVar2;
    }
  }
  else if (uVar2 == 0x10) {
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.0;
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.0;
    iVar4 = *(int *)(in_ECX + 0xbc0);
    if (0 < iVar4) {
      uVar2 = (uint)*(float *)(in_ECX + 0x3a4);
      iVar4 = iVar4 + ((int)*(float *)(in_ECX + 0x3a0) - uVar2);
      *(int *)(in_ECX + 0xbc0) = iVar4;
    }
    if (iVar4 < 1) {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      uVar10 = FUN_006eef60();
      uVar2 = uVar10 / 0x3c;
      *(uint *)(in_ECX + 0xbc0) = uVar10 % 0x3c + 0x5a;
    }
  }
LAB_0050a623:
  if ((*(int *)(in_ECX + 0x2c) == 10) && (*(int *)(in_ECX + 0xb64) != 0x12)) {
    puVar3 = (undefined4 *)FUN_0040b1a0(2);
    if ((puVar3 == (undefined4 *)0x0) || (*(char *)(puVar3 + 3) == '\0')) {
      uVar2 = FUN_0040b220(1);
      *(undefined1 *)(uVar2 + 0x74) = 0;
    }
    else {
      iVar4 = FUN_0040b220(1);
      *(undefined1 *)(iVar4 + 0x74) = 1;
      iVar4 = FUN_0040b220(1);
      *(undefined4 *)(iVar4 + 0x40) = *puVar3;
      *(undefined4 *)(iVar4 + 0x44) = puVar3[1];
      uVar2 = FUN_0040b220(1);
      *(undefined4 *)(uVar2 + 0x34) = puVar3[4];
      *(undefined4 *)(uVar2 + 0x38) = puVar3[5];
    }
  }
  ExceptionList = local_1c;
  return uVar2;
}

