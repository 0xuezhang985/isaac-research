/* Static decompiler output; not original source. Address 0x00920440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00920440(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x14);
  iVar5 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8);
  iVar2 = iVar5 >> 0x1f;
  if (iVar5 / 0x18 + iVar2 != iVar2) {
    do {
      puVar1 = *(uint **)(in_ECX + 0x18);
      if (puVar1 == *(uint **)(in_ECX + 0x1c)) {
        FUN_0042c920(puVar1,&local_c);
      }
      else {
        *puVar1 = local_c;
        *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 4;
      }
      local_c = local_c + 1;
    } while (local_c < (uint)((*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8)) / 0x18));
  }
  iVar2 = *(int *)(in_ECX + 0x14);
  uVar7 = *(int *)(in_ECX + 0x18) - iVar2 >> 2;
  uVar4 = uVar7;
  while (uVar4 = uVar4 - 1, 0 < (int)uVar4) {
    if (uVar7 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_006eef60();
      uVar6 = uVar6 % uVar7;
    }
    uVar3 = *(undefined4 *)(iVar2 + uVar4 * 4);
    uVar7 = uVar7 - 1;
    *(undefined4 *)(iVar2 + uVar4 * 4) = *(undefined4 *)(iVar2 + uVar6 * 4);
    *(undefined4 *)(iVar2 + uVar6 * 4) = uVar3;
  }
  return;
}

