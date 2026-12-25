/* Static decompiler output; not original source. Address 0x007475b0 */

void FUN_007475b0(int param_1)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *in_ECX;
  int iVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  float fVar16;
  uint local_18;
  float local_10;
  float local_c;
  
  bVar15 = false;
  if (*in_ECX != *(int *)(param_1 + 0xe4)) {
    bVar15 = *(char *)((int)DAT_00c71678 + 0x269eb) == '\0';
    *in_ECX = *(int *)(param_1 + 0xe4);
  }
  in_ECX[1] = *(int *)(param_1 + 0xe8);
  in_ECX[0x60b4] = *(int *)(param_1 + 0xec);
  in_ECX[0x60c5] = *(int *)(param_1 + 0xf0);
  in_ECX[3] = *(int *)(param_1 + 0xf4);
  in_ECX[0x60cb] = *(int *)(param_1 + 0xf8);
  in_ECX[0x60b9] = *(int *)(param_1 + 0xfc);
  in_ECX[0x60ba] = 1;
  in_ECX[0x60bb] = 5;
  in_ECX[0x60bc] = 0x13;
  in_ECX[0x60bd] = *(int *)(param_1 + 0x100);
  in_ECX[0x60e4] = *(int *)(param_1 + 0x19d6c);
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(param_1 + 0x104);
  *(undefined1 *)((int)in_ECX + 9) = *(undefined1 *)(param_1 + 0x105);
  *(undefined1 *)((int)in_ECX + 0x11) = *(undefined1 *)(param_1 + 0x106);
  *(undefined1 *)(in_ECX + 2) = *(undefined1 *)(param_1 + 0x107);
  uVar5 = 0;
  if (*(short *)(param_1 + 0x108) != 0) {
    do {
      uVar4 = uVar5 >> 5;
      uVar13 = 1 << ((byte)uVar5 & 0x1f);
      if (*(char *)(uVar5 + 0x10a + param_1) == '\0') {
        uVar13 = in_ECX[uVar4 + 0x60e7] & ~uVar13;
      }
      else {
        uVar13 = in_ECX[uVar4 + 0x60e7] | uVar13;
      }
      uVar5 = uVar5 + 1;
      in_ECX[uVar4 + 0x60e7] = uVar13;
    } while (uVar5 < *(ushort *)(param_1 + 0x108));
  }
  uVar13 = *(uint *)(param_1 + 0x124);
  in_ECX[0x60cd] = uVar13;
  iVar12 = *(int *)(param_1 + 300);
  iVar7 = *(int *)(param_1 + 0x130);
  iVar6 = *(int *)(param_1 + 0x134);
  in_ECX[0x60ce] = *(int *)(param_1 + 0x128);
  in_ECX[0x60cf] = iVar12;
  in_ECX[0x60d0] = iVar7;
  in_ECX[0x60d1] = iVar6;
  iVar12 = *(int *)(param_1 + 0x13c);
  iVar7 = *(int *)(param_1 + 0x140);
  iVar6 = *(int *)(param_1 + 0x144);
  in_ECX[0x60d2] = *(int *)(param_1 + 0x138);
  in_ECX[0x60d3] = iVar12;
  in_ECX[0x60d4] = iVar7;
  in_ECX[0x60d5] = iVar6;
  iVar12 = *(int *)(param_1 + 0x14c);
  iVar7 = *(int *)(param_1 + 0x150);
  iVar6 = *(int *)(param_1 + 0x154);
  in_ECX[0x60d6] = *(int *)(param_1 + 0x148);
  in_ECX[0x60d7] = iVar12;
  in_ECX[0x60d8] = iVar7;
  in_ECX[0x60d9] = iVar6;
  in_ECX[0x60dc] = *(int *)(param_1 + 0x158);
  uVar2 = *(uint *)(param_1 + 0x15c);
  in_ECX[0x60da] = uVar2;
  if (uVar2 < uVar13) {
    uVar13 = uVar2;
  }
  in_ECX[0x60cd] = uVar13;
  in_ECX[0x60db] = *(int *)(param_1 + 0x160);
  if (DAT_00c71678[0x6ee2] == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
  uVar13 = in_ECX[0x60b5];
  if (uVar13 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar13 = in_ECX[0x60b5];
    if (uVar13 == 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  uVar13 = uVar13 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar13;
  uVar13 = uVar13 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar13;
  in_ECX[0x60b5] = uVar13 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar13;
  if (DAT_00c71678[0x9961] == 0x2c) {
    FUN_0074f820();
  }
  FUN_00738650(0);
  piVar11 = (int *)(param_1 + 0x19530);
  piVar14 = in_ECX + 0x5eb7;
  for (iVar12 = 0x1fb; iVar12 != 0; iVar12 = iVar12 + -1) {
    *piVar14 = *piVar11;
    piVar11 = piVar11 + 1;
    piVar14 = piVar14 + 1;
  }
  FUN_0082d320();
  piVar11 = in_ECX + 9;
  local_18 = 0x20f;
  in_ECX[0x60b3] = *(int *)(param_1 + 0x19c);
  local_10 = (float)(param_1 + 0x1951c);
  iVar12 = param_1 + 0x17c68;
  iVar7 = param_1 + 0x1a0;
  do {
    FUN_006f8d60(iVar7);
    iVar6 = FUN_007474a0(iVar12,local_10);
    *piVar11 = iVar6;
    piVar11 = piVar11 + 0x2e;
    iVar12 = iVar12 + 0xc;
    iVar7 = iVar7 + 0xb8;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  in_ECX[0x60c1] = *(int *)(param_1 + 0x19d1c);
  bVar1 = *(byte *)(param_1 + 0x19d2c);
  in_ECX[0x60c3] = (uint)bVar1;
  in_ECX[0x60b2] = (int)(in_ECX + (uint)bVar1 * 0xa9 + 0x5eb7);
  in_ECX[0x60c4] = (uint)*(byte *)(param_1 + 0x19d2d);
  in_ECX[0x60c2] = *(int *)(param_1 + 0x19d20);
  in_ECX[0x60c8] = *(int *)(param_1 + 0x19d30);
  in_ECX[0x60c9] = *(int *)(param_1 + 0x19d34);
  in_ECX[0x60ca] = *(int *)(param_1 + 0x19d38);
  iVar12 = *(int *)(param_1 + 0x19d40);
  iVar7 = *(int *)(param_1 + 0x19d44);
  iVar6 = *(int *)(param_1 + 0x19d48);
  in_ECX[0x623f] = *(int *)(param_1 + 0x19d3c);
  in_ECX[0x6240] = iVar12;
  in_ECX[0x6241] = iVar7;
  in_ECX[0x6242] = iVar6;
  in_ECX[0x6243] = *(int *)(param_1 + 0x19d4c);
  in_ECX[0x60c7] = *(int *)(param_1 + 0x19d50);
  *(undefined8 *)(in_ECX + 0x60de) = *(undefined8 *)(param_1 + 0x19d54);
  in_ECX[0x60e0] = *(int *)(param_1 + 0x19d5c);
  fVar16 = *(float *)(param_1 + 0x19d60);
  iVar12 = *(int *)(param_1 + 0x19d64);
  in_ECX[0x60e1] = (int)fVar16;
  in_ECX[0x60e2] = iVar12;
  in_ECX[0x60e3] = *(int *)(param_1 + 0x19d68);
  FUN_006f9400();
  FUN_006f95a0();
  local_10 = (float)DAT_00c71678[DAT_00c71678[0x60c5] * 0x2e + 5];
  if ((((DAT_00c71678[0x9961] == 0x1f) && (*DAT_00c71678 != 0xb)) &&
      ((float)in_ECX[0x60c1] == local_10)) &&
     (iVar12 = FUN_00740bc0(in_ECX[0x60c1],0xffffffff), (*(byte *)(iVar12 + 0x44) & 1) == 0)) {
    uVar13 = 0;
    piVar11 = DAT_00c71678 + 0x6eaa;
    piVar14 = DAT_00c71678;
    if (DAT_00c71678[0x6eab] - *piVar11 >> 2 != 0) {
      do {
        iVar12 = piVar11[1];
        if (iVar12 - *piVar11 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar12 = piVar11[1];
          piVar14 = DAT_00c71678;
        }
        piVar11 = (int *)*piVar11;
        if (uVar13 < (uint)(iVar12 - (int)piVar11 >> 2)) {
          piVar11 = piVar11 + uVar13;
        }
        iVar12 = *piVar11;
        piVar11 = piVar14 + 0x6eaa;
        uVar13 = uVar13 + 1;
        *(undefined1 *)(iVar12 + 0x1398) = 0;
        *(undefined1 *)(iVar12 + 0x139a) = 0;
      } while (uVar13 < (uint)(piVar14[0x6eab] - *piVar11 >> 2));
    }
    iVar12 = piVar14[0x60b4];
    in_ECX[0x60c2] = iVar12;
    in_ECX[0x60c1] = iVar12;
    in_ECX[0x60c6] = -1;
    FUN_0073e0a0();
    FUN_0082ee40(local_10,0xffffffff,0xf,0,0xffffffff);
    FUN_008318a0();
    iVar12 = FUN_00740bc0(DAT_00c71678[0x60b4],0xffffffff);
    *(uint *)(iVar12 + 0x44) = *(uint *)(iVar12 + 0x44) & 0xfffffffe;
    FUN_0073f940();
  }
  else {
    FUN_0073e0a0();
    FUN_007eb1b0();
    FUN_0098b5e0();
    FUN_0098b5e0();
    piVar11 = DAT_00c71678;
    if (DAT_00c71678[0x8bb5] != 2) {
      DAT_00c71678[0x8bb5] = 1;
      piVar11[0x8bb7] = 2;
    }
  }
  if (bVar15) {
    FUN_009bb960();
  }
  if ((((in_ECX[0x60c3] != 1) || (DAT_00c71678[0x9a72] == 2)) ||
      ((DAT_00c71678[0x9a72] == 3 ||
       ((iVar12 = *in_ECX, iVar12 - 1U < 6 && ((DAT_00c71678[0x9953] & 0x10000U) != 0)))))) ||
     ((in_ECX[1] != 4 && (in_ECX[1] != 5)))) goto LAB_00747d60;
  if (iVar12 != 4) {
    if (iVar12 != 3) goto LAB_00747d60;
    uVar13 = DAT_00c71678[0x9954];
    uVar2 = in_ECX[3];
    uVar8 = FUN_006f9400();
    uVar9 = FUN_006f95a0();
    if ((~uVar9 & (uVar8 | uVar13 | uVar2) & 2) == 0) goto LAB_00747d60;
  }
  if ((in_ECX[0x60e7] & 0x400000U) != 0) {
    FUN_0074a090(&local_10);
    if ((local_10 == DAT_00c7b640) && (local_c == DAT_00c7b644)) {
      uVar13 = in_ECX[0x60c7];
      fVar16 = local_c;
      if (uVar13 == 0xffffffff) {
        uVar13 = FUN_006eef60();
        uVar13 = uVar13 & 7;
        local_18 = 0;
        do {
          if ((uVar13 < 8) &&
             ((*(uint *)(*(int *)(*(int *)(in_ECX[0x60c0] + 4) + 0x10) + 0x38 + (uVar13 >> 5) * 4) &
              1 << ((byte)uVar13 & 0x1f)) != 0)) break;
          uVar13 = uVar13 + 1 & 0x80000007;
          if ((int)uVar13 < 0) {
            uVar13 = (uVar13 - 1 | 0xfffffff8) + 1;
          }
          local_18 = local_18 + 1;
        } while (local_18 < 8);
      }
      local_c = DAT_00c7b644;
      local_10 = DAT_00c7b640;
      if (uVar13 < 8) {
        iVar12 = *(int *)(in_ECX[0x60c0] + 0x744 + uVar13 * 4);
        iVar7 = *(int *)(in_ECX[0x60c0] + 0xc);
        fVar16 = 40.0;
        local_10 = (float)(iVar12 % iVar7) * 40.0 + 40.0;
        local_c = (float)(iVar12 / iVar7) * 40.0 + 120.0;
      }
      uVar13 = uVar13 & 0x80000003;
      if ((int)uVar13 < 0) {
        uVar13 = (uVar13 - 1 | 0xfffffffc) + 1;
      }
      switch(uVar13) {
      case 0:
        local_10 = local_10 - 100.0;
        local_c = local_c - 0.0;
        break;
      case 1:
        local_10 = local_10 - 0.0;
        local_c = local_c - 100.0;
        break;
      case 2:
        local_10 = local_10 + 100.0;
        local_c = local_c + 0.0;
        break;
      case 3:
        local_10 = local_10 + 0.0;
        local_c = local_c + 100.0;
      }
    }
    else {
      local_10 = local_10 - 0.0;
      fVar16 = local_c - 100.0;
      local_c = fVar16;
    }
    uVar10 = FUN_006eef60();
    piVar11 = (int *)FUN_006fe410(0x363,0,&local_10,&DAT_00c7b640,0,0,uVar10,0);
    (**(code **)(*piVar11 + 0xc))();
  }
LAB_00747d60:
  iVar12 = *(int *)(DAT_00c71678[0x60c0] + 0x11f8);
  if ((*(int *)(DAT_00c7169c + 0x2a380) == 1) || (*(int *)(DAT_00c7169c + 0x2a380) != 2)) {
    FUN_009439d0(0);
    *(undefined1 *)(iVar12 + 0x8c) = 0;
  }
  else {
    FUN_009446e0();
  }
  iVar12 = DAT_00c7169c;
  *(int *)(in_ECX[0x60c0] + 0x1210) = (int)*(char *)(param_1 + 0x19d24);
  FUN_007ea2d0();
  *(float *)(iVar12 + 0x2a2d4) = fVar16;
  iVar12 = *(int *)(in_ECX[0x60c0] + 0x722c);
  if (iVar12 < *(int *)(param_1 + 0x19d28)) {
    iVar12 = *(int *)(param_1 + 0x19d28);
  }
  *(int *)(in_ECX[0x60c0] + 0x722c) = iVar12;
  FUN_0040e910();
  return;
}

