/* Static decompiler output; not original source. Address 0x007c2e90 */

/* WARNING: Removing unreachable block (ram,0x007c30b1) */
/* WARNING: Removing unreachable block (ram,0x007c3061) */
/* WARNING: Removing unreachable block (ram,0x007c3070) */
/* WARNING: Removing unreachable block (ram,0x007c3080) */
/* WARNING: Removing unreachable block (ram,0x007c30c0) */
/* WARNING: Removing unreachable block (ram,0x007c30d0) */
/* WARNING: Removing unreachable block (ram,0x007c30d6) */

undefined4 FUN_007c2e90(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int extraout_EDX;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *local_30;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = DAT_00c7169c;
  puStack_c = &LAB_00afff3d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar6 = *(uint *)(DAT_00c71678 + 0x1bb50);
  local_30 = (int *)0x0;
  local_8 = 0;
  local_14 = *(int *)(DAT_00c7169c + 0x2a688);
  iVar7 = *(int *)(DAT_00c7169c + 0x2a684);
  uVar2 = (local_14 - iVar7) / 0x38;
  local_1c = iVar7;
  if (uVar2 != 0) {
    if (0x3fffffff < uVar2) {
      FUN_00415bc0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    FUN_0042c880(uVar2);
    local_14 = *(int *)(iVar3 + 0x2a688);
    iVar7 = *(int *)(iVar3 + 0x2a684);
  }
  piVar10 = (int *)0x0;
  local_14 = local_14 - iVar7;
  local_18 = 0;
  if (local_14 / 0x38 + (local_14 >> 0x1f) != local_14 >> 0x1f) {
    iVar9 = 0;
    do {
      iVar8 = iVar9 + iVar7;
      if (((*(int *)(iVar9 + iVar7) != 0x19) && (*(int *)(iVar9 + iVar7) != 0x18)) &&
         ((*(int *)(iVar8 + 0x34) < 0 ||
          (cVar4 = FUN_00929aa0(*(int *)(iVar8 + 0x34)), iVar8 = extraout_EDX, cVar4 != '\0')))) {
        if (piVar10 == (int *)0x0) {
          local_1c = iVar8;
          FUN_0042c920(0,&local_1c);
          piVar10 = local_30;
        }
        else {
          *piVar10 = iVar8;
          local_30 = piVar10 + 1;
          piVar10 = local_30;
        }
      }
      iVar9 = iVar9 + 0x38;
      local_18 = local_18 + 1;
      iVar7 = *(int *)(iVar3 + 0x2a684);
      local_1c = iVar7;
    } while (local_18 < (uint)((*(int *)(iVar3 + 0x2a688) - iVar7) / 0x38));
  }
  if (piVar10 != (int *)0x0) {
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    uVar6 = uVar6 >> 5 ^ uVar6;
    uVar6 = uVar6 << 9 ^ uVar6;
    if ((int)piVar10 >> 2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (uVar6 >> 7 ^ uVar6) % (uint)((int)piVar10 >> 2);
    }
    ExceptionList = local_10;
    return **(undefined4 **)(uVar6 * 4);
  }
  FUN_00a112c0(1,"[err] Couldn\'t select a baby subtype!\n");
  ExceptionList = local_10;
  return 0x47;
}

