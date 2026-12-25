/* Static decompiler output; not original source. Address 0x008204b0 */

undefined4 FUN_008204b0(char param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01831;
  local_10 = ExceptionList;
  if ((param_1 == '\0') && (DAT_00c71678[0x9961] == 0x2c)) {
    return 0;
  }
  uVar1 = DAT_00c71678[0x9954];
  iVar6 = *DAT_00c71678;
  uVar2 = DAT_00c71678[3];
  ExceptionList = &local_10;
  uVar4 = FUN_006f9400(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  uVar5 = FUN_006f95a0();
  piVar3 = DAT_00c71678;
  iVar9 = iVar6 + 1;
  if ((~uVar5 & (uVar4 | uVar1 | uVar2) & 2) == 0) {
    iVar9 = iVar6;
  }
  if (param_1 == '\0') {
    if (iVar9 != 9) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8) != 5) {
      ExceptionList = local_10;
      return 0;
    }
    if (DAT_00c71678[0x60c1] < 0) {
      ExceptionList = local_10;
      return 0;
    }
    if ((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) goto LAB_00820601;
    iVar6 = FUN_00706940();
    puVar7 = (undefined1 *)0xc;
    if ((*(int *)(iVar6 + 0x40) != 0xc) &&
       (((piVar3[0x9961] != 0 || (piVar3[0x998c] != 0)) ||
        ((*(char *)(DAT_00c7169c + 0x18c) == '\0' &&
         ((*(int *)(DAT_00c7169c + 8) != 2 || (*(char *)((int)piVar3 + 0x26589) == '\0')))))))) {
      puVar7 = &DAT_0000000b;
    }
    puVar8 = puVar7;
    if (*(char *)(iVar6 + 0x7f) != '\0') {
      puVar8 = *(undefined1 **)(iVar6 + 0x40);
      if (*(undefined1 **)(iVar6 + 0x40) == (undefined1 *)0x0) {
        puVar8 = puVar7;
      }
      if (*(int *)(iVar6 + 0x80) == 3) goto LAB_00820601;
    }
    if (((int)puVar8 < 0xc) || ((piVar3[0x60e7] & 0x200000U) != 0)) goto LAB_00820601;
  }
  iVar6 = FUN_00706940();
  if ((param_1 != '\0') || ((*(char *)(iVar6 + 0x7f) == '\0' || (iVar9 < *(int *)(iVar6 + 0x40)))))
  {
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
      local_8 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
    iVar6 = *(int *)(in_ECX + 0x738);
    if (iVar6 == 0) {
      FUN_007eea90(5);
      iVar6 = *(int *)(in_ECX + 0x738);
    }
    *(undefined4 *)(iVar6 + 0x394) = 0xfffffff7;
    FUN_00710fa0(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8),1);
    FUN_00710dd0();
    ExceptionList = local_10;
    return 1;
  }
LAB_00820601:
  piVar3[0x60e7] = piVar3[0x60e7] | 0x200000;
  ExceptionList = local_10;
  return 0;
}

