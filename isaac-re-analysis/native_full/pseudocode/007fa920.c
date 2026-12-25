/* Static decompiler output; not original source. Address 0x007fa920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float FUN_007fa920(uint *param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
  int *piVar9;
  float local_30;
  float local_2c;
  float local_28;
  char local_21;
  float local_20;
  float local_1c [5];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar4 = *param_1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *param_1;
    if (uVar4 == 0) {
      pcVar1 = (code *)swi(3);
      fVar3 = (float)(*pcVar1)();
      return fVar3;
    }
  }
  fVar3 = DAT_00c71678;
  fVar8 = 0.0;
  uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
  *param_1 = uVar4;
  local_28 = (float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
             2.3283062e-10;
  iVar5 = FUN_009be080(0x2e,(int)fVar3 + 0x1baa8,1);
  if (iVar5 != 0) {
    local_28 = local_28 * 0.9 + 0.1;
  }
  local_2c = 0.0;
  for (piVar9 = *(int **)((int)DAT_00c71678 + 0x1baa8);
      piVar9 != *(int **)((int)DAT_00c71678 + 0x1baac); piVar9 = piVar9 + 1) {
    iVar5 = *piVar9;
    if ((*(int *)(iVar5 + 0x2c) == 0) && (*(char *)(iVar5 + 0x20a9) == '\0')) {
      local_2c = local_2c + *(float *)(iVar5 + 0x156c);
    }
  }
  local_30 = 0.0;
  pfVar6 = &local_2c;
  if (local_2c <= 0.0) {
    pfVar6 = &local_30;
  }
  local_2c = *pfVar6;
  if (10.0 <= local_2c) {
    local_2c = 10.0;
  }
  uVar4 = *param_1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *param_1;
    if (uVar4 == 0) {
      pcVar1 = (code *)swi(3);
      fVar3 = (float)(*pcVar1)();
      return fVar3;
    }
  }
  uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
  *param_1 = uVar4;
  local_20 = (float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
             2.3283062e-10 * local_2c * 0.1 + local_28;
  cVar2 = FUN_0044bfb0(0x2a);
  if (cVar2 != '\0') {
    iVar5 = FUN_009be080(0x2e,(int)DAT_00c71678 + 0x1baa8,1);
    if ((iVar5 == 0) || (local_2c <= 0.0)) {
      local_20 = local_20 * 0.9 + 0.1;
    }
    else {
      local_20 = local_20 * 0.98 + 0.02;
    }
  }
  iVar5 = FUN_009be080(0x29e,(int)DAT_00c71678 + 0x1baa8,1);
  if ((iVar5 != 0) && (local_20 < 0.06)) {
    fVar3 = (local_20 - 0.0) / 0.06;
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    local_20 = 1.0 - fVar3 * 0.78;
  }
  if ((local_20 <= 0.22) && (param_2 != '\0')) {
    fVar3 = (local_20 - 0.0) / 0.22;
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    local_20 = fVar3 * 0.7799 + 0.2201;
  }
  if (local_20 <= 0.22) goto LAB_007fb097;
  if (0.3 <= local_20) {
    if ((local_20 < 0.45) || ((local_20 < 0.5 && (cVar2 = FUN_0044bfb0(0x54), cVar2 != '\0')))) {
      fVar3 = 2.8026e-44;
    }
    else if ((0.6 <= local_20) ||
            ((cVar2 = FUN_0044bfb0(0x16), cVar2 != '\0' && (iVar5 = FUN_007e9020(5), iVar5 != 0))))
    {
      if (0.8 <= local_20) {
        fVar3 = 7.00649e-44;
        if (local_20 < 0.95) {
          fVar3 = 5.60519e-44;
        }
      }
      else {
        fVar3 = 4.2039e-44;
      }
    }
    else {
      fVar3 = 1.4013e-44;
    }
  }
  else {
    uVar4 = *param_1;
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *param_1;
      if (uVar4 == 0) {
        pcVar1 = (code *)swi(3);
        fVar3 = (float)(*pcVar1)();
        return fVar3;
      }
    }
    uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
    *param_1 = uVar4;
    if (uVar4 % 3 == 0) {
      fVar3 = 4.2039e-43;
    }
    else {
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = *param_1;
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          fVar3 = (float)(*pcVar1)();
          return fVar3;
        }
      }
      fVar3 = 9.80909e-44;
      uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
      *param_1 = uVar4;
      if ((uVar4 & 1) == 0) {
        fVar3 = 4.90454e-43;
      }
    }
  }
  uVar4 = *param_1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *param_1;
    if (uVar4 == 0) {
      pcVar1 = (code *)swi(3);
      fVar3 = (float)(*pcVar1)();
      return fVar3;
    }
  }
  uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
  *param_1 = uVar4;
  if ((uVar4 % 0xf == 0) && (cVar2 = FUN_0044bfb0(0x48), cVar2 != '\0')) {
    fVar3 = 1.26117e-43;
  }
  iVar5 = FUN_009be6b0(0x9f);
  if (iVar5 != 0) {
    iVar5 = FUN_007cb6e0(0x9f);
    if (iVar5 == 2) {
      uVar4 = *param_1;
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = *param_1;
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          fVar3 = (float)(*pcVar1)();
          return fVar3;
        }
      }
      uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
      *param_1 = uVar4;
      uVar4 = uVar4 % 10;
    }
    else {
      if (iVar5 < 3) goto LAB_007fae16;
      uVar4 = FUN_007e9020(4);
    }
    if (uVar4 == 0) {
      fVar3 = 7.00649e-44;
    }
  }
LAB_007fae16:
  uVar4 = *param_1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *param_1;
    if (uVar4 == 0) {
      pcVar1 = (code *)swi(3);
      fVar3 = (float)(*pcVar1)();
      return fVar3;
    }
  }
  uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
  local_1c[4] = 5.04467e-44;
  uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
  *param_1 = uVar4;
  local_1c[0] = 6.30584e-44;
  local_1c[1] = 6.16571e-44;
  local_1c[2] = 4.76441e-44;
  local_1c[3] = 5.74532e-44;
  if (uVar4 % 0x32 == 0) {
    fVar3 = 9.66896e-44;
  }
  local_2c = fVar3;
  local_30 = 0.0;
  do {
    fVar3 = local_1c[(int)local_30];
    local_20 = DAT_00c71678;
    if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <=
          (int)((uint)fVar3 & 0x7fff)) ||
        (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + ((uint)fVar3 & 0x7fff) * 4), iVar5 == 0
        )) || (local_21 = '\x01', (*(uint *)(iVar5 + 0xb8) & 0x80000000) == 0)) {
      local_21 = '\0';
    }
    piVar9 = *(int **)((int)DAT_00c71678 + 0x1baa8);
    fVar8 = DAT_00c71678;
    local_28 = fVar3;
    if (piVar9 != *(int **)((int)DAT_00c71678 + 0x1baac)) {
      do {
        iVar5 = *piVar9;
        if (*(int *)(iVar5 + 0x2c) == 0) {
          cVar2 = FUN_00771550(fVar3,0);
          if (cVar2 == '\0') {
            fVar8 = local_20;
            fVar3 = local_28;
            if (((local_21 == '\0') || (*(int *)(iVar5 + 0x1e6c) == 0)) ||
               (cVar2 = FUN_00771550(local_1c[(int)local_30],0), fVar8 = local_20, fVar3 = local_28,
               cVar2 == '\0')) goto LAB_007faf22;
            iVar5 = *(int *)(iVar5 + 0x1e6c);
          }
          fVar3 = local_28;
          if (iVar5 == 0) break;
          if ((local_28 == 4.76441e-44) && (cVar2 = FUN_0044bfb0(0x16), cVar2 != '\0')) {
            uVar4 = *param_1;
            if (uVar4 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar4 = *param_1;
              if (uVar4 == 0) {
                pcVar1 = (code *)swi(3);
                fVar3 = (float)(*pcVar1)();
                return fVar3;
              }
            }
            uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
            uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
            uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
            *param_1 = uVar4;
            if (uVar4 % 5 != 0) break;
          }
          iVar5 = FUN_009bea80(fVar3);
          uVar4 = 10;
          if (iVar5 == 2) {
            uVar4 = 0x14;
          }
          else if (2 < iVar5) {
            uVar4 = 0x32;
          }
          uVar7 = *param_1;
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *param_1;
            if (uVar7 == 0) {
              pcVar1 = (code *)swi(3);
              fVar3 = (float)(*pcVar1)();
              return fVar3;
            }
          }
          uVar7 = uVar7 >> ((byte)param_1[1] & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)param_1[2] & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)param_1[3] & 0x1f) ^ uVar7;
          *param_1 = uVar7;
          if (uVar7 % 100 < uVar4) {
            switch(fVar3) {
            case 4.76441e-44:
              fVar8 = 1.4013e-44;
              break;
            default:
              goto switchD_007fb171_caseD_23;
            case 5.04467e-44:
              fVar8 = 4.2039e-44;
              break;
            case 5.74532e-44:
              fVar8 = 5.60519e-44;
              break;
            case 6.16571e-44:
              fVar8 = 9.80909e-44;
              break;
            case 6.30584e-44:
              fVar8 = 4.2039e-43;
            }
            goto LAB_007fb02e;
          }
          break;
        }
LAB_007faf22:
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)((int)fVar8 + 0x1baac));
    }
    local_30 = (float)((int)local_30 + 1);
  } while ((uint)local_30 < 5);
switchD_007fb171_caseD_23:
  fVar8 = local_2c;
LAB_007fb02e:
  iVar5 = FUN_009be080(0x1df,(int)DAT_00c71678 + 0x1baa8,1);
  if (iVar5 != 0) {
    uVar4 = *param_1;
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *param_1;
      if (uVar4 == 0) {
        pcVar1 = (code *)swi(3);
        fVar3 = (float)(*pcVar1)();
        return fVar3;
      }
    }
    uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
    *param_1 = uVar4;
    if (uVar4 % 0x32 == 0) {
      fVar8 = 4.90454e-43;
    }
  }
LAB_007fb097:
  iVar5 = FUN_009be080(0x86,(int)DAT_00c71678 + 0x1baa8,1);
  if (iVar5 != 0) {
    uVar4 = *param_1;
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *param_1;
      if (uVar4 == 0) {
        pcVar1 = (code *)swi(3);
        fVar3 = (float)(*pcVar1)();
        return fVar3;
      }
    }
    uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
    *param_1 = uVar4;
    if (uVar4 % 3 == 0) {
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = *param_1;
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          fVar3 = (float)(*pcVar1)();
          return fVar3;
        }
      }
      uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
      fVar3 = 7.00649e-44;
      uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
      *param_1 = uVar4;
      if ((uVar4 & 1) != 0) {
        fVar3 = 8.40779e-44;
      }
      return fVar3;
    }
    if (param_2 == '\0') {
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = *param_1;
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          fVar3 = (float)(*pcVar1)();
          return fVar3;
        }
      }
      uVar4 = uVar4 >> ((byte)param_1[1] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)param_1[2] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)param_1[3] & 0x1f) ^ uVar4;
      *param_1 = uVar4;
      return (float)(-(uint)(uVar4 % 3 != 0) & (uint)fVar8);
    }
  }
  return fVar8;
}

