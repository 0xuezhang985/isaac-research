/* Static decompiler output; not original source. Address 0x007c97f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x007c9a76) */
/* WARNING: Removing unreachable block (ram,0x007c9a88) */
/* WARNING: Removing unreachable block (ram,0x007c9a98) */
/* WARNING: Removing unreachable block (ram,0x007c9a9e) */

void FUN_007c97f0(uint param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 *local_3c;
  undefined4 *local_2c;
  uint local_24;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0008d;
  local_10 = ExceptionList;
  if (*(int *)(DAT_00c71678 + 0x26774) == 2) {
    ExceptionList = &local_10;
    if (6 < *(int *)(in_ECX + 0x1340)) {
      FUN_007588a0(6 - *(int *)(in_ECX + 0x1340),0);
    }
    fVar8 = 0.5;
  }
  else {
    if (*(int *)(DAT_00c71678 + 0x26774) < 3) {
      return;
    }
    ExceptionList = &local_10;
    FUN_007c3620(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    *(undefined4 *)(in_ECX + 0x1340) = 0;
    *(undefined4 *)(in_ECX + 0x1344) = 0;
    *(undefined4 *)(in_ECX + 0x134c) = 1;
    *(undefined4 *)(in_ECX + 0x1350) = 0;
    *(undefined4 *)(in_ECX + 0x1d8c) = 0;
    *(undefined4 *)(in_ECX + 0x1d88) = 0;
    *(undefined4 *)(in_ECX + 0x1348) = 0;
    *(undefined4 *)(in_ECX + 0x13c0) = 10;
    FUN_00763570();
    FUN_007bebb0();
    FUN_007cba30();
    if (*(int *)(DAT_00c71678 + 0x26774) < 4) {
      ExceptionList = local_10;
      return;
    }
    fVar8 = 0.75;
  }
  puVar7 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_8 = 0;
  iVar6 = *(int *)(in_ECX + 0x1dec);
  if (iVar6 != *(int *)(in_ECX + 0x1df0)) {
    do {
      if (*(char *)(iVar6 + 4) == '\0') {
        if (puVar7 == (undefined4 *)0x0) {
          FUN_0042c920(0,(undefined4 *)(iVar6 + 8));
          puVar7 = local_3c;
        }
        else {
          *puVar7 = *(undefined4 *)(iVar6 + 8);
          local_3c = puVar7 + 1;
          puVar7 = local_3c;
        }
      }
      iVar6 = iVar6 + 0x1c;
      local_2c = puVar7;
    } while (iVar6 != *(int *)(in_ECX + 0x1df0));
  }
  uVar5 = (int)local_2c >> 2;
  uVar4 = uVar5;
  uVar3 = uVar5;
  while( true ) {
    uVar3 = uVar3 - 1;
    if ((int)uVar3 < 1) {
      floor((double)((float)((double)(int)(uVar5 + 1) +
                            (double)(&DAT_00bacb00)[-((int)(uVar5 + 1) >> 0x1f)]) * fVar8));
      uVar4 = FUN_00aefca0();
      if (uVar4 < uVar5) {
        uVar5 = uVar4;
      }
      local_20 = 0;
      if (uVar5 != 0) {
        do {
          FUN_0078f840(*(undefined4 *)(local_20 * 4),0,0,1);
          local_20 = local_20 + 1;
        } while (local_20 < uVar5);
      }
      ExceptionList = local_10;
      return;
    }
    if (param_1 == 0) break;
    param_1 = param_1 >> 4 ^ param_1;
    param_1 = param_1 << 5 ^ param_1;
    param_1 = param_1 >> 0xf ^ param_1;
    if (uVar4 == 0) {
      local_24 = 0;
    }
    else {
      local_24 = param_1 % uVar4;
    }
    uVar4 = uVar4 - 1;
    uVar1 = *(undefined4 *)(uVar3 * 4);
    *(undefined4 *)(uVar3 * 4) = *(undefined4 *)(local_24 * 4);
    *(undefined4 *)(local_24 * 4) = uVar1;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

