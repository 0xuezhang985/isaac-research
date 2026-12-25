/* Static decompiler output; not original source. Address 0x007c7a20 */

void FUN_007c7a20(int param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  int extraout_ECX;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  if (((*(int *)(in_ECX + 0x2c) != 1) && (*(char *)(in_ECX + 0x20a9) == '\0')) && (param_1 != 0)) {
    iVar4 = *(int *)(in_ECX + 0x1220);
    local_8 = 0;
    iVar1 = *(int *)(in_ECX + 0x1224) - iVar4;
    iVar2 = iVar1 >> 0x1f;
    if (iVar1 / 0x130 + iVar2 != iVar2) {
      iVar2 = 0;
      do {
        if (*(int *)(iVar2 + 0x114 + iVar4) == param_1) {
          uVar3 = 0;
          iVar1 = param_1;
          if (*(int *)(iVar2 + 0x80 + iVar4) != 0) {
            do {
              FUN_0040bf30(uVar3,param_2);
              uVar3 = uVar3 + 1;
              iVar1 = extraout_ECX;
            } while (uVar3 < *(uint *)(iVar2 + 0x80 + *(int *)(in_ECX + 0x1220)));
          }
          FUN_0040c000(iVar1);
        }
        iVar4 = *(int *)(in_ECX + 0x1220);
        iVar2 = iVar2 + 0x130;
        local_8 = local_8 + 1;
      } while (local_8 < (uint)((*(int *)(in_ECX + 0x1224) - iVar4) / 0x130));
    }
  }
  return;
}

