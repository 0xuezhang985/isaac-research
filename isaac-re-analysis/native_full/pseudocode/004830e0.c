/* Static decompiler output; not original source. Address 0x004830e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004830e0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  bool bVar4;
  float fVar5;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  char local_78 [28];
  uint local_5c;
  float local_44;
  float local_40;
  undefined4 local_3c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_0043ef30();
  local_b0 = 0x40a00000;
  local_a0 = 0x3fe66666;
  local_a8 = 0xbd75c28f;
  local_ac = 0xc0000000;
  iVar1 = FUN_006be840();
  local_bc = *(float *)(iVar1 + 0x33c) - *(float *)(in_ECX + 0x33c);
  local_c0 = *(float *)(iVar1 + 0x340) - *(float *)(in_ECX + 0x340);
  fVar5 = local_bc * local_bc + local_c0 * local_c0;
  FUN_00435a50();
  local_cc = 0x3f800000;
  if (0.0 < fVar5) {
    local_c0 = (1.0 / fVar5) * local_c0;
    local_bc = (1.0 / fVar5) * local_bc;
  }
  fVar5 = local_c0;
  FUN_00499d60();
  local_c4 = fVar5;
  if (param_1 < 4) {
    builtin_strncpy(local_78,"333?333?",9);
    local_78[9] = '\0';
    local_78[10] = -0x80;
    local_78[0xb] = '?';
    local_78[0xc] = '\0';
    local_78[0xd] = '\0';
    local_78[0xe] = -0x80;
    local_78[0xf] = '?';
    if (param_1 == 0) {
      if (param_2 != ((int)param_2 / 3) * 3) {
        return;
      }
      fVar5 = (float)(int)param_2 * 0.125;
    }
    else {
      if (param_1 != 1) {
        if (param_1 == 2) {
          if ((int)param_2 % 0x16 != 0) {
            return;
          }
          iVar1 = 3;
          local_b8 = 0x41000000;
          local_5c = local_5c | 0x10000;
          local_ac = 0;
          local_a8 = 0;
        }
        else {
          if (param_1 != 3) {
            return;
          }
          if ((int)param_2 % 0x16 != 0) {
            return;
          }
          local_b8 = 0x41100000;
          iVar1 = 10;
        }
        goto LAB_00483620;
      }
      if (param_2 != ((int)param_2 / 3) * 3) {
        return;
      }
      fVar5 = (float)(int)param_2 * -0.125;
    }
    local_b8 = 0x41400000;
    iVar1 = 5;
    local_9c = (fVar5 / 30.0) * 6.2831855;
  }
  else {
    local_5c = local_5c | 1;
    local_98 = 0x3e99999a;
    if (param_1 == 4) {
      param_2 = param_2 & 0x80000007;
      bVar4 = param_2 == 0;
      if ((int)param_2 < 0) {
        bVar4 = (param_2 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (!bVar4) {
        return;
      }
      iVar1 = 7;
      local_b8 = 0x41100000;
      local_44 = local_bc;
      local_40 = local_c0;
      local_3c = 0x3ecccccd;
      local_9c = 0.0;
    }
    else if (param_1 == 5) {
      param_2 = param_2 & 0x80000007;
      bVar4 = param_2 == 0;
      if ((int)param_2 < 0) {
        bVar4 = (param_2 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (!bVar4) {
        return;
      }
      iVar1 = 7;
      local_b8 = 0x41100000;
      local_44 = local_bc;
      local_40 = local_c0;
      local_3c = 0x3ecccccd;
      local_9c = fVar5;
    }
    else if (param_1 == 6) {
      param_2 = param_2 & 0x80000007;
      bVar4 = param_2 == 0;
      if ((int)param_2 < 0) {
        bVar4 = (param_2 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (!bVar4) {
        return;
      }
      iVar1 = 7;
      local_b8 = 0x41100000;
      local_44 = local_bc;
      local_40 = local_c0;
      local_3c = 0x3ecccccd;
      iVar2 = FUN_006eef60();
      local_9c = ((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 - 0.5) * 3.1415927 * 0.1 + local_c4 + 0.44879895;
    }
    else if (param_1 == 7) {
      uVar3 = param_2 & 0x80000007;
      bVar4 = uVar3 == 0;
      if ((int)uVar3 < 0) {
        bVar4 = (uVar3 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (!bVar4) {
        return;
      }
      iVar1 = 7;
      local_b8 = 0x41100000;
      local_40 = local_c0;
      local_3c = 0x3ecccccd;
      local_44 = local_bc;
      fVar5 = ((float)(int)param_2 + (float)(int)param_2) / 30.0;
      FUN_0041d520();
      local_9c = fVar5 * 0.44879895 + local_c4 + 0.44879895;
    }
    else if (param_1 == 8) {
      if ((int)param_2 % 0xd != 0) {
        return;
      }
      iVar1 = 8;
      local_b8 = 0x41100000;
      local_44 = local_bc;
      local_40 = local_c0;
      local_3c = 0;
    }
    else {
      if (param_1 != 9) {
        return;
      }
      if ((int)param_2 % 10 != 0) {
        return;
      }
      iVar1 = 3;
      local_b8 = 0x41100000;
      local_98 = 0x3f266666;
      local_9c = (((float)(int)param_2 * -0.125) / 30.0) * 6.2831855;
    }
  }
LAB_00483620:
  uVar3 = FUN_006eef60();
  if (*(int *)(in_ECX + 0xc64) == 0x12) {
    local_cc = 0x3fc00000;
  }
  else if (*(int *)(in_ECX + 0xc64) == 0x13) {
    local_cc = 0x3f000000;
  }
  local_c4 = 1.62551e-43;
  FUN_00956780();
  FUN_0092dc30(local_c4,0x3f19999a,uVar3 % 0x1e + 0x14,0,local_cc,0);
  local_c8 = local_b8;
  local_c4 = (float)iVar1;
  FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_c8,9,local_b4);
  return;
}

