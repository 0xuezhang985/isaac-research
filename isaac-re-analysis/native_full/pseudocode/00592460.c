/* Static decompiler output; not original source. Address 0x00592460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00592460(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  int **ppiVar8;
  uint uVar9;
  undefined4 uVar10;
  int *in_ECX;
  float fVar11;
  float extraout_ECX;
  float extraout_ECX_00;
  float extraout_ECX_01;
  int *piVar12;
  int extraout_EDX;
  uint uVar13;
  bool bVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  double dVar21;
  longlong lVar22;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  float local_220;
  float local_21c;
  int *local_218;
  float local_214;
  char local_210 [4];
  int local_20c;
  int *local_204;
  float local_200;
  float local_1fc;
  int local_1f8;
  int iStack_1f4;
  float fStack_1f0;
  int *piStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  int *local_1dc;
  int *local_1d8;
  int *local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  int *local_1b0;
  int *local_1ac;
  int local_1a8;
  int *local_1a4;
  undefined1 local_1a0 [12];
  undefined4 local_194;
  undefined4 local_18c;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined8 local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_108;
  undefined1 local_f8 [12];
  undefined4 local_ec;
  float local_e4;
  undefined4 local_d4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  undefined4 local_64;
  undefined1 local_60;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar4 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af56c6;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar3 = in_ECX[0x2dd];
  if (iVar3 == 3) {
    iVar3 = in_ECX[0x2df];
    if (*(int *)(iVar3 + 0x28) != 0x3b7) {
      return;
    }
    if (*(int *)(iVar3 + 0x2c) != 1) {
      return;
    }
    if (*(int *)(iVar3 + 0x30) != 3) {
      ExceptionList = &local_1c;
      *(undefined4 *)(iVar3 + 0xb64) = 5;
      *(uint *)(iVar3 + 3000) = *(uint *)(*(int *)(iVar4 + 0x18300) + 0x788c) ^ 0x80000000;
      *(undefined4 *)(iVar3 + 0xbbc) = 0xc1000000;
      in_ECX[0x2e0] = 0;
      puStack_20 = &stack0xfffffffc;
      FUN_00703670();
      *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x788c) =
           *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x788c) * 0.9;
    }
    in_ECX[0x2e0] = 0;
    ExceptionList = local_1c;
    return;
  }
  if (iVar3 == 1) {
    if (in_ECX[0x2d9] != 0x12) {
      return;
    }
    iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11f8);
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    if (*(char *)(iVar3 + 0x8c) == '\0') {
      puStack_20 = &stack0xfffffffc;
      FUN_00945130();
      iVar4 = DAT_00c71678;
      *(undefined1 *)(iVar3 + 0x8c) = 1;
    }
    local_1d4 = in_ECX + 0x1e;
    *(float *)(*(int *)(iVar4 + 0x18300) + 0x788c) =
         *(float *)(*(int *)(iVar4 + 0x18300) + 0x788c) * 0.95;
    if (in_ECX[0x1f] != 0) {
      cVar2 = FUN_0040add0();
      if (cVar2 != '\0') {
        local_1ac = (int *)0x2b9;
        FUN_00956780();
        FUN_0092dc30(local_1ac,0x3f800000,2,0,0x3f800000,0);
        local_1d4 = in_ECX + 0x1e;
      }
      if (in_ECX[0x1f] != 0) {
        cVar2 = FUN_0040add0();
        if (cVar2 != '\0') {
          local_1ac = (int *)0x2db;
          FUN_00956780();
          FUN_0092dc30(local_1ac,0x3f800000,2,0,0x3f800000,0);
        }
        if ((in_ECX[0x1f] != 0) && (cVar2 = FUN_0040add0(), cVar2 != '\0')) {
          local_1ac = (int *)0x2dc;
          FUN_00956780();
          FUN_0092dc30(local_1ac,0x3f800000,2,0,0x3f800000,0);
        }
      }
    }
    if (in_ECX[0x1f] == 0) {
      ExceptionList = local_1c;
      return;
    }
    cVar2 = FUN_0040ae70();
    if (cVar2 != '\0') {
      FUN_00703670();
    }
    if (in_ECX[0x1f] == 0) {
      ExceptionList = local_1c;
      return;
    }
    cVar2 = FUN_0040add0();
    if (cVar2 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    FUN_004214b0();
    ExceptionList = local_1c;
    return;
  }
  if ((iVar3 == 4) || (iVar3 == 2)) {
    if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
      return;
    }
    local_1b0 = (int *)in_ECX[0xcf];
    local_1ac = (int *)0x41000000;
    local_1cc = ((float)in_ECX[0xcd] - (float)local_1b0) * 0.06;
    local_1bc = ((float)in_ECX[0xce] - (float)in_ECX[0xd0]) * 0.06;
    if (0 < in_ECX[0x2f1]) {
      local_1ac = (int *)0x41400000;
      local_1cc = local_1cc + local_1cc;
      local_1bc = local_1bc + local_1bc;
    }
    if (in_ECX[0x2d9] == 0xb) {
      local_1ac = (int *)0x41700000;
    }
    fVar11 = local_1cc * local_1cc + local_1bc * local_1bc;
    ExceptionList = &local_1c;
    FUN_00435a50(local_24);
    if (((float)local_1ac < fVar11) && (0.0 < fVar11)) {
      local_1cc = local_1cc * ((float)local_1ac / fVar11);
      local_1bc = local_1bc * ((float)local_1ac / fVar11);
    }
    if (iVar3 == 2) {
      local_1cc = local_1cc * 0.5;
      local_1bc = local_1bc * 0.5;
    }
    in_ECX[0xd0] = (int)(local_1bc + (float)in_ECX[0xd0]);
    in_ECX[0xcf] = (int)((float)local_1b0 + local_1cc);
    in_ECX[0xd8] = (int)DAT_00c7b640;
    in_ECX[0xd9] = (int)DAT_00c7b644;
    ExceptionList = local_1c;
    return;
  }
  local_1a8 = *(int *)(DAT_00c71678 + 0x18300);
  local_1e4 = *(float *)(local_1a8 + 0x14);
  local_1bc = *(float *)(local_1a8 + 0x18);
  local_1a4 = (int *)in_ECX[0xe0];
  local_1c0 = *(float *)(local_1a8 + 0x1c);
  local_1cc = *(float *)(local_1a8 + 0x20);
  local_1e8 = (float)in_ECX[0xe1];
  fVar11 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  ExceptionList = &local_1c;
  local_1d4 = in_ECX;
  local_1b8 = fVar11;
  puStack_20 = &stack0xfffffffc;
  if (local_1e8 == 0.0) {
    puStack_20 = &stack0xfffffffc;
    FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    fVar11 = extraout_ECX;
  }
  fVar17 = ((float)local_1a4 - 0.0) / (local_1e8 - 0.0);
  if (fVar17 <= 0.0) {
    fVar17 = 0.0;
  }
  if (1.0 <= fVar17) {
    fVar17 = 1.0;
  }
  local_1c4 = (float)(int)(2.999 - fVar17 * 2.999);
  if (local_1c4 == 2.8026e-45) {
    local_1e8 = (float)in_ECX[0xe1] * 0.3333;
    local_1a4 = (int *)in_ECX[0xe0];
    if (local_1e8 == 0.0) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      fVar11 = extraout_ECX_00;
    }
    fVar17 = ((float)local_1a4 - 0.0) / (local_1e8 - 0.0);
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    if (1.0 <= fVar17) {
      fVar17 = 1.0;
    }
    local_1c4 = (float)(int)(5.999 - fVar17 * 3.999);
  }
  if (in_ECX[0x2e9] < (int)local_1c4) {
    if ((1 < (int)local_1c4) && (in_ECX[0x2e9] < 2)) {
      local_1ac = (int *)0x8d;
      FUN_00956780();
      FUN_0092dc30(local_1ac,0x3f800000,2,0,0x3f800000,0);
      local_1ac = (int *)0x32f;
      FUN_00956780();
      FUN_0092dc30(local_1ac,0x3f800000,2,0,0x3f800000,0);
      FUN_00407170();
      local_1b4 = (float)in_ECX[0xcf] + 0.0;
      local_1b0 = (int *)((float)in_ECX[0xd0] - 120.0);
      local_1a4 = (int *)0x2001;
      FUN_006b31b0(&local_1a4);
      FUN_0040a380("TransitionDive",0);
      iVar3 = DAT_00c71678;
      in_ECX[0x2d9] = 5;
      local_1d0 = 0.0;
      local_1a4 = *(int **)(iVar3 + 0x18300);
      fVar11 = local_1d0;
      if (local_1a4[0x499] != 0) {
        do {
          local_1ac = *(int **)(local_1a4[0x497] + (int)local_1d0 * 4);
          iVar3 = local_1ac[10];
          if ((iVar3 == 0x3b7) && (local_1ac[0xb] == 1)) {
            bVar14 = true;
          }
          else {
            bVar14 = false;
          }
          if (bVar14) {
            pcVar1 = *(code **)(*local_1ac + 0x24);
            FUN_00431310();
            (*pcVar1)();
          }
          else {
            if ((iVar3 == 0x3b7) && (local_1ac[0xb] == 3)) {
              bVar14 = true;
            }
            else {
              bVar14 = false;
            }
            if (bVar14) {
              pcVar1 = *(code **)(*local_1ac + 0x24);
              FUN_00431310();
              (*pcVar1)();
            }
            else if (((iVar3 == 9) || (iVar3 == 7)) && (local_1ac[0xd] == 0x3b7)) {
              *(undefined1 *)((int)local_1ac + 0x173) = 1;
            }
          }
          fVar11 = (float)((int)local_1d0 + 1);
          local_1d0 = fVar11;
        } while ((uint)fVar11 < (uint)local_1a4[0x499]);
      }
    }
    if (2 < (int)local_1c4) {
      if (local_1c4 == 4.2039e-45) {
        uVar20 = 0xb622e0;
LAB_00592b43:
        FUN_0040a380(uVar20);
      }
      else {
        if (local_1c4 == 5.60519e-45) {
          uVar20 = 0xb622d8;
          goto LAB_00592b43;
        }
        if (local_1c4 == 7.00649e-45) {
          uVar20 = 0xb622d0;
          goto LAB_00592b43;
        }
      }
      local_1ac = (int *)0x8d;
      FUN_00956780();
      FUN_0092dc30(local_1ac,0x3f800000,2,0,0x3f800000,0);
      FUN_00407170();
      local_1b4 = (float)in_ECX[0xcf] + 0.0;
      local_1b0 = (int *)((float)in_ECX[0xd0] - 120.0);
      local_1a4 = (int *)0x2001;
      FUN_006b31b0(&local_1a4);
      FUN_00703670();
      *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x788c) =
           *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x788c) * 0.8;
      fVar11 = extraout_ECX_01;
    }
    in_ECX[0x2e9] = (int)local_1c4;
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    FUN_00a114d0(2,fVar11);
    iVar3 = FUN_0040b220();
    *(undefined4 *)(iVar3 + 0x78) = local_238;
    *(undefined4 *)(iVar3 + 0x7c) = local_234;
    *(undefined4 *)(iVar3 + 0x80) = local_230;
    *(undefined4 *)(iVar3 + 0x84) = local_22c;
    *(undefined4 *)(iVar3 + 0x88) = local_228;
    iVar3 = FUN_0040b220();
    *(undefined4 *)(iVar3 + 0x28) = 1;
    iVar3 = FUN_0040b220();
    *(undefined4 *)(iVar3 + 0x2c) = 1;
    FUN_0040a940("DeathRay",0);
    local_1d0 = 0.0;
    local_1a4 = *(int **)(DAT_00c71678 + 0x18300);
    if (local_1a4[0x499] != 0) {
      do {
        local_1ac = *(int **)(local_1a4[0x497] + (int)local_1d0 * 4);
        iVar3 = local_1ac[10];
        if ((iVar3 == 0x3b7) && (local_1ac[0xb] == 1)) {
          bVar14 = true;
        }
        else {
          bVar14 = false;
        }
        if (bVar14) {
          pcVar1 = *(code **)(*local_1ac + 0x24);
          FUN_00431310();
          (*pcVar1)();
        }
        else {
          if ((iVar3 == 0x3b7) && (local_1ac[0xb] == 3)) {
            bVar14 = true;
          }
          else {
            bVar14 = false;
          }
          if (bVar14) {
            pcVar1 = *(code **)(*local_1ac + 0x24);
            FUN_00431310();
            (*pcVar1)();
          }
          else if (((iVar3 == 9) || (iVar3 == 7)) && (local_1ac[0xd] == 0x3b7)) {
            *(undefined1 *)((int)local_1ac + 0x173) = 1;
          }
        }
        local_1d0 = (float)((int)local_1d0 + 1);
      } while ((uint)local_1d0 < (uint)local_1a4[0x499]);
    }
  }
  fVar11 = local_1c4;
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x3c6] = 0xf;
    uVar13 = FUN_006eef60();
    in_ECX[0x2f1] = 0;
    in_ECX[0x2e9] = 0;
    in_ECX[0x5b] = in_ECX[0x5b];
    iVar3 = DAT_00c71678;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x44000000;
    in_ECX[0x2e8] = uVar13 % 0x3c + 0x1e;
    if (*(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x18300) + 4) + 0x10) + 0xc) == 0x29a) {
      FUN_0040a380("BGIdle",1);
      in_ECX[0x5a] = in_ECX[0x5a] | 0x80000000;
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0x62] = 0;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x2d9] = 0x10;
      in_ECX[0x104] = 0x1e;
      FUN_00592280();
    }
    else {
      FUN_0040a380(&DAT_00b1bc54,1);
      piVar12 = (int *)(DAT_00c7169c + 0x29fbc);
      in_ECX[0x2d9] = 3;
      piVar12[*piVar12 * 0x61 + 0x5c] = 0;
      FUN_007e2280(3,0);
    }
    iVar3 = FUN_0040b220();
    *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) | 1;
    break;
  case 3:
    iVar3 = in_ECX[0x2e8];
    if (0 < iVar3) {
      iVar4 = iVar3 - (int)local_1b8;
      iVar3 = 0;
      if (0 < iVar4) {
        iVar3 = iVar4;
      }
      in_ECX[0x2e8] = iVar3;
    }
    if (in_ECX[0x104] < 0x3d) {
      in_ECX[0x104] = in_ECX[0x104] + (int)local_1b8;
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        if (iVar3 < 1) {
          FUN_0040a380("Blink",1);
          uVar13 = FUN_006eef60();
          in_ECX[0x2e8] = uVar13 % 0x3c + 0x1e;
        }
        else {
          FUN_0040a380(&DAT_00b1bc54,1);
        }
      }
      break;
    }
    iVar3 = in_ECX[0x2f0];
    if (iVar3 == 0) {
      FUN_0040a380("MoveStart",0);
      in_ECX[0x2d9] = 4;
      in_ECX[0x104] = 0;
      uVar13 = FUN_006eef60();
      in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
      in_ECX[0x2f1] = (int)fVar11;
      in_ECX[0x2e8] = uVar13 % 0x14 + 0x1e;
      FUN_006d0c60(local_210,0x3b7,1);
      piVar12 = (int *)0x0;
      local_14 = 0;
      if (local_204 != (int *)0x0) {
        do {
          (**(code **)(**(int **)(local_20c + (int)piVar12 * 4) + 0x28))();
          piVar12 = (int *)((int)piVar12 + 1);
          in_ECX = local_1d4;
        } while (piVar12 < local_204);
      }
      in_ECX[0x2ec] = 0;
      local_14 = 0xffffffff;
      FUN_004175b0();
      break;
    }
    if (iVar3 == 1) {
      uVar13 = FUN_006eef60();
      uVar13 = uVar13 % 3;
      if (uVar13 == 0) {
        FUN_0040a380("SuckStart",0);
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
        in_ECX[0x2d9] = 8;
      }
      else if (uVar13 == 1) {
        FUN_0040a380("DoubleShot",0);
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
        in_ECX[0x2d9] = 10;
      }
      else {
        if (uVar13 != 2) break;
        FUN_0040a380("SoulCall",0);
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
        in_ECX[0x2d9] = 0xd;
      }
    }
    else {
      if (iVar3 != 2) break;
      if (in_ECX[0x2f1] == 0) {
        FUN_0040a380("MoveStart",0);
        FUN_006b6470(0x2c9,2,0,0x3f800000);
        in_ECX[0x2d9] = 0xb;
        in_ECX[0x2f0] = 0;
      }
      else {
        FUN_0040a380(&DAT_00b1d33c,0);
        in_ECX[0x2d9] = 6;
        in_ECX[0x2f0] = 0;
      }
    }
LAB_00595ea4:
    in_ECX[0x104] = 0;
    break;
  case 4:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      if (local_1c4 == 4.2039e-45) {
        uVar20 = 0xb62334;
      }
      else if (local_1c4 == 5.60519e-45) {
        uVar20 = 0xb62324;
      }
      else if (local_1c4 == 7.00649e-45) {
        uVar20 = 0xb62314;
      }
      else {
        uVar20 = 0xb61bb8;
      }
      FUN_0040a380(uVar20);
    }
    iVar3 = in_ECX[0x2e8];
    if ((0 < iVar3) && (cVar2 = FUN_004073b0(), cVar2 != '\0')) {
      iVar3 = iVar3 - (int)local_1b8;
      iVar4 = 0;
      if (0 < iVar3) {
        iVar4 = iVar3;
      }
      in_ECX[0x2e8] = iVar4;
    }
    cVar2 = FUN_0040b030();
    if (cVar2 != '\0') {
      in_ECX[0x62] = 4;
    }
    cVar2 = FUN_0040b090();
    if ((cVar2 != '\0') || (cVar2 = FUN_004073b0(), cVar2 != '\0')) {
      fVar11 = 7.0;
      if (in_ECX[0x2f1] == 2) {
        fVar11 = 7.5;
      }
      if ((char)in_ECX[0x52] == '\0') {
        fVar17 = *(float *)(local_1a8 + 0x788c) + 0.2;
        if (fVar11 <= fVar17) {
          fVar17 = fVar11;
        }
      }
      else {
        fVar17 = *(float *)(local_1a8 + 0x788c) - 0.2;
        if (fVar17 <= -fVar11) {
          fVar17 = -fVar11;
        }
      }
      *(float *)(local_1a8 + 0x788c) = fVar17;
      fVar11 = (float)in_ECX[0x2ec] - ABS(fVar17);
      in_ECX[0x2ec] = (int)fVar11;
      if (fVar11 <= 0.0) {
        if ((char)in_ECX[0x52] == '\0') {
          local_1c0 = (local_1e4 - 100.0) - fVar11;
        }
        else {
          local_1c0 = local_1c0 + 100.0 + fVar11;
        }
        uVar13 = FUN_006eef60();
        if ((uVar13 % 3 == 0) && (in_ECX[0x2f1] != 2)) {
          iVar3 = FUN_006eef60();
          local_1ac = (int *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                              2.3283064e-10 * 60.0 - 30.0);
          uVar10 = FUN_006eef60();
          local_1b4 = local_1c0;
          local_1b0 = (int *)((local_1bc - 55.0) + (float)local_1ac);
          piVar12 = (int *)FUN_00428b20(0x3b7,1,&local_1b4,&DAT_00c7b640,in_ECX,0,uVar10);
          (**(code **)(*piVar12 + 0xc))();
          uVar10 = FUN_006eef60();
          local_1b4 = local_1c0;
          local_1b0 = (int *)(local_1cc + 55.0 + (float)local_1ac);
          piVar12 = (int *)FUN_00428b20(0x3b7,1,&local_1b4,&DAT_00c7b640,in_ECX,1,uVar10);
          (**(code **)(*piVar12 + 0xc))();
        }
        else {
          uVar13 = FUN_006eef60();
          if ((uVar13 & 1) == 0) {
            uVar10 = FUN_006eef60();
            iVar3 = FUN_006eef60();
            local_1b4 = local_1c0;
            lVar22 = CONCAT44(uVar10,1);
            local_1b0 = (int *)((local_1cc + 20.0) -
                               (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                               2.3283064e-10 * 60.0);
          }
          else if ((in_ECX[0x2f1] == 1) && (uVar13 = FUN_006eef60(), (uVar13 & 1) == 0)) {
            uVar10 = FUN_006eef60();
            iVar3 = FUN_006eef60();
            local_1b4 = local_1c0;
            lVar22 = CONCAT44(uVar10,2);
            local_1b0 = (int *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                                2.3283064e-10 * 60.0 + (local_1bc - 20.0));
          }
          else {
            uVar13 = FUN_006eef60();
            iVar3 = FUN_006eef60();
            local_1b4 = local_1c0;
            lVar22 = (ulonglong)uVar13 << 0x20;
            local_1b0 = (int *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                                2.3283064e-10 * 60.0 + (local_1bc - 20.0));
          }
          local_1c0 = local_1b4;
          piVar12 = (int *)FUN_00428b20(0x3b7,1,&local_1b4,&DAT_00c7b640,in_ECX,lVar22);
          (**(code **)(*piVar12 + 0xc))();
        }
        if ((in_ECX[0x2f1] == 2) || (in_ECX[0x2f1] == 1)) {
          iVar3 = FUN_006eef60();
          fVar11 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 60.0 + 150.0;
        }
        else {
          iVar3 = FUN_006eef60();
          fVar11 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 60.0 + 200.0;
        }
        in_ECX[0x2ec] = (int)(fVar11 + (float)in_ECX[0x2ec]);
      }
    }
    if (in_ECX[0x104] % 0x3c == 0) {
      FUN_006b6470(0x330,2,0,0x3f800000);
    }
    if ((in_ECX[0x2f1] != 2) && (0xef < in_ECX[0x104])) {
      in_ECX[0x2d9] = 3;
      FUN_0040a380("MoveEnd",0);
      goto LAB_00595ea4;
    }
    in_ECX[0x104] = in_ECX[0x104] + (int)local_1b8;
    break;
  case 5:
  case 6:
    cVar2 = FUN_0040b030();
    if (cVar2 != '\0') {
      in_ECX[0x62] = 0;
    }
    cVar2 = FUN_0040a550();
    if (cVar2 != '\0') {
      in_ECX[0x2ec] = 0x42700000;
      in_ECX[0x2ed] = 0;
      if (in_ECX[0x2d9] != 5) {
        in_ECX[0x2d9] = 7;
        uVar10 = FUN_006eef60();
        local_1b0 = (int *)(local_1e4 + 20.0);
        iVar3 = FUN_006eef60();
        local_1e0 = ((local_1c0 - 20.0) - (float)local_1b0) *
                    (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                    2.3283064e-10 + (float)local_1b0;
        local_1dc = (int *)local_1cc;
        piVar12 = (int *)FUN_00428b20(1000,0xb5,&local_1e0,&DAT_00c7b640,in_ECX,2,uVar10);
        piVar12[0x117] = 0x3c;
        piVar12[0x118] = 0x3c;
        (**(code **)(*piVar12 + 0xc))();
        iVar3 = local_1a8;
        local_1e0 = (float)piVar12[0xcf];
        local_1dc = (int *)piVar12[0xd0];
        FUN_004cdd80(&local_1e0,900);
        if ((char)in_ECX[0x52] == '\0') {
          fVar11 = local_1e4 + 120.0;
        }
        else {
          fVar11 = local_1c0 - 120.0;
        }
        in_ECX[0xcd] = (int)fVar11;
        *(bool *)(in_ECX + 0x52) = (char)in_ECX[0x52] == '\0';
        goto LAB_00595eb4;
      }
      FUN_0040a380("TransitionSurface",0);
      in_ECX[0x2ed] = (int)&DAT_bf800000;
      in_ECX[0x104] = 0;
      if ((char)in_ECX[0x52] == '\0') {
        fVar11 = local_1e4 + 120.0;
      }
      else {
        fVar11 = local_1c0 - 120.0;
      }
      in_ECX[0xcd] = (int)fVar11;
      in_ECX[0xcf] = (int)fVar11;
      in_ECX[0x2d9] = 4;
      *(bool *)(in_ECX + 0x52) = (char)in_ECX[0x52] == '\0';
      in_ECX[0x2f0] = 0;
      in_ECX[0x2f1] = 2;
      in_ECX[0x2ec] = 0x42f00000;
    }
    break;
  case 7:
  case 0xc:
    if ((float)in_ECX[0x2ed] < 0.0) {
      cVar2 = FUN_0040b030();
      if (cVar2 != '\0') {
        if ((float)in_ECX[0x2ed] == -2.0) {
          FUN_006b6470(0x2c8,2,0,0x3f800000);
        }
        else {
          FUN_006b6470(0x2c2,2,0,0x3f800000);
          in_ECX[0x62] = 4;
          FUN_0043ef30();
          local_64 = 0xe;
          iVar3 = 0;
          local_60 = 1;
          do {
            iVar4 = FUN_006eef60();
            fVar11 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                      2.3283064e-10 * 50.0 - 100.0) * 0.017453292;
            local_1b0 = (int *)fVar11;
            FUN_0041d540();
            local_1c8 = fVar11;
            FUN_0041d520();
            piStack_1ec = (int *)((local_1c8 * 0.0 + (float)local_1b0) * ((float)iVar3 + 10.0));
            fStack_1f0 = (local_1c8 - (float)local_1b0 * 0.0) * ((float)iVar3 + 10.0);
            if ((char)in_ECX[0x52] == '\0') {
              fStack_1f0 = -fStack_1f0;
            }
            local_1b0 = (int *)in_ECX[0xcf];
            local_1c8 = *(float *)(local_1a8 + 0x20);
            iVar4 = FUN_006eef60();
            local_e4 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                       2.3283064e-10 * 0.2 + 0.8;
            local_1e0 = fStack_1f0 * 3.0 + (float)local_1b0;
            local_1dc = (int *)((float)piStack_1ec * 3.0 + (local_1c8 - 30.0));
            iVar4 = FUN_006cb2e0(&local_1e0,&fStack_1f0,0,local_f8);
            iVar3 = iVar3 + 1;
            *(undefined4 *)(iVar4 + 0x30) = 1;
          } while (iVar3 < 8);
        }
        FUN_00703670();
      }
      cVar2 = FUN_0040a550();
      if (cVar2 != '\0') {
        FUN_0040a380(&DAT_00b1bc54,1);
      }
      iVar4 = in_ECX[0x104];
      in_ECX[0x104] = iVar4 + (int)local_1b8;
      iVar3 = local_1a8;
      if (0x5a < iVar4 + (int)local_1b8) {
        iVar4 = 0;
        if ((float)in_ECX[0x2ed] == -2.0) {
          iVar4 = 0x2d;
        }
        in_ECX[0x104] = iVar4;
        in_ECX[0x2d9] = 3;
      }
      goto LAB_00595eb4;
    }
    if ((float)in_ECX[0x2ed] == 0.0) {
      FUN_00703670();
    }
    local_1d0 = 0.0;
    fVar11 = local_1b8;
    if (0 < (int)local_1b8) {
      do {
        fVar17 = (float)in_ECX[0x2ec];
        in_ECX[0x2ec] = (int)(fVar17 - 1.0);
        iVar3 = local_1a8;
        if (fVar17 - 1.0 <= 0.0) {
          fVar18 = (float)in_ECX[0x2ed] + 1.0;
          in_ECX[0x2ed] = (int)fVar18;
          fVar17 = 30.0 - (fVar18 + fVar18);
          if (fVar17 <= 12.0) {
            fVar17 = 12.0;
          }
          in_ECX[0x2ec] = (int)fVar17;
          if (fVar18 == 30.0) {
            in_ECX[0x2ec] = 0x42700000;
          }
          else {
            if (fVar18 == 31.0) {
              FUN_0040a380("Surface",0);
              in_ECX[0x2ed] = (int)&DAT_bf800000;
              goto LAB_00595ea4;
            }
            local_1a4 = (int *)(local_1e4 + 20.0);
            iVar3 = FUN_006eef60();
            local_1b0 = (int *)((local_1c0 - 20.0) - (float)local_1a4);
            fStack_1f0 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10 * (float)local_1b0 + (float)local_1a4;
            piStack_1ec = (int *)(local_1cc - 20.0);
            local_1ac = piStack_1ec;
            local_1e8 = (float)FUN_00812c10();
            iVar3 = 0;
            do {
              if (local_1e8 == 0.0) break;
              iVar4 = FUN_006eef60();
              local_1e0 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                          2.3283064e-10 * (float)local_1b0 + (float)local_1a4;
              local_1dc = local_1ac;
              local_1c8 = local_1e0;
              fVar11 = (float)FUN_00812c10();
              if ((int)fVar11 < (int)local_1e8) {
                fStack_1f0 = local_1c8;
                piStack_1ec = local_1ac;
                local_1e8 = fVar11;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < 0x14);
            uVar10 = FUN_006eef60();
            in_ECX = local_1d4;
            piVar12 = (int *)FUN_00428b20(1000,0xb5,&fStack_1f0,&DAT_00c7b640,local_1d4,2,uVar10);
            piVar12[0x117] = 0x1e;
            piVar12[0x118] = 0x1e;
            (**(code **)(*piVar12 + 0xc))();
            iVar3 = local_1a8;
            local_1fc = (float)piVar12[0xd0];
            local_200 = (float)piVar12[0xcf];
            FUN_004cdd80(&local_200,900);
            fVar11 = local_1b8;
          }
        }
        local_1d0 = (float)((int)local_1d0 + 1);
      } while ((int)local_1d0 < (int)fVar11);
      goto LAB_00595eb4;
    }
    break;
  case 8:
    fVar15 = (float10)FUN_0092e6e0();
    local_1a4 = (int *)(float)fVar15;
    if (((float)local_1a4 < 1.0) && (0.0 < (float)local_1a4)) {
      FUN_0092e620(0x2c1,(float)local_1a4 + 0.05,0x3f800000);
    }
    cVar2 = FUN_0040a4d0();
    if ((cVar2 != '\0') && (cVar2 = FUN_0040b030(), cVar2 != '\0')) {
      FUN_006b6470(0x2c6,2,0,0x3f800000);
      FUN_0092e620(0x2c1,0x3d4ccccd,0x3f800000);
    }
    cVar2 = FUN_0040a550();
    if (cVar2 != '\0') {
      FUN_0040a380("SuckLoop",0);
    }
    local_1cc = 0.0;
    if (0 < (int)local_1b8) {
      local_218 = (int *)0x3;
      fVar11 = local_1b8;
      do {
        if ((in_ECX[0x1f] != 0) &&
           ((cVar2 = FUN_0040ae70(), cVar2 != '\0' ||
            ((fVar11 = local_1b8, in_ECX[0x1f] != 0 && (*(char *)(in_ECX[0x1f] + 0x34) != '\0'))))))
        {
          FUN_00703670();
          if ((char)in_ECX[0x52] == '\0') {
            local_1e8 = -60.0;
          }
          else {
            local_1e8 = 60.0;
          }
          iVar3 = in_ECX[0x104];
          local_1e8 = local_1e8 + (float)in_ECX[0xcf];
          local_214 = (float)in_ECX[0xd0] + 0.0;
          if (iVar3 % (int)local_218 == 0) {
            uVar10 = FUN_006eef60();
            if ((char)in_ECX[0x52] == '\0') {
              local_220 = 800.0;
            }
            else {
              local_220 = -800.0;
            }
            local_220 = (float)in_ECX[0xcf] - local_220;
            local_21c = (float)in_ECX[0xd0] - 0.0;
            piVar12 = (int *)FUN_00428b20(1000,0x97,&local_220,&DAT_00c7b640,0,0,uVar10);
            piVar12[0xd3] = 0;
            piVar12[0xd4] = -0x3e400000;
            if ((char)in_ECX[0x52] == '\0') {
              fVar11 = 60.0;
            }
            else {
              fVar11 = -60.0;
            }
            fVar17 = (float)in_ECX[0xd0];
            piVar12[0xcd] = (int)((float)in_ECX[0xcf] - fVar11);
            piVar12[0xce] = (int)(fVar17 - 0.0);
            (**(code **)(*piVar12 + 0xc))();
            iVar3 = in_ECX[0x104];
          }
          if (iVar3 % 6 == 0) {
            FUN_0041af60(local_210,0x3b7,1,0xffffffff,0,0);
            local_14 = 1;
            local_1ac = (int *)0x0;
            iVar3 = local_20c;
            if (local_204 != (int *)0x0) {
              do {
                local_1d8 = *(int **)(iVar3 + (int)local_1ac * 4);
                if (*(char *)((int)local_1d8 + 0x173) == '\0') {
                  local_1a4 = (int *)local_1d8[0xcf];
                  if ((char)in_ECX[0x52] == '\0') {
                    fVar11 = local_1e4 - 100.0;
                    bVar14 = (float)local_1a4 < fVar11;
                  }
                  else {
                    fVar11 = local_1c0 + 100.0;
                    bVar14 = fVar11 < (float)local_1a4;
                  }
                  iVar3 = local_20c;
                  if (!bVar14 && fVar11 != (float)local_1a4) {
                    pcVar1 = *(code **)(*local_1d8 + 0x20);
                    uVar20 = FUN_00435c70();
                    local_1d0 = *(float *)((int)((ulonglong)uVar20 >> 0x20) + 0x340);
                    iVar3 = FUN_006eef60();
                    local_1bc = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                                2.3283064e-10;
                    fVar11 = ((float)local_1d4[0xd0] - local_1d0) *
                             ((float)local_1d4[0xd0] - local_1d0) +
                             ((float)local_1d4[0xcf] - (float)local_1a4) *
                             ((float)local_1d4[0xcf] - (float)local_1a4);
                    FUN_00435a50();
                    fVar11 = (fVar11 - 500.0) / 1500.0;
                    if (fVar11 <= 0.0) {
                      fVar11 = 0.0;
                    }
                    if (1.0 <= fVar11) {
                      fVar11 = 1.0;
                    }
                    (*pcVar1)((1.0 - fVar11 * 0.8) * (local_1bc * 14.0 + 14.0),0,0,(int)uVar20);
                    iVar3 = local_20c;
                    in_ECX = local_1d4;
                  }
                }
                local_1ac = (int *)((int)local_1ac + 1);
              } while (local_1ac < local_204);
            }
            local_14 = 0xffffffff;
            if (local_210[0] == '\0') {
              local_14 = 2;
              FUN_00a648b0(0);
              local_14 = 0xffffffff;
            }
          }
          uVar13 = in_ECX[0x104];
          if ((0x14 < (int)uVar13) && ((int)uVar13 % 0x1e == 0)) {
            uVar13 = FUN_006eef60();
            iVar4 = -0x5a;
            iVar3 = (uVar13 % 0x14) * 2;
            local_1ac = (int *)(iVar3 + -0x14);
            local_1d8 = (int *)(-0x5a - (int)local_1ac);
            local_1c4 = (float)(iVar3 + 0x3c);
            do {
              piVar12 = (int *)((float)iVar4 * 0.017453292);
              local_1a4 = piVar12;
              FUN_0041d540();
              local_1bc = (float)piVar12 * 580.0;
              piVar12 = local_1a4;
              FUN_0041d520();
              if (9 < (int)(((uint)local_1d8 ^ (int)local_1d8 >> 0x1f) - ((int)local_1d8 >> 0x1f)))
              {
                if ((char)in_ECX[0x52] == '\0') {
                  local_1bc = -local_1bc;
                }
                local_200 = local_1e8 + local_1bc;
                local_1fc = local_214 + (float)piVar12 * 580.0;
                uVar10 = FUN_006eef60();
                piVar12 = (int *)FUN_00428b20(9,2,&local_200,&DAT_00c7b640,in_ECX,0,uVar10);
                piVar12[0x105] = 0;
                piVar12[0x106] = -0x42333333;
                piVar12[0x10b] = 0x3f733333;
                fVar11 = local_1c4;
                if ((int)local_1ac < iVar4) {
                  fVar11 = (float)((int)local_1d8 + -10);
                }
                uVar13 = (int)fVar11 / 2 & 0x80000003;
                if ((int)uVar13 < 0) {
                  uVar13 = (uVar13 - 1 | 0xfffffffc) + 1;
                }
                if ((uVar13 == 1) || (uVar13 == 3)) {
                  piVar12[0x10e] = 0x8000000;
                  piVar12[0x117] = 0x1e;
LAB_00594017:
                  piVar12[0x115] = 0x2000000;
                  piVar12[0x114] = 0x8000000;
                  piVar12[0x10f] = 1;
                }
                else {
                  piVar12[0x10e] = 0x8000000;
                  if (uVar13 == 2) {
                    piVar12[0x117] = 0x3c;
                    goto LAB_00594017;
                  }
                  piVar12[0x10f] = 0;
                }
                (**(code **)(*piVar12 + 0xc))();
              }
              local_1d8 = (int *)((int)local_1d8 + 2);
              iVar4 = iVar4 + 2;
              local_1c4 = (float)((int)local_1c4 + -2);
            } while (iVar4 < 0x3c);
            uVar13 = in_ECX[0x104];
          }
          if ((uVar13 & 1) == 0) {
            uVar10 = FUN_006eef60();
            if ((char)in_ECX[0x52] == '\0') {
              local_1e0 = 60.0;
            }
            else {
              local_1e0 = -60.0;
            }
            local_1e0 = (float)in_ECX[0xcf] - local_1e0;
            local_1dc = (int *)((float)in_ECX[0xd0] - 0.0);
            piVar12 = (int *)FUN_00428b20(1000,0x97,&local_1e0,&DAT_00c7b640,0,1,uVar10);
            piVar12[0xd3] = 0;
            piVar12[0xd4] = -0x3e400000;
            (**(code **)(*piVar12 + 0xc))();
          }
          local_1d8 = (int *)0x0;
          local_1b0 = *(int **)(DAT_00c71678 + 0x18300);
          fVar11 = local_1b8;
          if (*(int *)((int)local_1b0 + 0x1264) != 0) {
            fVar17 = 0.0;
            do {
              piVar12 = *(int **)(*(int *)((int)local_1b0 + 0x125c) + (int)local_1d8 * 4);
              local_1a4 = (int *)piVar12[10];
              if ((((local_1a4 == (int *)&DAT_00000009) || (local_1a4 == (int *)0x2)) ||
                  (local_1a4 == (int *)&DAT_00000004)) || (local_1a4 == (int *)0x1)) {
LAB_005941aa:
                if (piVar12 != in_ECX) {
                  if ((((float)piVar12[0xcf] != local_1e8) || ((float)piVar12[0xd0] != local_214))
                     && ((float)piVar12[0xdb] != fVar17)) {
                    local_1d0 = local_1e8 - (float)piVar12[0xcf];
                    local_1ac = (int *)(local_214 - (float)piVar12[0xd0]);
                    fVar11 = (float)local_1ac * (float)local_1ac + local_1d0 * local_1d0;
                    local_1bc = fVar11;
                    if (fVar11 < 1.96e+06) {
                      FUN_00435a50();
                      fVar17 = local_1bc;
                      local_1c4 = fVar11;
                      FUN_00435a50();
                      fVar18 = 1.0;
                      fVar11 = 0.0;
                      if (0.0 < fVar17) {
                        local_1d0 = (1.0 / fVar17) * local_1d0;
                        local_1ac = (int *)((float)local_1ac * (1.0 / fVar17));
                      }
                      fVar17 = 160.0;
                      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (local_1a4 != (int *)0x1)) {
                        if ((int)local_1a4 - 10U < 0x3de) {
                          fVar17 = 400.0;
                        }
                        else if ((local_1a4 == (int *)0x2) || (local_1a4 == (int *)&DAT_00000009)) {
LAB_005942f8:
                          fVar17 = 300.0;
                        }
                        else if (local_1a4 == (int *)0x3b7) {
                          if (piVar12[0xb] == 2) goto LAB_005942f8;
                        }
                        else if (local_1a4 == (int *)&DAT_00000004) {
                          fVar17 = 400.0;
                        }
                      }
                      else {
                        fVar17 = 400.0;
                      }
                      if (8.0 <= local_1c4) {
                        local_1c4 = 1.0 / local_1c4;
                      }
                      else {
                        local_1c4 = local_1c4 * 0.015625;
                      }
                      if ((local_1a4 == (int *)&DAT_00000009) || (local_1a4 == (int *)0x2)) {
                        fVar16 = (float)piVar12[0xe9] / 30.0;
                        if (1.0 <= fVar16) {
                          fVar16 = 1.0;
                        }
                        local_1c4 = local_1c4 * fVar16;
                      }
                      local_1c8 = (fVar17 * local_1c4) / (float)piVar12[0xdb];
                      if (local_1a4 == (int *)0x2) {
                        piStack_1ec = (int *)0x3ecccccd;
                        local_1a4 = (int *)(1.0 - local_1c4 * 20.0);
                        ppiVar8 = &local_1a4;
                        if ((float)local_1a4 <= 0.4) {
                          ppiVar8 = &piStack_1ec;
                        }
                        fVar19 = (float)*ppiVar8 * (float)piVar12[0xd9];
                        fVar16 = (float)*ppiVar8 * (float)piVar12[0xd8];
                        piVar12[0xd9] = (int)fVar19;
                        piVar12[0xd8] = (int)fVar16;
                        local_1f8 = piVar12[0x10a];
                        iStack_1f4 = piVar12[0x10b];
                        fStack_1f0 = (float)piVar12[0x10c];
                        piStack_1ec = (int *)piVar12[0x10d];
                        fVar17 = local_1c4;
                        piVar6 = (int *)FUN_00417170();
                        if (((*piVar6 != 0 || piVar6[1] != 0) || (piVar6[2] != 0 || piVar6[3] != 0))
                           && (fVar16 * fVar16 + fVar19 * fVar19 < fVar18)) {
                          FUN_00592200();
                          local_1f8 = piVar12[0x10a];
                          iStack_1f4 = piVar12[0x10b];
                          fStack_1f0 = (float)piVar12[0x10c];
                          piStack_1ec = (int *)piVar12[0x10d];
                          puVar7 = (undefined4 *)FUN_00417170();
                          FUN_00676150(*puVar7,puVar7[1],puVar7[2],puVar7[3]);
                          fVar11 = 0.0;
                          fVar17 = local_1c4;
                        }
                        fVar17 = fVar17 * -16.0;
                        if (fVar17 <= -16.0) {
                          fVar17 = -16.0;
                        }
                        piVar12[0xd8] = (int)((float)piVar12[0xe7] * fVar11 + (float)piVar12[0xd8]);
                        piVar12[0xd9] = (int)(fVar17 * (float)piVar12[0xe7] + (float)piVar12[0xd9]);
                        if (((*(char *)((int)piVar12 + 0x173) == '\0') &&
                            (local_1bc < (float)in_ECX[0xdc] * (float)in_ECX[0xdc] * 0.6 * 0.6)) &&
                           (15.0 < (float)piVar12[0xe9])) {
                          local_1f8 = piVar12[0x10a];
                          iStack_1f4 = piVar12[0x10b];
                          fStack_1f0 = (float)piVar12[0x10c];
                          piStack_1ec = (int *)piVar12[0x10d];
                          piVar6 = (int *)FUN_00417170();
                          if ((*piVar6 == 0 && piVar6[1] == 0) && (piVar6[2] == 0 && piVar6[3] == 0)
                             ) {
                            (**(code **)(*piVar12 + 0x28))();
                          }
                        }
                      }
                      else if (local_1a4 == (int *)&DAT_00000009) {
LAB_00594578:
                        local_1a4 = (int *)0x3ecccccd;
                        piStack_1ec = (int *)(1.0 - local_1c4 * 20.0);
                        ppiVar8 = &piStack_1ec;
                        if ((float)piStack_1ec <= 0.4) {
                          ppiVar8 = &local_1a4;
                        }
                        piVar6 = *ppiVar8;
                        piVar12[0xd9] = (int)((float)piVar6 * (float)piVar12[0xd9]);
                        piVar12[0xd8] = (int)((float)piVar6 * (float)piVar12[0xd8]);
                        if (((*(char *)((int)piVar12 + 0x173) == '\0') &&
                            (local_1bc < (float)in_ECX[0xdc] * (float)in_ECX[0xdc] * 0.6 * 0.6)) &&
                           (15.0 < (float)piVar12[0xe9])) {
                          (**(code **)(*piVar12 + 0x28))();
                        }
                        if (piVar12[10] != 9) {
                          fVar11 = local_1c4 * -60.0;
                          if (fVar11 <= -36.0) {
                            fVar11 = -36.0;
                          }
                          piVar12[0xd8] = (int)((float)piVar12[0xe7] * 0.0 + (float)piVar12[0xd8]);
                          piVar12[0xd9] =
                               (int)(fVar11 * (float)piVar12[0xe7] + (float)piVar12[0xd9]);
                        }
                      }
                      else if (local_1a4 == (int *)0x3b7) {
                        if (piVar12[0xb] == 2) goto LAB_00594578;
                      }
                      else if (local_1a4 == (int *)0x3e8) {
                        local_1a4 = (int *)0x3ecccccd;
                        piStack_1ec = (int *)(1.0 - local_1c4 * 20.0);
                        ppiVar8 = &piStack_1ec;
                        if ((float)piStack_1ec <= 0.4) {
                          ppiVar8 = &local_1a4;
                        }
                        piVar6 = *ppiVar8;
                        piVar12[0xd9] = (int)((float)piVar6 * (float)piVar12[0xd9]);
                        piVar12[0xd8] = (int)((float)piVar6 * (float)piVar12[0xd8]);
                        if (local_1bc < (float)in_ECX[0xdc] * (float)in_ECX[0xdc] * 0.4 * 0.4) {
                          (**(code **)(*piVar12 + 0x28))();
                        }
                      }
                      fVar17 = 0.0;
                      piVar12[0xd8] =
                           (int)(local_1d0 * local_1c8 * (float)piVar12[0xe7] + (float)piVar12[0xd8]
                                );
                      piVar12[0xd9] =
                           (int)((float)local_1ac * local_1c8 * (float)piVar12[0xe7] +
                                (float)piVar12[0xd9]);
                    }
                  }
                }
              }
              else {
                if (local_1a4 == (int *)0x3e8) {
                  if ((piVar12[0xb] != 0x42) || (piVar12[0xd7] != 2)) goto LAB_005946cc;
                  goto LAB_005941aa;
                }
                if (local_1a4 == (int *)0x3b7) {
                  if (piVar12[0xb] == 2) goto LAB_005941aa;
                }
                else if (((local_1a4 == (int *)&DAT_00000005) && (piVar12[0x14d] == 0)) &&
                        ((cVar2 = FUN_006ee340(), cVar2 == '\0' || (piVar12[0xc] != 0))))
                goto LAB_005941aa;
              }
LAB_005946cc:
              local_1d8 = (int *)((int)local_1d8 + 1);
              fVar11 = local_1b8;
            } while (local_1d8 < *(int **)((int)local_1b0 + 0x1264));
          }
        }
        if (0x168 < in_ECX[0x104]) {
          in_ECX[0x104] = 0;
          FUN_0040a380("SuckEnd",0);
          in_ECX[0x2d9] = 9;
          local_1a4 = (int *)0x2c5;
          FUN_00956780();
          FUN_0092dc30(local_1a4,0x3f800000,2,0,0x3f800000,0);
          fVar15 = (float10)FUN_0092e6e0();
          local_1b0 = (int *)(float)(fVar15 - (float10)0.05);
          FUN_0092e620(0x2c1,local_1b0,0x3f800000);
          break;
        }
        local_1cc = (float)((int)local_1cc + 1);
        in_ECX[0x104] = in_ECX[0x104] + 1;
      } while ((int)local_1cc < (int)fVar11);
    }
    break;
  case 9:
    fVar15 = (float10)FUN_0092e6e0();
    local_1b0 = (int *)(float)(fVar15 - (float10)0.05);
    FUN_0092e620(0x2c1,local_1b0,0x3f800000);
    cVar2 = FUN_0040a550();
    if (cVar2 != '\0') {
      FUN_0040a380("BlastLoop",0);
      FUN_006b6470(0x2ba,2,0,0x3f800000);
      local_1e0 = 0.0;
      local_1dc = (int *)0xc1a00000;
      if ((char)in_ECX[0x52] == '\0') {
        uVar10 = 0x43340000;
      }
      else {
        uVar10 = 0;
      }
      local_200 = (float)in_ECX[0xcf] + 0.0;
      local_1fc = (float)in_ECX[0xd0] + 20.0;
      FUN_0096f310(0xd,&local_200,uVar10,0x46,&local_1e0);
      uVar13 = 0;
      iVar3 = *(int *)(DAT_00c71678 + 0x18300);
      if (*(int *)(iVar3 + 0x1264) != 0) {
        do {
          iVar4 = *(int *)(*(int *)(iVar3 + 0x125c) + uVar13 * 4);
          if (*(int *)(iVar4 + 0x28) == 9) {
            *(undefined1 *)(iVar4 + 0x173) = 1;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(iVar3 + 0x1264));
      }
    }
    cVar2 = FUN_0040b090();
    if ((cVar2 != '\0') || (cVar2 = FUN_004073b0(), cVar2 != '\0')) {
      FUN_00703670();
    }
    iVar3 = in_ECX[0x104];
    in_ECX[0x104] = iVar3 + (int)local_1b8;
    if (90.0 < (float)(iVar3 + (int)local_1b8)) {
      in_ECX[0x104] = 0;
      in_ECX[0x2d9] = 3;
      FUN_0040a380("BlastEnd",0);
    }
    break;
  case 10:
    cVar2 = FUN_0040b030();
    if (cVar2 != '\0') {
      FUN_006b6470(0x2c7,2,0,0x3f800000);
    }
    cVar2 = FUN_0040b090();
    if (cVar2 != '\0') {
      if ((char)in_ECX[0x52] == '\0') {
        fStack_1f0 = -60.0;
      }
      else {
        fStack_1f0 = 60.0;
      }
      fStack_1f0 = fStack_1f0 + (float)in_ECX[0xcf];
      piStack_1ec = (int *)((float)in_ECX[0xd0] + 0.0);
      if (0 < (int)local_1b8) {
        do {
          if (in_ECX[0x1f] == 0) {
            uVar13 = in_ECX[0x104];
LAB_00594ae1:
            if (((int)uVar13 % 0x16 == 0) && ((int)uVar13 < 0x46)) {
              FUN_0043ef30();
              local_64 = 2;
              local_ec = 0xbdcccccd;
              local_a0 = 0x80;
              local_9c = 0x21;
              local_78 = 0x80;
              local_74 = 0;
              local_6c = 0xc;
              local_d4 = 0x3f333333;
              local_60 = 1;
              local_1a4 = (int *)&DAT_bf800000;
              if ((char)in_ECX[0x52] != '\0') {
                local_1a4 = (int *)0x3f800000;
              }
              iVar3 = -4;
              do {
                fVar11 = (float)iVar3 * 18.0 * 0.017453292;
                local_1b0 = (int *)fVar11;
                FUN_0041d540();
                piVar12 = local_1b0;
                local_1c8 = fVar11;
                FUN_0041d520();
                local_220 = (local_1c8 * (float)local_1a4 - (float)piVar12 * 0.0) * 20.0;
                local_21c = ((float)piVar12 * (float)local_1a4 + local_1c8 * 0.0) * 20.0;
                FUN_006cb2e0(&fStack_1f0,&local_220,0,local_f8);
                iVar3 = iVar3 + 1;
              } while (iVar3 < 5);
            }
          }
          else {
            cVar2 = FUN_0040ae70();
            uVar13 = in_ECX[0x104];
            if (cVar2 == '\0') goto LAB_00594ae1;
            uVar9 = uVar13 & 0x80000003;
            bVar14 = uVar9 == 0;
            if ((int)uVar9 < 0) {
              bVar14 = (uVar9 - 1 | 0xfffffffc) == 0xffffffff;
            }
            if (((bVar14) && (999 < (int)uVar13)) && ((int)uVar13 < 0x400)) {
              FUN_0043ef30();
              local_194 = 0xbdcccccd;
              local_174 = _DAT_00c33d54;
              uStack_170 = uRam00c33d58;
              uStack_16c = uRam00c33d5c;
              uStack_168 = uRam00c33d60;
              local_14c = DAT_00c33d7c;
              local_148 = 0x80;
              local_144 = 0;
              local_164 = _DAT_00c33d64;
              uStack_160 = uRam00c33d68;
              uStack_15c = uRam00c33d6c;
              uStack_158 = uRam00c33d70;
              local_18c = 0x40200000;
              local_154 = DAT_00c33d74;
              local_108 = 1;
              local_1a4 = (int *)&DAT_bf800000;
              if ((char)in_ECX[0x52] != '\0') {
                local_1a4 = (int *)0x3f800000;
              }
              iVar3 = -9;
              do {
                fVar11 = (float)iVar3 * 9.0 * 0.017453292;
                local_1b0 = (int *)fVar11;
                FUN_0041d540();
                local_1c8 = fVar11;
                FUN_0041d520();
                fVar11 = local_1c8 * (float)local_1a4 - (float)local_1b0 * 0.0;
                local_1e0 = fVar11 * 15.0;
                local_1c8 = (float)local_1a4 * (float)local_1b0 + local_1c8 * 0.0;
                local_1dc = (int *)(local_1c8 * 15.0);
                local_1b0 = (int *)fVar11;
                FUN_006cb2e0(&fStack_1f0,&local_1e0,0,local_1a0);
                uVar13 = FUN_006eef60();
                if ((uVar13 & 1) == 0) {
                  iVar4 = FUN_006eef60();
                  local_1fc = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                              2.3283064e-10 * 4.0 + 8.0;
                  local_200 = (float)local_1b0 * local_1fc;
                  local_1fc = local_1c8 * local_1fc;
                  FUN_006eef60(&DAT_00c7b640);
                  FUN_006d7cf0();
                }
                iVar3 = iVar3 + 2;
              } while (iVar3 < 10);
            }
          }
          in_ECX[0x104] = in_ECX[0x104] + 1;
          local_1b8 = (float)((int)local_1b8 - 1);
        } while (local_1b8 != 0.0);
        local_1b8 = 0.0;
      }
    }
    FUN_0040b030();
    cVar2 = FUN_0040b030();
    if (cVar2 != '\0') {
      in_ECX[0x104] = 1000;
    }
    cVar2 = FUN_0040a550();
    iVar3 = local_1a8;
    if (cVar2 != '\0') {
      in_ECX[0x104] = 0;
      in_ECX[0x2d9] = 3;
    }
    goto LAB_00595eb4;
  case 0xb:
    if (in_ECX[0x104] == 0) {
      cVar2 = FUN_0040b030();
      if (cVar2 != '\0') {
        if ((char)in_ECX[0x52] == '\0') {
          fVar11 = local_1e4 - 100.0;
        }
        else {
          fVar11 = local_1c0 + 100.0;
        }
        in_ECX[0xcd] = (int)fVar11;
        in_ECX[0xde] = (int)((float)in_ECX[0xde] * 0.8);
      }
      cVar2 = FUN_0040b090();
      if (((cVar2 != '\0') || (cVar2 = FUN_004073b0(), cVar2 != '\0')) &&
         (ABS((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) < 80.0)) {
        in_ECX[0x104] = 1;
        FUN_0040a380("MoveEndTurn",0);
      }
      cVar2 = FUN_0040a550();
      if (cVar2 != '\0') {
        FUN_0040a380("MoveLoopFast",0);
      }
    }
    else {
      cVar2 = FUN_0040b030();
      if (cVar2 != '\0') {
        in_ECX[0xdd] = *(int *)(in_ECX[0xcc] + 0x3c);
        in_ECX[0xde] = *(int *)(in_ECX[0xcc] + 0x40);
        if ((char)in_ECX[0x52] == '\0') {
          fVar11 = local_1e4 + 120.0;
        }
        else {
          fVar11 = local_1c0 - 120.0;
        }
        in_ECX[0xcd] = (int)fVar11;
      }
      cVar2 = FUN_0040a550();
      if (cVar2 != '\0') {
        *(bool *)(in_ECX + 0x52) = (char)in_ECX[0x52] == '\0';
        FUN_0040a380(&DAT_00b1bc54,0);
        goto LAB_00595e9a;
      }
    }
    break;
  case 0xd:
    cVar2 = FUN_0040b030();
    if (cVar2 != '\0') {
      FUN_006b6470(0x2c3,2,0,0x3f800000);
    }
    cVar2 = FUN_0040b030();
    if (cVar2 != '\0') {
      FUN_006b6470(0x2be,2,0,0x3f800000);
    }
    cVar2 = FUN_0040b090();
    if (((cVar2 != '\0') && (cVar2 = FUN_0040b090(), cVar2 == '\0')) &&
       (FUN_00703670(), 0 < (int)local_1b8)) {
      uVar13 = in_ECX[0x104];
      do {
        if ((uVar13 & 1) == 0) {
          FUN_0041af60(local_210,0x3b7,1,0xffffffff,0,0);
          local_14 = 3;
          local_1a4 = (int *)0x0;
          iVar3 = local_20c;
          if (local_204 != (int *)0x0) {
            do {
              local_218 = *(int **)(iVar3 + (int)local_1a4 * 4);
              if (*(char *)((int)local_218 + 0x173) == '\0') {
                local_1b0 = (int *)local_218[0xcf];
                if ((char)in_ECX[0x52] == '\0') {
                  fVar11 = local_1e4 - 100.0;
                  bVar14 = (float)local_1b0 < fVar11;
                }
                else {
                  fVar11 = local_1c0 + 100.0;
                  bVar14 = fVar11 < (float)local_1b0;
                }
                iVar3 = local_20c;
                if (!bVar14 && fVar11 != (float)local_1b0) {
                  pcVar1 = *(code **)(*local_218 + 0x20);
                  FUN_00435c70();
                  local_1c8 = *(float *)(extraout_EDX + 0x340);
                  iVar3 = FUN_006eef60();
                  piStack_1ec = (int *)((float)((double)iVar3 +
                                               (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                                       2.3283064e-10);
                  fVar11 = ((float)local_1d4[0xd0] - local_1c8) *
                           ((float)local_1d4[0xd0] - local_1c8) +
                           ((float)local_1d4[0xcf] - (float)local_1b0) *
                           ((float)local_1d4[0xcf] - (float)local_1b0);
                  FUN_00435a50();
                  fVar11 = (fVar11 - 500.0) / 1500.0;
                  if (fVar11 <= 0.0) {
                    fVar11 = 0.0;
                  }
                  if (1.0 <= fVar11) {
                    fVar11 = 1.0;
                  }
                  (*pcVar1)((1.0 - fVar11 * 0.8) * ((float)piStack_1ec * 14.0 + 14.0),0,0);
                  iVar3 = local_20c;
                  in_ECX = local_1d4;
                }
              }
              local_1a4 = (int *)((int)local_1a4 + 1);
            } while (local_1a4 < local_204);
          }
          local_14 = 0xffffffff;
          if (local_210[0] == '\0') {
            local_14 = 4;
            FUN_00a648b0();
            local_14 = 0xffffffff;
          }
        }
        uVar13 = in_ECX[0x104];
        uVar9 = uVar13 & 0x80000007;
        bVar14 = uVar9 == 0;
        if ((int)uVar9 < 0) {
          bVar14 = (uVar9 - 1 | 0xfffffff8) == 0xffffffff;
        }
        if (bVar14) {
          uVar10 = FUN_006eef60();
          local_1b0 = (int *)(local_1e4 + 50.0);
          iVar3 = FUN_006eef60();
          local_1e0 = ((local_1c0 - 50.0) - (float)local_1b0) *
                      (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                      2.3283064e-10 + (float)local_1b0;
          local_1dc = (int *)(local_1cc - 20.0);
          piVar12 = (int *)FUN_00428b20(0x3b7,3,&local_1e0,&DAT_00c7b640,in_ECX,0,uVar10);
          (**(code **)(*piVar12 + 0xc))();
          uVar13 = in_ECX[0x104];
        }
        if ((uVar13 & 1) == 0) {
          dVar21 = ceil(17.77777862548828);
          local_1b0 = (int *)(float)dVar21;
          local_1a4 = local_1b0;
          uVar10 = FUN_006eef60();
          piVar12 = (int *)FUN_00428b20(1000,0x97,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,10,uVar10);
          piVar12[0xd3] = 0;
          piVar12[0xd4] = -0x3ea00000;
          FUN_00682ed0();
          local_50 = 0x3f800000;
          uStack_4c = 0x3e4ccccd;
          uStack_48 = 0x3e4ccccd;
          uStack_44 = 0x3f800000;
          (**(code **)(*piVar12 + 0x3c))(&local_50,0xffffffff,0xff,0);
          piVar12[0x115] = 0x41200000;
          piVar12[0x116] = 0x43160000;
          piVar12[0x117] = (int)(float)local_1a4 * 2;
          piVar12[0x118] = (int)(float)local_1a4 * 2;
          (**(code **)(*piVar12 + 0xc))();
          iVar3 = FUN_006eef60();
          local_1ac = (int *)0x0;
          local_1b0 = (int *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                              2.3283064e-10 * 360.0);
          do {
            uVar10 = FUN_006eef60();
            piVar12 = (int *)FUN_00428b20(1000,0x97,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0xb,uVar10);
            iVar3 = FUN_006eef60();
            piVar12[0xd3] = 0;
            piVar12[0xd4] = -0x3ea00000;
            piVar12[0x3b] =
                 (int)(((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                        2.3283064e-10 * 60.0 - 30.0) +
                      (float)(int)local_1ac * 120.0 + (float)local_1b0);
            FUN_00682ed0();
            local_50 = 0x3f800000;
            uStack_4c = 0x3e4ccccd;
            uStack_48 = 0x3e4ccccd;
            uStack_44 = 0x3f800000;
            (**(code **)(*piVar12 + 0x3c))(&local_50,0xffffffff,0xff);
            piVar12[0x117] = (int)(float)local_1a4;
            piVar12[0x118] = (int)(float)local_1a4;
            iVar3 = FUN_006eef60();
            piVar12[0x115] = 0x41200000;
            piVar12[0x116] =
                 (int)(((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                        2.3283064e-10 * 0.15 + 0.15) * 500.0);
            iVar3 = FUN_006eef60();
            local_1c8 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                        2.3283064e-10 * 0.4 + 0.6;
            iVar3 = FUN_0040b220(0);
            *(float *)(iVar3 + 0x38) = local_1c8;
            (**(code **)(*piVar12 + 0xc))();
            local_1ac = (int *)((int)local_1ac + 1);
          } while ((int)local_1ac < 3);
          uVar13 = in_ECX[0x104];
        }
        uVar13 = uVar13 + 1;
        local_1b8 = (float)((int)local_1b8 - 1);
        in_ECX[0x104] = uVar13;
      } while (local_1b8 != 0.0);
      local_1b8 = 0.0;
    }
    cVar2 = FUN_0040a550();
    if (cVar2 != '\0') {
LAB_00595e9a:
      in_ECX[0x2d9] = 3;
      goto LAB_00595ea4;
    }
    break;
  case 0x10:
    iVar3 = in_ECX[0x104];
    if (iVar3 != 1000) {
      if (iVar3 < 1) {
        iVar3 = in_ECX[0x2f0];
        if (0 < iVar3) {
          FUN_009bb840();
          FUN_009bb840();
          iVar3 = in_ECX[0x2f0];
        }
        if (iVar3 < 4) {
          local_1a4 = (int *)(iVar3 + 1);
          piVar12 = (int *)FUN_0044bc90();
          if (*piVar12 != 0) {
            FUN_0044bc90();
            FUN_006a92e0();
            piVar12 = (int *)FUN_0044bc90();
            if (*piVar12 != 0) {
              local_1a4 = piVar12;
              FUN_004cf210();
            }
            uVar20 = 0xb62300;
            goto LAB_0059325e;
          }
        }
        else {
          piVar12 = (int *)FUN_0044bc90();
          if (*piVar12 != 0) {
            FUN_0044bc90();
            FUN_006a92e0();
            piVar12 = (int *)FUN_0044bc90();
            if (*piVar12 != 0) {
              local_1a4 = piVar12;
              FUN_004cf210();
            }
            uVar20 = 0xb1d30c;
LAB_0059325e:
            *piVar12 = 0;
            *(undefined4 *)(in_ECX[0xf0] + 0xb64) = 4;
            FUN_0040a380(uVar20);
          }
        }
        in_ECX[0x104] = 1000;
      }
      else if ((in_ECX[0xf0] == 0) && (iVar4 = FUN_004566b0(), iVar4 == 1)) {
        in_ECX[0x104] = iVar3 - (int)local_1b8;
      }
      break;
    }
    if (in_ECX[0xf0] != 0) break;
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    if ((*(int *)(iVar3 + 0xc) < 0xc) || (*(int *)(iVar3 + 0x10) < 5)) {
      iVar4 = -1;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0xc) * 4 + 0xb;
    }
    pfVar5 = (float *)FUN_00812f00(&local_1e0,iVar4);
    local_1b0 = (int *)(pfVar5[1] + 0.0);
    local_1b4 = *pfVar5 + 400.0;
    *(undefined4 *)(iVar3 + 0x12d0) = 0;
    switch(in_ECX[0x2f0]) {
    case 0:
      uVar13 = FUN_006eef60();
      lVar22 = (ulonglong)uVar13 << 0x20;
      uVar10 = 10;
      break;
    case 1:
      uVar13 = FUN_006eef60();
      lVar22 = (ulonglong)uVar13 << 0x20;
      uVar10 = 0x14;
      break;
    case 2:
      uVar13 = FUN_006eef60();
      lVar22 = (ulonglong)uVar13 << 0x20;
      uVar10 = 0x1e;
      break;
    case 3:
      uVar13 = FUN_006eef60();
      lVar22 = (ulonglong)uVar13 << 0x20;
      uVar10 = 0x28;
      break;
    default:
      goto switchD_00592f92_default;
    }
    piVar12 = (int *)FUN_00428b20(0x3b7,uVar10,&local_1b4,&DAT_00c7b640,0,lVar22);
    if (piVar12 == (int *)0x0) {
switchD_00592f92_default:
      piVar12 = (int *)(DAT_00c7169c + 0x29fbc);
      in_ECX[0x5a] = in_ECX[0x5a] & 0x7fffffff;
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
      in_ECX[0x62] = 0;
      in_ECX[0x5b] = in_ECX[0x5b];
      *(undefined1 *)(in_ECX + 0xec) = 0;
      in_ECX[0x2f0] = 0;
      piVar12[*piVar12 * 0x61 + 0x5c] = 0;
      FUN_007e2280(3,0);
      in_ECX[0xcf] = (int)(local_1b4 - 400.0);
      in_ECX[0xd0] = (int)((float)local_1b0 - 0.0);
      in_ECX[0x2d9] = 7;
      FUN_0040a380("Surface",0);
      FUN_006b6470(0x2c0,2,0,0x3f800000);
      in_ECX[0x2ed] = -0x40000000;
      goto LAB_00595ea4;
    }
    piVar12[0x5a] = piVar12[0x5a] & 0xfffffffb;
    piVar12[0x5b] = piVar12[0x5b];
    (**(code **)(*piVar12 + 0xc))();
    piVar12[0x2d9] = 99;
    FUN_006a92e0();
    in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
    in_ECX[0x104] = 0x1e;
  }
  iVar3 = local_1a8;
LAB_00595eb4:
  if ((*(char *)((int)in_ECX + 0x173) != '\0') ||
     ((iVar4 = in_ECX[0x2d9], iVar4 != 8 && (iVar4 != 9)))) {
    FUN_0092e230();
    iVar4 = in_ECX[0x2d9];
  }
  if ((iVar4 != 4) && (iVar4 != 0x10)) {
    fVar11 = *(float *)(iVar3 + 0x788c) - 0.05;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    *(float *)(iVar3 + 0x788c) = fVar11;
  }
  ExceptionList = local_1c;
  return;
}

