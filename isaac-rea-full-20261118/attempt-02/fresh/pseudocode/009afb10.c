/* Static decompiler output; not original source. Address 0x009afb10 */

void FUN_009afb10(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  uVar5 = 0;
  iVar2 = *(int *)(in_ECX + 0x368);
  iVar6 = *(int *)(in_ECX + 0x364);
  iVar1 = iVar2 - iVar6 >> 0x1f;
  if ((iVar2 - iVar6) / 0x48 + iVar1 != iVar1) {
    local_8 = 0;
    do {
      if (uVar5 != 0) {
        iVar2 = FUN_009b0440(local_8 + 0x28 + iVar6);
        if (iVar2 < 2) {
          *(undefined1 *)(local_8 + 0x3c + iVar6) = 1;
        }
      }
      local_8 = local_8 + 0x48;
      iVar6 = *(int *)(in_ECX + 0x364);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((*(int *)(in_ECX + 0x368) - iVar6) / 0x48));
    iVar2 = *(int *)(in_ECX + 0x368);
  }
  uVar5 = 0;
  iVar1 = iVar2 - iVar6 >> 0x1f;
  if ((iVar2 - iVar6) / 0x48 + iVar1 != iVar1) {
    local_8 = 0;
    do {
      if ((uVar5 != 0) &&
         ((iVar2 = *(int *)(local_8 + 0x28 + iVar6), iVar2 != DAT_00c35d20 ||
          (*(int *)(local_8 + 0x2c + iVar6) != DAT_00c35d24)))) {
        uVar3 = *(int *)(local_8 + 0x20 + iVar6) + 2U & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        uVar4 = iVar2 + (&DAT_00c5d3e0)[uVar3 * 2];
        uVar3 = *(int *)(local_8 + 0x2c + iVar6) + (&DAT_00c5d3e4)[uVar3 * 2];
        if ((uVar4 < 0xd) && (uVar3 < 0xd)) {
          iVar2 = uVar3 * 0xd + uVar4;
        }
        else {
          iVar2 = -1;
        }
        iVar2 = *(int *)(in_ECX + 0x14 + iVar2 * 4);
        if (iVar2 < 0) {
          FUN_00a112c0(0x10,"invalid connecting neighbor\n");
        }
        *(undefined1 *)(*(int *)(in_ECX + 0x364) + 0x3c + iVar2 * 0x48) = 0;
      }
      iVar6 = *(int *)(in_ECX + 0x364);
      local_8 = local_8 + 0x48;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((*(int *)(in_ECX + 0x368) - iVar6) / 0x48));
  }
  return;
}

