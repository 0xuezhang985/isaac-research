/* Static decompiler output; not original source. Address 0x006d6690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006d6690(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  int *in_ECX;
  float fVar8;
  undefined4 uVar9;
  char *pcVar10;
  float local_48;
  int local_44;
  float local_40;
  int local_3c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_48;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x5b] = in_ECX[0x5b];
    iVar3 = 0x10;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x20d0011;
    if (1.0 < (float)in_ECX[0xe0]) {
      iVar3 = 3;
    }
    in_ECX[0x2d9] = iVar3;
    if (in_ECX[0xf5] != 0) {
      return;
    }
    in_ECX[0xd5] = 100;
    return;
  }
  if (0.0 < (float)in_ECX[5]) {
    local_40 = 1.0;
    uVar4 = FUN_006eef60();
    fVar8 = local_40;
    if (uVar4 % 3 == 0) {
      fVar8 = 2.0;
    }
    if ((in_ECX[6] & 4U) == 0) {
      if (0.0 < fVar8) goto LAB_006d677a;
    }
    else {
      fVar8 = 4.0;
LAB_006d677a:
      local_48 = 1.0;
      local_40 = (float)in_ECX[0xe0] - fVar8;
      pfVar5 = &local_40;
      if ((float)in_ECX[0xe0] - fVar8 <= 1.0) {
        pfVar5 = &local_48;
      }
      in_ECX[0xe0] = (int)*pfVar5;
    }
    in_ECX[3] = in_ECX[2];
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[7] = 0;
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') || ((float)in_ECX[0xe0] <= 1.0)) {
    if (in_ECX[0x2d9] != 0x10) {
      uVar6 = FUN_006eef60();
      local_48 = (float)in_ECX[0xcf];
      local_44 = in_ECX[0xd0];
      FUN_006fe410(1000,1,&local_48,&DAT_00c7b640,in_ECX,0,uVar6,0);
      local_40 = (float)in_ECX[0xcf];
      local_3c = in_ECX[0xd0];
      FUN_00703190(&local_40,in_ECX);
      local_48 = (float)in_ECX[0xcf];
      local_44 = in_ECX[0xd0];
      FUN_006ff2a0(&local_48,0x42c80000,0x42960000,0,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                   DAT_00c7910c,0x1004,0,0);
      uVar6 = FUN_00407170();
      iVar3 = FUN_006eef60();
      local_48 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                 * 4.0 + 2.0;
      uVar4 = FUN_006eef60();
      local_3c = in_ECX[0xd0];
      local_40 = (float)in_ECX[0xcf];
      FUN_00703330(&local_40,0x1b,uVar4 % 3 + 2,local_48,uVar6,0x47c35000,0);
      FUN_006ee440(1,0);
      uVar4 = in_ECX[0xf7];
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = in_ECX[0xf7];
        if (uVar4 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar4 = uVar4 >> ((byte)in_ECX[0xf8] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)in_ECX[0xf9] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)in_ECX[0xfa] & 0x1f) ^ uVar4;
      in_ECX[0xf7] = uVar4;
      if (uVar4 % 100 == 0) {
        iVar7 = FUN_007e9020(2);
        iVar3 = DAT_00c71678;
        if ((((iVar7 == 0) &&
             (iVar7 = *(int *)(DAT_00c71678 + 0x1aed4),
             400 < (int)(*(int *)(DAT_00c71678 + 0x1aed8) - iVar7 & 0xfffffff8U))) &&
            (*(char *)(iVar7 + 0x194) != '\0')) && (*(char *)(iVar7 + 0x195) != '\0')) {
          *(undefined1 *)(iVar7 + 0x194) = 0;
          piVar1 = (int *)(iVar3 + 0x1aee0);
          *piVar1 = *piVar1 + -1;
          FUN_006ee440(1,0);
          uVar6 = FUN_006eef60();
          uVar9 = 0x32;
        }
        else {
          iVar7 = *(int *)(DAT_00c71678 + 0x1aed4);
          if ((((int)(*(int *)(DAT_00c71678 + 0x1aed8) - iVar7 & 0xfffffff8U) < 0x149) ||
              (*(char *)(iVar7 + 0x14c) == '\0')) || (*(char *)(iVar7 + 0x14d) == '\0'))
          goto LAB_006d6a94;
          *(undefined1 *)(iVar7 + 0x14c) = 0;
          piVar1 = (int *)(iVar3 + 0x1aee0);
          *piVar1 = *piVar1 + -1;
          FUN_006ee440(1,0);
          uVar6 = FUN_006eef60();
          uVar9 = 0x29;
        }
        FUN_006fe410(5,0x15e,in_ECX + 0xcf,&local_48,0,uVar9,uVar6,0);
      }
    }
LAB_006d6a94:
    if (in_ECX[0xf5] == 0) {
      *(undefined1 *)((int)in_ECX + 0x173) = 0;
      in_ECX[0x2d9] = 0x10;
      in_ECX[0xe0] = 0x3f000000;
    }
    else {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  if (in_ECX[0x2d9] != 3) {
    if (in_ECX[0x2d9] != 0x10) {
      return;
    }
    in_ECX[0x62] = 0;
    FUN_0040a380("Blown",0);
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.3);
    return;
  }
  fVar8 = (float)in_ECX[0xe0];
  if (fVar8 <= 3.0) {
    if (2.0 < fVar8) {
      pcVar10 = "IdleMedium";
    }
    else {
      if (fVar8 <= 1.0) goto LAB_006d6b14;
      pcVar10 = "ReadyToExplode";
    }
  }
  else {
    pcVar10 = "Idle";
  }
  FUN_0040a380(pcVar10,0);
LAB_006d6b14:
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  if (in_ECX[0x2f0] < -3) {
    return;
  }
  in_ECX[0x2f0] = in_ECX[0x2f0] + -1;
  return;
}

