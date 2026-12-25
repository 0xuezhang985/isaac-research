/* Static decompiler output; not original source. Address 0x0074a500 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0074a500(void)

{
  uint *puVar1;
  code *pcVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int in_ECX;
  uint local_3c0;
  uint local_3bc;
  uint local_3b4;
  int local_3b0;
  int local_48;
  int local_40;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe158;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar4 = *(uint *)(in_ECX + 0x182d4);
  puVar1 = (uint *)(in_ECX + 0x182d4);
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_14);
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  FUN_009adaf0(uVar4);
  local_8 = 0;
  if ((uint)((local_40 - local_48) / 0x48) < 5) {
    FUN_007529c0(5);
  }
  iVar5 = FUN_009add30(6,6,4,0xffffffff,0xffffffff,0xffffffff);
  *(undefined4 *)(in_ECX + 0x18314) = *(undefined4 *)(iVar5 + 4);
  iVar6 = FUN_009add30(6,8,1,6,8,3);
  iVar7 = FUN_009add30(7,7,1,7,7,2);
  iVar8 = FUN_009add30(5,7,1,5,7,0);
  local_3b0 = FUN_009add30(6,4,8,6,5,1);
  uVar9 = FUN_0082c720(0xd,1,0,0xffffffff);
  iVar10 = FUN_009be630(0x21);
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  uVar11 = FUN_0082c7d0(uVar4,1,0xd,2,1,0,0xffffffff,1,10,iVar6 + 0x1c,-(iVar10 != 0) & 100,
                        0xffffffff);
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  uVar12 = FUN_0082c7d0(uVar4,1,0xd,4,1,0,0xffffffff,1,10,iVar7 + 0x1c,0xffffffff,0xffffffff);
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  uVar13 = FUN_0082c7d0(uVar4,1,0xd,4,1,0,0xffffffff,1,10,iVar8 + 0x1c,0xffffffff,0xffffffff);
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  local_3b4 = FUN_0082c7d0(uVar4,1,0xd,5,8,0,0xffffffff,1,10,local_3b0 + 0x1c,0xffffffff,0xffffffff)
  ;
  puVar14 = (undefined4 *)(in_ECX + 0x17adc);
  for (iVar10 = 0x1fb; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0xffffffff;
    puVar14 = puVar14 + 1;
  }
  *(undefined4 *)(in_ECX + 0x182cc) = 0;
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  FUN_00738ab0(iVar5,uVar9,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  FUN_00738ab0(iVar6,uVar11,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  FUN_00738ab0(iVar7,uVar12,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  FUN_00738ab0(iVar8,uVar13,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  iVar5 = local_3b0;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  FUN_00738ab0(local_3b0,local_3b4,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
  pvVar3 = ThreadLocalStoragePointer;
  *(undefined4 *)(in_ECX + 0x18314) = *(undefined4 *)(iVar5 + 4);
  if ((*(int *)(*(int *)pvVar3 + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 1;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  FUN_00428940(puVar1);
  uVar4 = *puVar1;
  local_3b4 = 0;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  local_3b0 = FUN_0082c7d0(uVar4,1,0,3,0xd,0,0xffffffff,1,10,&local_3b4,0xffffffff,0xffffffff);
  iVar5 = *(int *)pvVar3;
  if ((*(int *)(iVar5 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 2;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar14 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar14 = (undefined4 *)(in_ECX + 0x16d44);
  }
  *puVar14 = local_3b0;
  if ((*(int *)(iVar5 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 3;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  FUN_00428940(puVar1);
  uVar4 = *puVar1;
  local_3b4 = 0;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  local_3b0 = FUN_0082c7d0(uVar4,1,0,0x16,0xd,0,0xffffffff,1,10,&local_3b4,0xffffffff,0xffffffff);
  iVar5 = *(int *)ThreadLocalStoragePointer;
  if ((*(int *)(iVar5 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 4;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar14 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar14 = (undefined4 *)(in_ECX + 0x17024);
  }
  *puVar14 = local_3b0;
  if ((*(int *)(iVar5 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 5;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  FUN_00428940(puVar1);
  uVar4 = *puVar1;
  local_3b4 = 0;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  local_3b0 = FUN_0082c7d0(uVar4,1,0,0x10,0xd,0,0xffffffff,1,10,&local_3b4,0xffffffff,0xffffffff);
  iVar5 = *(int *)ThreadLocalStoragePointer;
  if ((*(int *)(iVar5 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 6;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar14 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar14 = (undefined4 *)(in_ECX + 0x16eb4);
  }
  *puVar14 = local_3b0;
  if ((*(int *)(iVar5 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 7;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  FUN_00428940(puVar1);
  uVar4 = *puVar1;
  local_3b4 = 0;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  local_3b0 = FUN_0082c7d0(uVar4,1,0,5,0xd,0,0xffffffff,1,10,&local_3b4,0x37,0xffffffff);
  iVar5 = *(int *)ThreadLocalStoragePointer;
  if ((*(int *)(iVar5 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 8;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar14 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar14 = (undefined4 *)(in_ECX + 0x170dc);
  }
  *puVar14 = local_3b0;
  if ((*(int *)(iVar5 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 9;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  FUN_00428940(puVar1);
  uVar4 = *puVar1;
  local_3b4 = 0;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  uVar9 = FUN_0082c7d0(uVar4,1,0xd,1,0xd,0,0xffffffff,0,0,&local_3b4,1,0xffffffff);
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 10;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  iVar5 = DAT_00c7169c;
  puVar14 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar14 = (undefined4 *)(in_ECX + 0x1724c);
  }
  *puVar14 = uVar9;
  if ((*(char *)(iVar5 + 0xe4) == '\0') &&
     (((*(int *)(iVar5 + 8) != 2 || (DAT_00c71678 == 0)) ||
      ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
    local_3bc = 1;
  }
  else {
    local_3bc = 2;
  }
  if ((*(char *)(iVar5 + 0xe5) == '\0') &&
     (((*(int *)(iVar5 + 8) != 2 || (DAT_00c71678 == 0)) ||
      ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
    local_3c0 = 1;
  }
  else {
    local_3c0 = 2;
  }
  if ((*(char *)(iVar5 + 0xe6) != '\0') ||
     (((*(int *)(iVar5 + 8) == 2 && (DAT_00c71678 != 0)) &&
      ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))) {
    local_3bc = local_3bc + 1;
  }
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  local_3b0 = 0x1a;
  *puVar1 = uVar4;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar4 = uVar4 >> 3 ^ uVar4;
  uVar4 = uVar4 << 3 ^ uVar4;
  uVar4 = uVar4 >> 0x1a ^ uVar4;
  local_3b4 = uVar4 % local_3bc;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar4 = uVar4 >> 3 ^ uVar4;
  uVar4 = uVar4 << 3 ^ uVar4;
  iVar5 = local_3b4 + (uVar4 >> 0x1a ^ uVar4) % local_3c0;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 0xb;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  FUN_00428940(puVar1);
  uVar4 = *puVar1;
  local_3b4 = 0;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  uVar9 = FUN_0082c7d0(uVar4,1,0,2,0xd,0,0xffffffff,1,10,&local_3b4,iVar5,0xffffffff);
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 0xc;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar14 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar14 = (undefined4 *)(in_ECX + 0x1752c);
  }
  *puVar14 = uVar9;
  uVar4 = *puVar1;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  *puVar1 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8._0_1_ = 0xd;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  FUN_00428940(puVar1);
  uVar4 = *puVar1;
  local_3b4 = 0;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar4 = *puVar1;
    if (uVar4 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar4;
  *puVar1 = uVar4;
  uVar9 = FUN_0082c7d0(uVar4,1,0,0xf,0xd,0,0xffffffff,1,10,&local_3b4,1,0xffffffff);
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8 = CONCAT31(local_8._1_3_,0xe);
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    FUN_00aef253(&DAT_00c8108c);
  }
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar14 = (undefined4 *)(in_ECX + 0x178c4);
  }
  else {
    puVar14 = &DAT_00c810a0;
  }
  *puVar14 = uVar9;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FUN_007527b0();
  ExceptionList = local_10;
  return;
}

