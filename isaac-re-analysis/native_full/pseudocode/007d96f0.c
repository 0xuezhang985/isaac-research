/* Static decompiler output; not original source. Address 0x007d96f0 */

void FUN_007d96f0(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  char local_34 [4];
  int local_30;
  uint local_28;
  char local_24 [4];
  int local_20;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b004d5;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x13c0) != 0x28) {
    if (*(int *)(in_ECX + 0x13c0) == 0x23) {
      piVar1 = (int *)(in_ECX + 0x1e68);
      if ((*(int *)(in_ECX + 0x1e68) != 0) &&
         (FUN_009ba000(*(int *)(in_ECX + 0x1e68),DAT_00c71678 + 0x1baa8), *piVar1 != 0)) {
        local_14 = piVar1;
        FUN_004cf210(&local_14);
        *piVar1 = 0;
      }
    }
    FUN_007a2220(uVar4);
    if ((*(int *)(in_ECX + 0x13c0) == 0x11) && (*(int *)(in_ECX + 0x1d9c) != 0)) {
      FUN_007cc200(1,0);
    }
    FUN_00930550(0x70,1);
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x60))();
    }
    FUN_0075bf00();
    if (*(char *)(in_ECX + 0x202c) == '\0') {
      *(undefined4 *)(in_ECX + 0x20ac) = *(undefined4 *)(in_ECX + 0x17a0);
      *(undefined4 *)(in_ECX + 0x20b0) = *(undefined4 *)(in_ECX + 0x17a4);
      *(undefined4 *)(in_ECX + 0x17a0) = 0;
      *(undefined4 *)(in_ECX + 0x17a4) = 1;
      *(undefined4 *)(in_ECX + 0x20b4) = *(undefined4 *)(in_ECX + 0x17a8);
      *(undefined4 *)(in_ECX + 0x20b8) = *(undefined4 *)(in_ECX + 0x17ac);
      *(undefined4 *)(in_ECX + 0x17a8) = 0;
      *(undefined4 *)(in_ECX + 0x17ac) = 1;
      *(undefined4 *)(in_ECX + 0x20bc) = *(undefined4 *)(in_ECX + 0x17b0);
      *(undefined4 *)(in_ECX + 0x20c0) = *(undefined4 *)(in_ECX + 0x17b4);
      *(undefined4 *)(in_ECX + 0x17b0) = 0;
      *(undefined4 *)(in_ECX + 0x17b4) = 1;
      *(undefined4 *)(in_ECX + 0x20c4) = *(undefined4 *)(in_ECX + 0x17b8);
      *(undefined4 *)(in_ECX + 0x20c8) = *(undefined4 *)(in_ECX + 0x17bc);
      *(undefined4 *)(in_ECX + 0x17b8) = 0;
      *(undefined4 *)(in_ECX + 0x17bc) = 1;
      uVar6 = *(undefined4 *)(in_ECX + 0x16c0);
      uVar5 = *(undefined4 *)(in_ECX + 0x16c4);
      *(undefined4 *)(in_ECX + 0x16c0) = 0;
      *(undefined4 *)(in_ECX + 0x16c4) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x20ac) = *(undefined4 *)(in_ECX + 0x2060);
      *(undefined4 *)(in_ECX + 0x20b0) = *(undefined4 *)(in_ECX + 0x2064);
      *(undefined4 *)(in_ECX + 0x2060) = 0;
      *(undefined4 *)(in_ECX + 0x2064) = 1;
      *(undefined4 *)(in_ECX + 0x20b4) = *(undefined4 *)(in_ECX + 0x2068);
      *(undefined4 *)(in_ECX + 0x20b8) = *(undefined4 *)(in_ECX + 0x206c);
      *(undefined4 *)(in_ECX + 0x2068) = 0;
      *(undefined4 *)(in_ECX + 0x206c) = 1;
      *(undefined4 *)(in_ECX + 0x20bc) = *(undefined4 *)(in_ECX + 0x2070);
      *(undefined4 *)(in_ECX + 0x20c0) = *(undefined4 *)(in_ECX + 0x2074);
      *(undefined4 *)(in_ECX + 0x2070) = 0;
      *(undefined4 *)(in_ECX + 0x2074) = 1;
      *(undefined4 *)(in_ECX + 0x20c4) = *(undefined4 *)(in_ECX + 0x2078);
      *(undefined4 *)(in_ECX + 0x20c8) = *(undefined4 *)(in_ECX + 0x207c);
      *(undefined4 *)(in_ECX + 0x2078) = 0;
      *(undefined4 *)(in_ECX + 0x207c) = 1;
      uVar6 = *(undefined4 *)(in_ECX + 0x2080);
      uVar5 = *(undefined4 *)(in_ECX + 0x2084);
      *(undefined4 *)(in_ECX + 0x2080) = 0;
      *(undefined4 *)(in_ECX + 0x2084) = 0;
    }
    *(undefined4 *)(in_ECX + 0x20cc) = uVar6;
    *(undefined4 *)(in_ECX + 0x20d0) = uVar5;
    FUN_007d9b70();
    *(undefined1 *)(in_ECX + 0x139a) = 0;
    FUN_00407f10();
    *(undefined4 *)(in_ECX + 0x14c) = 0x3f800000;
    FUN_00408830(0);
    cVar3 = FUN_0040a5d0("GhostAppear",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    iVar2 = DAT_00c71678;
    *(undefined1 *)(in_ECX + 0x1398) = 1;
    *(undefined1 *)(in_ECX + 0x139a) = 0;
    if (1 < *(int *)(iVar2 + 0x26614)) {
      *(undefined4 *)(in_ECX + 0x188) = 0;
    }
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    *(undefined1 *)(in_ECX + 0x20a9) = 1;
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    *(undefined1 *)(in_ECX + 0x171) = 1;
    FUN_00763570();
    FUN_0041af60(local_24,3,0xce,0xffffffff,0,0);
    iVar2 = local_20;
    local_8 = 0;
    uVar8 = 0;
    uVar4 = local_18;
    if (local_18 != 0) {
      do {
        piVar1 = *(int **)(iVar2 + uVar8 * 4);
        if (piVar1[0x104] == in_ECX) {
          (**(code **)(*piVar1 + 0x28))();
          uVar4 = local_18;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    FUN_0041af60(local_34,3,0xed,0xffffffff,0,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar8 = 0;
    uVar4 = local_28;
    if (local_28 != 0) {
      do {
        piVar1 = *(int **)(local_30 + uVar8 * 4);
        if (piVar1[0x104] == in_ECX) {
          (**(code **)(*piVar1 + 0x28))();
          uVar4 = local_28;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    if (local_34[0] == '\0') {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
      if (DAT_00c7de78 == 0) {
        puVar7 = &DAT_00c7f618;
      }
      if (local_30 != 0) {
        uVar8 = *(uint *)(local_30 + -4);
        uVar4 = *puVar7;
        *puVar7 = *puVar7 - uVar8;
        puVar7[1] = puVar7[1] - (uint)(uVar4 < uVar8);
        free((void *)(local_30 + -4));
      }
    }
    local_8 = 0xffffffff;
    if (local_24[0] == '\0') {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
      if (DAT_00c7de78 == 0) {
        puVar7 = &DAT_00c7f618;
      }
      if (local_20 != 0) {
        uVar8 = *(uint *)(local_20 + -4);
        uVar4 = *puVar7;
        *puVar7 = *puVar7 - uVar8;
        puVar7[1] = puVar7[1] - (uint)(uVar4 < uVar8);
        free((uint *)(local_20 + -4));
      }
    }
    local_8 = 0xffffffff;
    if ((*(int *)(in_ECX + 0x1e6c) != 0) && (*(char *)(*(int *)(in_ECX + 0x1e6c) + 0x20a9) == '\0'))
    {
      FUN_007d96f0();
    }
  }
  ExceptionList = local_10;
  return;
}

