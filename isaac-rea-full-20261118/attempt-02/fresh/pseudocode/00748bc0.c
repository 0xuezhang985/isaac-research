/* Static decompiler output; not original source. Address 0x00748bc0 */

void FUN_00748bc0(uint param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  char local_28 [4];
  int local_24;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afdf1d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar6 = *(uint *)(in_ECX + 0xc);
  uVar7 = ~(param_1 & 0xffffff7d) & uVar6;
  *(uint *)(in_ECX + 0xc) = uVar7;
  uVar3 = *(uint *)(iVar2 + 0x26584);
  if (uVar3 != 0) {
    iVar1 = *(int *)(DAT_00c7169c + 0x2a664);
    uVar4 = (*(int *)(DAT_00c7169c + 0x2a668) - iVar1) / 0xa4 - 1;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    uVar7 = *(uint *)(uVar3 * 0xa4 + 0x84 + iVar1) | uVar7;
    *(uint *)(in_ECX + 0xc) = uVar7;
    iVar2 = DAT_00c71678;
    uVar7 = ~*(uint *)(uVar3 * 0xa4 + 0x88 + iVar1) & uVar7;
    *(uint *)(in_ECX + 0xc) = uVar7;
  }
  uVar6 = uVar6 & ~uVar7;
  if ((uVar6 & 1) != 0) {
    *(undefined4 *)(iVar2 + 0x26518) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x2651c) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x26514) = 4;
  }
  if ((uVar6 & 0x40) != 0) {
    FUN_0041af60(local_28,5,100,0xffffffff,0,0);
    local_8 = 0;
    uVar6 = 0;
    if (local_1c != 0) {
      do {
        FUN_006e21f0(0);
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_1c);
    }
    FUN_009a2c70(0);
    if (local_28[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar5 = &DAT_00c7f618;
      }
      else {
        puVar5 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_24 != 0) {
        uVar3 = *(uint *)(local_24 + -4);
        uVar6 = *puVar5;
        *puVar5 = *puVar5 - uVar3;
        puVar5[1] = puVar5[1] - (uint)(uVar6 < uVar3);
        free((void *)(local_24 + -4));
      }
    }
  }
  ExceptionList = local_10;
  return;
}

