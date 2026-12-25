/* Static decompiler output; not original source. Address 0x0074f360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0074f360(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_68;
  int local_60;
  int local_34 [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe400;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x1830c) = 1;
  *(int *)(in_ECX + 0x182c8) = in_ECX + 0x17d80;
  uVar4 = FUN_0082d030(0xffffffff,local_14);
  uVar5 = *(uint *)(in_ECX + 0x182d4);
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar5 = *(uint *)(in_ECX + 0x182d4);
    if (uVar5 == 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar5;
  uVar5 = uVar5 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar5;
  uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar5;
  *(uint *)(in_ECX + 0x182d4) = uVar5;
  FUN_009adaf0(uVar5);
  local_8 = 0;
  if ((uint)((local_60 - local_68) / 0x48) < 8) {
    FUN_007529c0(8);
  }
  local_34[0] = FUN_009add30(6,0xc,1,0xffffffff,0xffffffff,0xffffffff);
  local_34[1] = FUN_009add30(6,10,5,0xffffffff,0xffffffff,0xffffffff);
  local_34[2] = FUN_009add30(5,8,8,0xffffffff,0xffffffff,0xffffffff);
  local_34[3] = FUN_009add30(5,7,1,0xffffffff,0xffffffff,0xffffffff);
  local_34[4] = FUN_009add30(5,5,8,0xffffffff,0xffffffff,0xffffffff);
  local_34[5] = FUN_009add30(7,5,7,0xffffffff,0xffffffff,0xffffffff);
  local_34[6] = FUN_009add30(9,5,1,0xffffffff,0xffffffff,0xffffffff);
  uVar9 = 9;
  uVar8 = 0x74f51f;
  local_34[7] = FUN_009add30(9,4,1,0xffffffff,0xffffffff,0xffffffff);
  uVar5 = 0;
  do {
    if (uVar5 == 0) {
      uVar7 = 0xb;
    }
    else {
      uVar7 = 0x1e;
      if (uVar5 == 7) {
        uVar7 = 0x14;
      }
    }
    iVar1 = local_34[uVar5];
    uVar6 = *(uint *)(in_ECX + 0x182d4);
    uVar2 = *(undefined4 *)(iVar1 + 0x18);
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *(uint *)(in_ECX + 0x182d4);
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar6;
    *(uint *)(in_ECX + 0x182d4) = uVar6;
    uVar7 = FUN_0082cdd0(uVar6,1,uVar4,0x1d,1,uVar2,uVar8,uVar9,0,0,iVar1 + 0x1c,uVar7,
                         *(undefined4 *)(in_ECX + 0x182e0));
    uVar6 = *(uint *)(in_ECX + 0x182d4);
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *(uint *)(in_ECX + 0x182d4);
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 0x182d8) & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)*(undefined4 *)(in_ECX + 0x182dc) & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 0x182e0) & 0x1f) ^ uVar6;
    iVar1 = local_34[uVar5];
    *(uint *)(in_ECX + 0x182d4) = uVar6;
    uVar9 = 0x74f62c;
    FUN_00738ab0(iVar1,uVar7,uVar6,*(undefined4 *)(in_ECX + 0x182e0),0);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 8);
  *(undefined4 *)(in_ECX + 0x1830c) = 0;
  *(int *)(in_ECX + 0x182c8) = in_ECX + 0x17adc;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FUN_007527b0();
  ExceptionList = local_10;
  return;
}

