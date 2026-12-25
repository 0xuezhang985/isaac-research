/* Static decompiler output; not original source. Address 0x00959500 */

void FUN_00959500(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined8 local_14;
  uint local_8;
  
  iVar1 = *(int *)(in_ECX + 0x4b278);
  iVar3 = *(int *)(in_ECX + 0x4b27c) - iVar1;
  local_8 = 0;
  iVar4 = iVar3 >> 0x1f;
  if (iVar3 / 0x14 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar4 + 4 + iVar1);
      if (iVar1 == 0) {
        local_14 = 0;
        local_14._4_4_ = 0;
        local_14._0_4_ = 0;
        local_18 = local_14._4_4_;
        local_1c = (undefined4)local_14;
      }
      else {
        local_18 = *(undefined4 *)(iVar1 + 0xc);
        local_1c = *(undefined4 *)(iVar1 + 8);
      }
      iVar1 = FUN_0090abf0(&local_1c);
      iVar3 = 0;
      piVar2 = (int *)(DAT_00c71678 + 0x1bb08);
      do {
        if (*piVar2 == *(int *)(iVar1 + 0xc)) goto LAB_00959592;
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < 4);
      iVar3 = 5;
LAB_00959592:
      local_8 = local_8 + 1;
      *(int *)(iVar4 + 0x10 + *(int *)(in_ECX + 0x4b278)) = iVar3;
      iVar4 = iVar4 + 0x14;
      iVar1 = *(int *)(in_ECX + 0x4b278);
    } while (local_8 < (uint)((*(int *)(in_ECX + 0x4b27c) - iVar1) / 0x14));
  }
  return;
}

