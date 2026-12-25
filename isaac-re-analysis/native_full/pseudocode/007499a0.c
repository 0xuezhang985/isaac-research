/* Static decompiler output; not original source. Address 0x007499a0 */

int * FUN_007499a0(uint param_1,uint param_2)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  sbyte sVar4;
  sbyte sVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  byte bVar14;
  int in_ECX;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  bool bVar18;
  float in_XMM0_Da;
  undefined4 local_28;
  uint local_24;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe03d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc), DAT_00c8108c == -1)) {
    local_8 = 0;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c8108c);
  }
  piVar7 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    piVar7 = (int *)(in_ECX + 0x16c8c);
  }
  if (*piVar7 != 0) {
    ExceptionList = local_10;
    return piVar7;
  }
  local_18 = 0xe;
  local_24 = 0;
  local_28 = 99;
  bVar18 = false;
  FUN_007f96f0();
  uVar8 = *(uint *)(in_ECX + 0x182e4);
  puVar1 = (uint *)(in_ECX + 0x182e4);
  if (uVar8 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar8 = *(uint *)(in_ECX + 0x182e4);
    if (uVar8 == 0) {
      pcVar2 = (code *)swi(3);
      piVar7 = (int *)(*pcVar2)();
      return piVar7;
    }
  }
  uVar8 = uVar8 >> ((byte)*(undefined4 *)(in_ECX + 0x182e8) & 0x1f) ^ uVar8;
  uVar8 = uVar8 << ((byte)*(undefined4 *)(in_ECX + 0x182ec) & 0x1f) ^ uVar8;
  uVar8 = uVar8 >> ((byte)*(undefined4 *)(in_ECX + 0x182f0) & 0x1f) ^ uVar8;
  *(uint *)(in_ECX + 0x182e4) = uVar8;
  uVar17 = DAT_00c71678[0x9954];
  iVar15 = *DAT_00c71678;
  bVar3 = (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
          2.3283062e-10 < in_XMM0_Da;
  uVar8 = *(uint *)(in_ECX + 0xc);
  uVar9 = FUN_006f9400();
  uVar10 = FUN_006f95a0();
  iVar11 = iVar15 + 1;
  if ((~uVar10 & (uVar9 | uVar17 | uVar8) & 2) == 0) {
    iVar11 = iVar15;
  }
  if ((((iVar11 == 8) && (cVar6 = FUN_0074b830(10,bVar3), cVar6 != '\0')) &&
      (*(char *)((int)DAT_00c7169c + 0x6e) == '\0')) &&
     (((DAT_00c7169c[2] != 2 || (DAT_00c71678 == (int *)0x0)) ||
      ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
    local_28 = 100;
    local_24 = 100;
  }
  if ((bVar3) || ((char)param_1 != '\0')) {
    iVar15 = 0xf;
    local_18 = 0xf;
  }
  else {
    iVar15 = 0xe;
  }
  if ((char)param_2 == '\0') {
    if (iVar15 != 0xe) goto LAB_00749b89;
  }
  else {
    local_18 = 0xe;
  }
  cVar6 = FUN_0044bfb0(0xae);
  bVar18 = cVar6 != '\0';
LAB_00749b89:
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8 = 1;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar16 = &DAT_00c81090;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar16 = (undefined4 *)(in_ECX + 0x16c7c);
  }
  FUN_00428940(puVar1);
  piVar7 = (int *)0xa;
  do {
    piVar13 = piVar7;
    piVar7 = (int *)((int)piVar13 - 1);
    if ((int)piVar13 < 1) break;
    uVar8 = *puVar1;
    param_1 = 0;
    if (uVar8 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar8 = *puVar1;
      if (uVar8 == 0) {
        pcVar2 = (code *)swi(3);
        piVar7 = (int *)(*pcVar2)();
        return piVar7;
      }
    }
    uVar8 = uVar8 >> ((byte)*(undefined4 *)(in_ECX + 0x182e8) & 0x1f) ^ uVar8;
    uVar8 = uVar8 << ((byte)*(undefined4 *)(in_ECX + 0x182ec) & 0x1f) ^ uVar8;
    uVar8 = uVar8 >> ((byte)*(undefined4 *)(in_ECX + 0x182f0) & 0x1f) ^ uVar8;
    *puVar1 = uVar8;
    uVar12 = FUN_0082c7d0(uVar8,0,0,local_18,0xd,local_24,local_28,1,10,&param_1,bVar18,0xffffffff);
    puVar16[4] = uVar12;
    piVar13 = (int *)FUN_00749830();
    if ((char)piVar13 == '\0') break;
    uVar17 = 0;
    uVar8 = FUN_006eef60();
    iVar15 = *(int *)(*(int *)(in_ECX + 0x18314) * 0xb8 + 0x24 + in_ECX);
    sVar5 = (sbyte)(uVar8 & 7);
    if (((*(uint *)(iVar15 + 0x38) & 1 << sVar5) != 0) &&
       ((*(uint *)(puVar16[4] + 0x38) & 1 << (sVar5 - 2U & 3)) != 0)) {
      uVar17 = 1;
    }
    bVar14 = sVar5 + 1U & 7;
    if (((*(uint *)(iVar15 + 0x38) & 1 << bVar14) != 0) &&
       ((*(uint *)(puVar16[4] + 0x38) & 1 << (bVar14 - 2 & 3)) != 0)) {
      uVar17 = uVar17 + 1;
    }
    bVar14 = sVar5 + 2U & 7;
    if (((*(uint *)(iVar15 + 0x38) & 1 << bVar14) != 0) &&
       ((*(uint *)(puVar16[4] + 0x38) & 1 << (bVar14 - 2 & 3)) != 0)) {
      uVar17 = uVar17 + 1;
    }
    bVar14 = sVar5 + 3U & 7;
    if (((*(uint *)(iVar15 + 0x38) & 1 << bVar14) != 0) &&
       ((*(uint *)(puVar16[4] + 0x38) & 1 << (bVar14 - 2 & 3)) != 0)) {
      uVar17 = uVar17 + 1;
    }
    bVar14 = sVar5 - 4U & 7;
    if (((*(uint *)(iVar15 + 0x38) & 1 << bVar14) != 0) &&
       ((*(uint *)(puVar16[4] + 0x38) & 1 << (bVar14 - 2 & 3)) != 0)) {
      uVar17 = uVar17 + 1;
    }
    bVar14 = sVar5 - 3U & 7;
    if (((*(uint *)(iVar15 + 0x38) & 1 << bVar14) != 0) &&
       ((*(uint *)(puVar16[4] + 0x38) & 1 << (bVar14 - 2 & 3)) != 0)) {
      uVar17 = uVar17 + 1;
    }
    uVar8 = (uVar8 & 7) - 2 & 7;
    param_2 = uVar8 - 2 & 3;
    if (((*(uint *)(iVar15 + 0x38) & 1 << (sbyte)uVar8) != 0) &&
       (sVar4 = (sbyte)param_2, param_2 = 0, (*(uint *)(puVar16[4] + 0x38) & 1 << sVar4) != 0)) {
      uVar17 = uVar17 + 1;
    }
    bVar14 = sVar5 - 1U & 7;
    piVar13 = (int *)(1 << bVar14);
    if (((*(uint *)(iVar15 + 0x38) & (uint)piVar13) != 0) &&
       (piVar13 = (int *)puVar16[4], (piVar13[0xe] & 1 << (bVar14 - 2 & 3)) != 0)) {
      uVar17 = uVar17 + 1;
    }
  } while (uVar17 < 2);
  if ((local_18 == 0xe) &&
     ((*(char *)((int)DAT_00c7169c + 0xda) != '\0' ||
      (((piVar13 = DAT_00c7169c, DAT_00c7169c[2] == 2 && (DAT_00c71678 != (int *)0x0)) &&
       ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
    piVar13 = (int *)(DAT_00c71678[0x9952] & 0x20000000);
    if ((piVar13 == (int *)0x0) && (bVar18 == false)) {
      uVar8 = 0;
      if (((DAT_00c71678[0x9952] & 0x20000040U) != 0) && (uVar8 = 1, 0 < DAT_00c71678[0x995a])) {
        uVar8 = 3;
      }
      uVar17 = *puVar1;
      param_1 = uVar8 + 10;
      if (DAT_00c71678[0x998f] != 0x11) {
        param_1 = uVar8;
      }
      if (uVar17 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar17 = *puVar1;
        if (uVar17 == 0) {
          pcVar2 = (code *)swi(3);
          piVar7 = (int *)(*pcVar2)();
          return piVar7;
        }
      }
      piVar7 = DAT_00c71678;
      uVar17 = uVar17 >> ((byte)*(undefined4 *)(in_ECX + 0x182e8) & 0x1f) ^ uVar17;
      uVar17 = uVar17 << ((byte)*(undefined4 *)(in_ECX + 0x182ec) & 0x1f) ^ uVar17;
      uVar17 = uVar17 >> ((byte)*(undefined4 *)(in_ECX + 0x182f0) & 0x1f) ^ uVar17;
      *puVar1 = uVar17;
      piVar13 = (int *)(uVar17 / 0x14);
      if (((uVar17 % 0x14 < param_1) && (local_24 < 100)) &&
         (puVar16[0x11] = puVar16[0x11] | 0x10, piVar7[0x998f] != 0x11)) {
        piVar13 = (int *)piVar7[0x9953];
        piVar7[0x9952] = piVar7[0x9952] | 0x20000000;
        piVar7[0x9953] = (int)piVar13;
      }
    }
  }
  ExceptionList = local_10;
  return piVar13;
}

