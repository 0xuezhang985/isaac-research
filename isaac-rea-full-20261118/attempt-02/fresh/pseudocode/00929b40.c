/* Static decompiler output; not original source. Address 0x00929b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00929b40(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 *in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_d8;
  uint local_d4;
  int local_d0;
  uint local_cc;
  int aiStack_c4 [47];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (in_ECX[1] == '\0') {
    iVar2 = *(int *)(in_ECX + param_1 * 4 + 700);
    iVar6 = 0;
    if (-iVar2 == param_2 || -param_2 < iVar2) {
      iVar6 = iVar2 + param_2;
    }
    *(int *)(in_ECX + param_1 * 4 + 700) = iVar6;
    *in_ECX = 1;
    uVar3 = 0;
    if (*(int *)(in_ECX + 0x5e4) != 0) {
      FUN_00929a20(0x167);
      uVar3 = *(uint *)(in_ECX + 0x5e4);
    }
    if (9 < uVar3) {
      FUN_00929a20(0x181);
    }
    if (9 < *(uint *)(in_ECX + 0x5dc)) {
      FUN_00929a20(0x179);
    }
    if (4 < *(uint *)(in_ECX + 0x5e0)) {
      FUN_00929a20(0x17e);
    }
    uVar3 = *(uint *)(in_ECX + 0x2c4);
    if (99 < uVar3) {
      FUN_00929a20(0x55);
      uVar3 = *(uint *)(in_ECX + 0x2c4);
    }
    if (499 < uVar3) {
      FUN_00929a20(0x15e);
    }
    uVar3 = *(uint *)(in_ECX + 0x2c8);
    if (9 < uVar3) {
      FUN_00929a20(0x1c);
      uVar3 = *(uint *)(in_ECX + 0x2c8);
    }
    if (99 < uVar3) {
      FUN_00929a20(0xc);
    }
    if (3 < *(uint *)(in_ECX + 0x2d8)) {
      FUN_00929a20(0x24);
    }
    if (9 < *(uint *)(in_ECX + 0x2e0)) {
      FUN_00929a20(0x1a);
    }
    if (99 < *(uint *)(in_ECX + 0x2d0)) {
      FUN_00929a20(0x91);
    }
    if (4 < *(uint *)(in_ECX + 0x5c4)) {
      FUN_00929a20(0x161);
    }
    uVar3 = *(uint *)(in_ECX + 0x2e8);
    if (9 < uVar3) {
      FUN_00929a20(0x44);
      uVar3 = *(uint *)(in_ECX + 0x2e8);
    }
    if (4 < uVar3) {
      FUN_00929a20(0x39);
    }
    if (4 < *(uint *)(in_ECX + 0x2f0)) {
      FUN_00929a20(0x4e);
    }
    if ((*(int *)(in_ECX + 0x31c) != 0) && (*(int *)(in_ECX + 800) != 0)) {
      FUN_00929a20(0x29);
    }
    if (99 < *(uint *)(in_ECX + 0x2e4)) {
      FUN_00929a20(0x1e);
    }
    uVar3 = 0;
    if (*(int *)(in_ECX + 0x2c0) != 0) {
      FUN_00929a20(0x51);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (1 < uVar3) {
      FUN_00929a20(0x96);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (2 < uVar3) {
      FUN_00929a20(8);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (3 < uVar3) {
      FUN_00929a20(0x8b);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (4 < uVar3) {
      FUN_00929a20(0x21);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (5 < uVar3) {
      FUN_00929a20(0x8c);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (6 < uVar3) {
      FUN_00929a20(0x8d);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (7 < uVar3) {
      FUN_00929a20(10);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (8 < uVar3) {
      FUN_00929a20(0xb);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (9 < uVar3) {
      FUN_00929a20(0x20);
      FUN_00929a20(0xea);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (10 < uVar3) {
      FUN_00929a20(0x22);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
      if (10 < uVar3) {
        FUN_00929a20(0x156);
        uVar3 = *(uint *)(in_ECX + 0x2c0);
      }
    }
    if (0xf < uVar3) {
      FUN_00929a20(0x157);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (0x14 < uVar3) {
      FUN_00929a20(0x158);
      uVar3 = *(uint *)(in_ECX + 0x2c0);
    }
    if (0x1d < uVar3) {
      FUN_00929a20(0x159);
    }
    if (0x13 < *(uint *)(in_ECX + 0x2ec)) {
      FUN_00929a20(0x3d);
    }
    if (99 < *(uint *)(in_ECX + 0x2f4)) {
      FUN_00929a20(0x40);
    }
    uVar3 = *(uint *)(in_ECX + 0x2f8);
    if (9 < uVar3) {
      FUN_00929a20(0x42);
      uVar3 = *(uint *)(in_ECX + 0x2f8);
    }
    if (0x18 < uVar3) {
      FUN_00929a20(0x17c);
    }
    uVar3 = *(uint *)(in_ECX + 0x2fc);
    if (0x13 < uVar3) {
      FUN_00929a20(0x8e);
      uVar3 = *(uint *)(in_ECX + 0x2fc);
    }
    if (0x18 < uVar3) {
      FUN_00929a20(0x178);
      uVar3 = *(uint *)(in_ECX + 0x2fc);
    }
    if (0x31 < uVar3) {
      FUN_00929a20(0x17f);
    }
    if (0x1d < *(uint *)(in_ECX + 0x300)) {
      FUN_00929a20(0x93);
    }
    if (0x1d < *(uint *)(in_ECX + 0x304)) {
      FUN_00929a20(0x94);
    }
    if ((0x1e < *(uint *)(in_ECX + 0x5b4)) && (*(int *)(DAT_00c7169c + 8) == 1)) {
      FUN_00929a20(0x145);
    }
    if (4 < *(uint *)(in_ECX + 0x5bc)) {
      FUN_00929a20(0x150);
    }
    if (6 < *(uint *)(in_ECX + 0x5c0)) {
      FUN_00929a20(0x162);
    }
    if (0x13 < *(uint *)(in_ECX + 0x5c8)) {
      FUN_00929a20(0x166);
    }
    if (0x13 < *(uint *)(in_ECX + 0x5cc)) {
      FUN_00929a20(0x16a);
    }
    if (0x31 < *(uint *)(in_ECX + 0x5d0)) {
      FUN_00929a20(0x16c);
    }
    if (0x13 < *(uint *)(in_ECX + 0x5d4)) {
      FUN_00929a20(0x173);
    }
    if (0x31 < *(uint *)(in_ECX + 0x5d8)) {
      FUN_00929a20(0x177);
    }
    if (9 < *(uint *)(in_ECX + 0xa70)) {
      FUN_00929a20(0x199);
    }
    if (9 < *(uint *)(in_ECX + 0xa74)) {
      FUN_00929a20(0x221);
    }
    if (4 < *(uint *)(in_ECX + 0xa78)) {
      FUN_00929a20(0x20b);
    }
    if (2 < *(uint *)(in_ECX + 0x534)) {
      FUN_00929a20(0x197);
    }
    iVar2 = 0;
    do {
      aiStack_c4[iVar2] = iVar2;
      aiStack_c4[iVar2 + 1] = iVar2 + 1;
      aiStack_c4[iVar2 + 2] = iVar2 + 2;
      aiStack_c4[iVar2 + 3] = iVar2 + 3;
      iVar2 = iVar2 + 4;
    } while (iVar2 < 8);
    iVar2 = 0;
    aiStack_c4[8] = 9;
    aiStack_c4[9] = 0xc;
    aiStack_c4[10] = 0xd;
    aiStack_c4[0xb] = 0xe;
    uVar5 = 0;
    uVar3 = 0;
    aiStack_c4[0xc] = 0;
    aiStack_c4[0xd] = 1;
    aiStack_c4[0xe] = 2;
    aiStack_c4[0xf] = 3;
    aiStack_c4[0x14] = 8;
    aiStack_c4[0x10] = 4;
    aiStack_c4[0x11] = 5;
    aiStack_c4[0x12] = 6;
    aiStack_c4[0x13] = 7;
    aiStack_c4[0x15] = 9;
    aiStack_c4[0x17] = 0xd;
    aiStack_c4[0x18] = 0xe;
    aiStack_c4[0x19] = 0xf;
    aiStack_c4[0x1a] = 0x10;
    aiStack_c4[0x16] = 10;
    aiStack_c4[0x1d] = 0x15;
    aiStack_c4[0x1e] = 0x16;
    aiStack_c4[0x1f] = 0x17;
    aiStack_c4[0x20] = 0x18;
    aiStack_c4[0x1b] = 0x12;
    aiStack_c4[0x21] = 0x19;
    aiStack_c4[0x22] = 0x1a;
    aiStack_c4[0x23] = 0x1b;
    aiStack_c4[0x24] = 0x1c;
    aiStack_c4[0x1c] = 0x13;
    aiStack_c4[0x25] = 0x1d;
    aiStack_c4[0x26] = 0x1e;
    aiStack_c4[0x27] = 0x1f;
    aiStack_c4[0x28] = 0x20;
    aiStack_c4[0x2d] = 0x25;
    aiStack_c4[0x29] = 0x21;
    aiStack_c4[0x2a] = 0x22;
    aiStack_c4[0x2b] = 0x23;
    aiStack_c4[0x2c] = 0x24;
    local_d0 = 0;
    local_cc = 0;
    local_d4 = 0;
    bVar1 = true;
    local_d8 = 0;
    do {
      if (aiStack_c4[local_d8 + 0xc] < 0x29) {
        iVar6 = aiStack_c4[local_d8 + 0xc] * 0x90;
        uVar5 = local_cc;
        if (&DAT_00c35ed0 + iVar6 != (undefined *)0x0) {
          iVar4 = 0;
          uVar3 = 0;
          do {
            iVar2 = *(int *)(&DAT_00c35ed0 + iVar6 + aiStack_c4[uVar3] * 8);
            if ((iVar2 != 0) && ((in_ECX[iVar2 * 4 + 700] & 2) != 0)) {
              iVar4 = iVar4 + 1;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < 0xc);
          if ((((*(int *)(in_ECX + *(int *)(&DAT_00c35ed8 + iVar6) * 4 + 700) != 0) &&
               (*(int *)(in_ECX + *(int *)(&DAT_00c35ef0 + iVar6) * 4 + 700) != 0)) &&
              (*(int *)(in_ECX + *(int *)(&DAT_00c35ee0 + iVar6) * 4 + 700) != 0)) &&
             (*(int *)(in_ECX + *(int *)(&DAT_00c35ef8 + iVar6) * 4 + 700) != 0)) {
            FUN_00929a20(*(undefined4 *)(&DAT_00c35f54 + iVar6));
          }
          if ((*(int *)(in_ECX + *(int *)(&DAT_00c35ee8 + iVar6) * 4 + 700) != 0) &&
             (*(int *)(in_ECX + *(int *)(&DAT_00c35f18 + iVar6) * 4 + 700) != 0)) {
            FUN_00929a20(*(undefined4 *)(&DAT_00c35f5c + iVar6));
          }
          if (iVar4 == 0xc) {
            FUN_00929a20(*(undefined4 *)(&DAT_00c35f24 + iVar6));
          }
          iVar2 = local_d0;
          uVar3 = local_d4;
          if (local_d8 < 0x11) {
            iVar2 = local_d0 + 1;
            if (*(int *)(in_ECX + *(int *)(&DAT_00c35ef0 + iVar6) * 4 + 700) == 0) {
              iVar2 = local_d0;
            }
            bVar1 = (bool)(*(int *)(in_ECX + *(int *)(&DAT_00c35f00 + iVar6) * 4 + 700) != 0 & bVar1
                          );
            local_d0 = iVar2;
            if (iVar4 == 0xc) {
              local_cc = local_cc + 1;
              local_d4 = local_d4 + 1;
              uVar3 = local_d4;
              uVar5 = local_cc;
            }
          }
          else if (iVar4 == 0xc) {
            local_d4 = local_d4 + 1;
            uVar3 = local_d4;
          }
        }
      }
      local_d8 = local_d8 + 1;
    } while (local_d8 < 0x22);
    if (2 < iVar2) {
      FUN_00929a20(0x15a);
      iVar2 = local_d0;
    }
    if (5 < iVar2) {
      FUN_00929a20(0x15b);
    }
    if (bVar1) {
      FUN_00929a20(0x114);
    }
    if (0x10 < uVar5) {
      FUN_00929a20(0x223);
    }
    if (0x21 < uVar3) {
      FUN_00929a20(0x27c);
    }
  }
  return;
}

