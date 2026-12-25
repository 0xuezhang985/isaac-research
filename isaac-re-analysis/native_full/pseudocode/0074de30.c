/* Static decompiler output; not original source. Address 0x0074de30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0074de30(void)

{
  uint *puVar1;
  code *pcVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int in_ECX;
  int iVar16;
  undefined4 local_3b4;
  undefined4 local_3b0 [218];
  int local_48;
  int local_40;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe350;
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
  if ((uint)((local_40 - local_48) / 0x48) < 6) {
    FUN_007529c0(6);
  }
  uVar5 = FUN_009add30(6,6,1,0xffffffff,0xffffffff,0xffffffff);
  uVar6 = FUN_009add30(6,7,4,6,7,3);
  uVar7 = FUN_009add30(5,8,4,5,8,0);
  uVar8 = FUN_009add30(4,7,4,4,8,0);
  uVar9 = FUN_009add30(4,6,1,4,6,1);
  local_3b4 = FUN_009add30(7,7,2,7,7,2);
  uVar4 = *puVar1;
  local_3b0[0] = 0;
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
  uVar10 = FUN_0082c7d0(uVar4,1,0x23,1,1,0,0xffffffff,1,10,local_3b0,0,0xffffffff);
  uVar4 = *puVar1;
  local_3b0[0] = 0;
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
  uVar11 = FUN_0082c7d0(uVar4,1,0x23,1,5,0,0xffffffff,1,10,local_3b0,1,0xffffffff);
  uVar4 = *puVar1;
  local_3b0[0] = 0;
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
  uVar12 = FUN_0082c7d0(uVar4,1,0x23,1,4,0,0xffffffff,1,10,local_3b0,3,0xffffffff);
  uVar4 = *puVar1;
  local_3b0[0] = 0;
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
  uVar13 = FUN_0082c7d0(uVar4,1,0x23,1,5,0,0xffffffff,1,10,local_3b0,1,0xffffffff);
  uVar4 = *puVar1;
  local_3b0[0] = 0;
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
  uVar14 = FUN_0082c7d0(uVar4,1,0x23,1,1,0,0xffffffff,1,10,local_3b0,2,0xffffffff);
  uVar4 = *puVar1;
  local_3b0[0] = 0;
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
  local_3b0[0] = FUN_0082c7d0(uVar4,1,0x23,1,2,0,0xffffffff,1,10,local_3b0,10,0xffffffff);
  puVar15 = (undefined4 *)(in_ECX + 0x17adc);
  for (iVar16 = 0x1fb; iVar16 != 0; iVar16 = iVar16 + -1) {
    *puVar15 = 0xffffffff;
    puVar15 = puVar15 + 1;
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
  FUN_00738ab0(uVar5,uVar10,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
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
  FUN_00738ab0(uVar6,uVar11,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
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
  FUN_00738ab0(uVar7,uVar12,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
  *(int *)(in_ECX + 0x18314) = *(int *)(in_ECX + 0x182cc) + -1;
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
  FUN_00738ab0(uVar8,uVar13,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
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
  FUN_00738ab0(uVar9,uVar14,uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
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
  FUN_00738ab0(local_3b4,local_3b0[0],uVar4,*(undefined4 *)(in_ECX + 0x182e0),0);
  pvVar3 = ThreadLocalStoragePointer;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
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
  local_3b0[0] = FUN_0082c7d0(uVar4,1,0,3,0xd,0,0xffffffff,1,10,&local_3b4,0xffffffff,0xffffffff);
  iVar16 = *(int *)pvVar3;
  if ((*(int *)(iVar16 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
  {
    local_8._0_1_ = 2;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar15 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar15 = (undefined4 *)(in_ECX + 0x16d44);
  }
  *puVar15 = local_3b0[0];
  if ((*(int *)(iVar16 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
  {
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
  local_3b0[0] = FUN_0082c7d0(uVar4,1,0,0x16,0xd,0,0xffffffff,1,10,&local_3b4,0xffffffff,0xffffffff)
  ;
  iVar16 = *(int *)ThreadLocalStoragePointer;
  if ((*(int *)(iVar16 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
  {
    local_8._0_1_ = 4;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar15 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar15 = (undefined4 *)(in_ECX + 0x17024);
  }
  *puVar15 = local_3b0[0];
  if ((*(int *)(iVar16 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
  {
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
  local_3b0[0] = FUN_0082c7d0(uVar4,1,0,0x10,0xd,0,0xffffffff,1,10,&local_3b4,0xffffffff,0xffffffff)
  ;
  iVar16 = *(int *)ThreadLocalStoragePointer;
  if ((*(int *)(iVar16 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
  {
    local_8._0_1_ = 6;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar15 = &DAT_00c810a0;
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar15 = (undefined4 *)(in_ECX + 0x16eb4);
  }
  *puVar15 = local_3b0[0];
  if ((*(int *)(iVar16 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
  {
    local_8._0_1_ = 7;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00aef253(&DAT_00c8108c);
  }
  FUN_00428940(puVar1);
  uVar5 = FUN_0082c720(0x23,0x10,0x29a,0xffffffff);
  if ((*(int *)(iVar16 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1))
  {
    local_8 = CONCAT31(local_8._1_3_,8);
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    FUN_00aef253(&DAT_00c8108c);
  }
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    puVar15 = (undefined4 *)(in_ECX + 0x17304);
  }
  else {
    puVar15 = &DAT_00c810a0;
  }
  *puVar15 = uVar5;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FUN_007527b0();
  ExceptionList = local_10;
  return;
}

