/* Static decompiler output; not original source. Address 0x007bbbd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007bbbd0(void)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int in_ECX;
  int extraout_ECX;
  uint uVar12;
  int *piVar13;
  float fVar14;
  undefined1 local_68 [8];
  int local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  undefined8 local_44;
  undefined4 local_3c;
  uint local_38;
  int *local_34;
  uint local_30;
  uint local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affe63;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_5c = *(uint *)(in_ECX + 0x3ec);
  iVar6 = *(int *)(in_ECX + 0x13c0);
  local_44 = 0x500000001;
  local_38 = 0x13;
  local_3c = 0x13;
  if ((iVar6 < 0) ||
     (iVar6 = *(int *)(in_ECX + 0x13c0),
     (*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar6)) {
    piVar13 = (int *)0x0;
LAB_007bbc6a:
    FUN_00a112c0(0x10,"Could not load config for player type %d\n",iVar6,local_14);
    iVar6 = extraout_ECX;
  }
  else {
    piVar13 = (int *)(iVar6 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678));
    if (piVar13 == (int *)0x0) goto LAB_007bbc6a;
  }
  local_34 = (int *)FUN_00694de0(local_2c,iVar6);
  if ((int *)(in_ECX + 0x13c4) != local_34) {
    FUN_0040d040();
    iVar6 = local_34[1];
    iVar5 = local_34[2];
    iVar2 = local_34[3];
    *(int *)(in_ECX + 0x13c4) = *local_34;
    *(int *)(in_ECX + 0x13c8) = iVar6;
    *(int *)(in_ECX + 0x13cc) = iVar5;
    *(int *)(in_ECX + 0x13d0) = iVar2;
    *(undefined8 *)(in_ECX + 0x13d4) = *(undefined8 *)(local_34 + 4);
    local_34[4] = 0;
    local_34[5] = 0xf;
    *(undefined1 *)local_34 = 0;
  }
  if (0xf < local_18) {
    uVar12 = local_18 + 1;
    uVar7 = local_2c[0];
    if (0xfff < uVar12) {
      uVar7 = *(uint *)(local_2c[0] - 4);
      uVar12 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - uVar7) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar7,uVar12);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = local_2c[0] & 0xffffff00;
  if ((*(int *)(in_ECX + 0x13c0) == 10) || (*(int *)(in_ECX + 0x13c0) == 0x1f)) {
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x10000;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  }
  iVar6 = piVar13[0x2c] * 8;
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    iVar6 = piVar13[0x2c];
  }
  *(int *)(in_ECX + 0x1340) = iVar6;
  *(int *)(in_ECX + 0x1344) = iVar6;
  *(int *)(in_ECX + 0x134c) = piVar13[0x2d];
  local_58 = DAT_00c7169c;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c812ac) &&
     (FUN_00aef29d(&DAT_00c812ac), DAT_00c812ac == -1)) {
    local_8 = 0;
    FUN_00925f80();
    _atexit(FUN_00b15ba0);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c812ac);
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar6 = *(int *)(in_ECX + 0x1e50);
    if (iVar6 == 0) {
      uStack_4c = 0;
      local_50 = 0;
    }
    else {
      local_50 = *(uint *)(iVar6 + 8);
      uStack_4c = *(uint *)(iVar6 + 0xc);
    }
    local_34 = (int *)(DAT_00c7169c + 0x4c440);
    local_54 = local_50;
    local_30 = uStack_4c;
    FUN_00731ee0(local_68,&local_50);
    if (((*(char *)(local_60 + 0xd) != '\0') || (local_30 < *(uint *)(local_60 + 0x14))) ||
       ((iVar6 = local_60, local_30 == *(uint *)(local_60 + 0x14) &&
        (local_54 < *(uint *)(local_60 + 0x10))))) {
      iVar6 = *local_34;
    }
    if (iVar6 != *local_34) {
      FUN_00914150(&local_50);
    }
  }
  iVar6 = *(int *)(in_ECX + 0x13c0);
  if (iVar6 == 0x10) {
    *(undefined4 *)(in_ECX + 0x134c) = 0;
    *(undefined4 *)(in_ECX + 0x1344) = 0;
    *(undefined4 *)(in_ECX + 0x1340) = 0;
    FUN_007ca840(piVar13[0x2c] / 2);
    FUN_00758a70(piVar13[0x2c],0,0);
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x10000;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  }
  else if (iVar6 != 0x11) {
    if (iVar6 == 0xe) {
      if ((*(char *)(local_58 + 0x10b) != '\0') ||
         (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
          ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))
         ) {
        *(int *)(in_ECX + 0x1340) = *(int *)(in_ECX + 0x1340) + 2;
        *(int *)(in_ECX + 0x1344) = *(int *)(in_ECX + 0x1344) + 2;
      }
      goto LAB_007bbfd5;
    }
    if (iVar6 == 0x1d) {
      if ((((*(int *)(in_ECX + 0x1e6c) == 0) && (-1 < *(int *)(in_ECX + 0x161c))) &&
          (*(char *)(DAT_00c71678 + 0x269e9) == '\0')) &&
         (*(char *)(DAT_00c71678 + 0x269eb) == '\0')) {
        local_58 = FUN_00a0f4c0(0x2f00);
        local_8 = 1;
        if (local_58 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)FUN_00753da0();
        }
        local_8 = 0xffffffff;
        *(int **)(in_ECX + 0x1e6c) = piVar4;
        (**(code **)(*piVar4 + 4))
                  (*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),0x26,
                   *(undefined4 *)(in_ECX + 0x3ec));
        *(int *)(*(int *)(in_ECX + 0x1e6c) + 0x1e6c) = in_ECX;
        *(undefined1 *)(*(int *)(in_ECX + 0x1e6c) + 0x172) = 0;
      }
      goto LAB_007bbfd5;
    }
    if (iVar6 == 0x12) {
      cVar3 = FUN_007706e0(0x248,0);
      if (cVar3 != '\0') {
        FUN_0075e320(10,1);
      }
      goto LAB_007bbfd5;
    }
    if (iVar6 == 0x24) {
      FUN_007d2d40(*(undefined4 *)(in_ECX + 0x1344));
      *(undefined4 *)(in_ECX + 0x1340) = 0;
      *(undefined4 *)(in_ECX + 0x1344) = 0;
      goto LAB_007bbfd5;
    }
    if (iVar6 != 0x25) goto LAB_007bbfd5;
  }
  FUN_007cbcd0();
LAB_007bbfd5:
  FUN_00758f90(piVar13[0x2e]);
  FUN_007d2a40(piVar13[0x3b]);
  iVar6 = *(int *)(in_ECX + 0x13c0);
  if (iVar6 == 0x16) {
    iVar5 = *(int *)(in_ECX + 0x1340);
    if (4 < iVar5) {
      iVar5 = 4;
    }
    *(int *)(in_ECX + 0x1344) = iVar5;
  }
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
    FUN_00417870(0);
    FUN_007597e0(0xffffffff);
    iVar6 = *(int *)(in_ECX + 0x13c0);
  }
  if (DAT_00c7ac69 == '\0') {
    if (iVar6 == 0x19) {
      FUN_007d65e0(piVar13[0x30]);
      FUN_007d6670();
    }
    else {
      FUN_00759500(piVar13[0x30]);
    }
    FUN_007595b0(piVar13[0x31]);
    FUN_00759400(piVar13[0x2f]);
    iVar6 = *(int *)(in_ECX + 0x13c0);
  }
  if (iVar6 == 0xe) {
    if ((*(char *)(DAT_00c7169c + 0x10b) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
        ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
    {
      *(int *)(in_ECX + 0x1368) = *(int *)(in_ECX + 0x1368) + 1;
    }
  }
  else if ((iVar6 == 0x12) && (0 < *(int *)(in_ECX + 0x134c))) {
    FUN_007d2ad0(*(int *)(in_ECX + 0x134c));
    iVar6 = DAT_00c71678;
    *(undefined4 *)(in_ECX + 0x134c) = 0;
    if (*(int *)(iVar6 + 0x26614) < 2) {
      *(undefined4 *)(in_ECX + 0x1350) = 0;
    }
  }
  if ((*piVar13 == 9) || (*piVar13 == 0x1e)) {
    if (local_5c == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    local_48 = local_5c >> ((byte)local_44 & 0x1f) ^ local_5c;
    local_48 = local_48 << ((byte)((ulonglong)local_44 >> 0x20) & 0x1f) ^ local_48;
    local_48 = local_48 >> ((byte)local_38 & 0x1f) ^ local_48;
    iVar6 = (local_48 & 3) * 2;
    *(int *)(in_ECX + 0x1340) = iVar6;
    *(int *)(in_ECX + 0x1344) = iVar6;
    iVar6 = FUN_007e9020(4 - (local_48 & 3));
    *(int *)(in_ECX + 0x134c) = iVar6 * 2;
    if ((*(int *)(in_ECX + 0x1344) == 0) && (iVar6 * 2 < 3)) {
      *(undefined4 *)(in_ECX + 0x134c) = 4;
    }
    if (local_48 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar9 = (byte)local_44;
    local_30 = local_48 >> (bVar9 & 0x1f) ^ local_48;
    bVar10 = (byte)((ulonglong)local_44 >> 0x20);
    local_30 = local_30 << (bVar10 & 0x1f) ^ local_30;
    bVar11 = (byte)local_3c;
    local_30 = local_30 >> (bVar11 & 0x1f) ^ local_30;
    if (local_30 != (local_30 / 3) * 3) {
      if (local_30 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      local_30 = local_30 >> (bVar9 & 0x1f) ^ local_30;
      local_30 = local_30 << (bVar10 & 0x1f) ^ local_30;
      local_30 = local_30 >> (bVar11 & 0x1f) ^ local_30;
      if ((local_30 & 1) != 0) {
        if (local_30 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        local_30 = local_30 >> (bVar9 & 0x1f) ^ local_30;
        local_30 = local_30 << (bVar10 & 0x1f) ^ local_30;
        local_48 = local_30 >> (bVar11 & 0x1f) ^ local_30;
        local_30 = local_48;
        if (local_48 % 3 == 0) {
          if (local_48 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          local_30 = local_48 >> (bVar9 & 0x1f) ^ local_48;
          local_30 = local_30 << (bVar10 & 0x1f) ^ local_30;
          local_30 = local_30 >> (bVar11 & 0x1f) ^ local_30;
          *(uint *)(in_ECX + 0x1368) = local_30 % 5 + 1;
        }
        else if (local_48 % 3 == 1) {
          *(undefined4 *)(in_ECX + 0x135c) = 1;
        }
        else {
          iVar6 = FUN_007e9020(2);
          *(int *)(in_ECX + 0x1364) = iVar6 + 1;
          local_30 = local_48;
        }
      }
    }
    if (local_30 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar9 = (byte)local_44;
    local_38 = local_30 >> (bVar9 & 0x1f) ^ local_30;
    bVar10 = (byte)((ulonglong)local_44 >> 0x20);
    local_38 = local_38 << (bVar10 & 0x1f) ^ local_38;
    bVar11 = (byte)local_3c;
    local_38 = local_38 >> (bVar11 & 0x1f) ^ local_38;
    fVar14 = (float)((double)(int)local_38 + (double)(&DAT_00bacb00)[-((int)local_38 >> 0x1f)]) *
             2.3283062e-10;
    *(float *)(in_ECX + 0x1554) = (fVar14 + fVar14) - 1.0;
    if (local_38 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar7 = local_38 >> (bVar9 & 0x1f) ^ local_38;
    uVar7 = uVar7 << (bVar10 & 0x1f) ^ uVar7;
    local_34 = (int *)(uVar7 >> (bVar11 & 0x1f) ^ uVar7);
    *(float *)(in_ECX + 0x154c) =
         (float)((double)(int)local_34 + (double)(&DAT_00bacb00)[-((int)local_34 >> 0x1f)]) *
         2.3283062e-10 * 0.3 - 0.15;
    if (local_34 == (int *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar7 = (uint)local_34 >> (bVar9 & 0x1f) ^ (uint)local_34;
    uVar7 = uVar7 << (bVar10 & 0x1f) ^ uVar7;
    local_34 = (int *)(uVar7 >> (bVar11 & 0x1f) ^ uVar7);
    *(float *)(in_ECX + 0x1550) =
         (float)((double)(int)local_34 + (double)(&DAT_00bacb00)[-((int)local_34 >> 0x1f)]) *
         2.3283062e-10 * 1.5 - 0.75;
    if (local_34 == (int *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar7 = (uint)local_34 >> (bVar9 & 0x1f) ^ (uint)local_34;
    uVar7 = uVar7 << (bVar10 & 0x1f) ^ uVar7;
    local_34 = (int *)(uVar7 >> (bVar11 & 0x1f) ^ uVar7);
    *(float *)(in_ECX + 0x1558) =
         (float)((double)(int)local_34 + (double)(&DAT_00bacb00)[-((int)local_34 >> 0x1f)]) *
         2.3283062e-10 * 120.0 - 60.0;
    if (local_34 == (int *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar7 = (uint)local_34 >> (bVar9 & 0x1f) ^ (uint)local_34;
    uVar7 = uVar7 << (bVar10 & 0x1f) ^ uVar7;
    local_34 = (int *)(uVar7 >> (bVar11 & 0x1f) ^ uVar7);
    *(float *)(in_ECX + 0x155c) =
         (float)((double)(int)local_34 + (double)(&DAT_00bacb00)[-((int)local_34 >> 0x1f)]) *
         2.3283062e-10 * 0.5 - 0.25;
    if (local_34 == (int *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar7 = (uint)local_34 >> (bVar9 & 0x1f) ^ (uint)local_34;
    uVar7 = uVar7 << (bVar10 & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> (bVar11 & 0x1f) ^ uVar7;
    fVar14 = (float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
             2.3283062e-10;
    *(float *)(in_ECX + 0x1560) = (fVar14 + fVar14) - 1.0;
  }
  local_38 = *(uint *)(DAT_00c71678 + 0x26584);
  if (local_38 != 0) {
    iVar6 = *(int *)(DAT_00c7169c + 0x2a664);
    uVar12 = (*(int *)(DAT_00c7169c + 0x2a668) - iVar6) / 0xa4 - 1;
    uVar7 = local_38;
    if (uVar12 <= local_38) {
      uVar7 = uVar12;
    }
    iVar5 = *(int *)(uVar7 * 0xa4 + 0x60 + iVar6);
    local_30 = uVar7 * 0xa4 + iVar6;
    if (iVar5 != 0) {
      FUN_007588a0(iVar5,0);
    }
    if (*(int *)(local_30 + 0x5c) != 0) {
      FUN_00758a70(*(int *)(local_30 + 0x5c),0,0);
    }
    if (0 < *(int *)(local_30 + 0x54)) {
      FUN_00758d00(*(int *)(local_30 + 0x54),0);
    }
    if (0 < *(int *)(local_30 + 0x58)) {
      FUN_00758f90(*(int *)(local_30 + 0x58));
    }
    if (*(int *)(local_30 + 100) != 0) {
      FUN_00759400(*(int *)(local_30 + 100));
    }
    FUN_007592a0();
  }
  iVar6 = DAT_00c71678;
  local_38 = 0x21;
  FUN_004288a0(local_68,&local_38);
  if (((*(char *)(local_60 + 0xd) == '\0') && (*(int *)(local_60 + 0x10) < 0x22)) &&
     (local_60 != *(int *)(iVar6 + 0x1bbd8))) {
    FUN_00759400(0x45);
  }
  iVar6 = DAT_00c71678;
  local_38 = 0x2e;
  FUN_004288a0(local_68,&local_38);
  if (((*(char *)(local_60 + 0xd) == '\0') && (*(int *)(local_60 + 0x10) < 0x2f)) &&
     (local_60 != *(int *)(iVar6 + 0x1bbd8))) {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x3d) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x3c);
    }
    FUN_0075d1d0(uVar8,0);
  }
  ExceptionList = local_10;
  return;
}

