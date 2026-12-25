/* Static decompiler output; not original source. Address 0x008332e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_008332e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *in_ECX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_1c;
  int local_18;
  
  if (in_ECX + 3 != in_ECX) {
    FUN_00835300(*in_ECX,in_ECX[1],local_1c);
  }
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
  uVar6 = 0;
  if (iVar2 != 0) {
    uVar6 = *(uint *)(iVar2 + 0x5c);
  }
  iVar2 = in_ECX[3];
  puVar5 = (undefined4 *)((in_ECX[4] - iVar2) * 0x2aaaaaab);
  uVar8 = (in_ECX[4] - iVar2) / 0xc;
  iVar9 = uVar8 - 1;
  if (0 < iVar9) {
    local_18 = iVar9 * 0xc;
    do {
      if (uVar6 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar4 = (code *)swi(3);
        puVar5 = (undefined4 *)(*pcVar4)();
        return puVar5;
      }
      uVar6 = uVar6 >> 1 ^ uVar6;
      uVar6 = uVar6 << 5 ^ uVar6;
      uVar6 = uVar6 >> 0x13 ^ uVar6;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar6 % uVar8;
      }
      puVar1 = (undefined4 *)(iVar2 + uVar7 * 0xc);
      puVar5 = (undefined4 *)(iVar2 + local_18);
      if (puVar5 != puVar1) {
        uVar3 = *puVar5;
        *(undefined4 *)(local_18 + iVar2) = *puVar1;
        *puVar1 = uVar3;
        uVar3 = *(undefined4 *)(local_18 + 4 + iVar2);
        *(undefined4 *)(local_18 + 4 + iVar2) = puVar1[1];
        puVar1[1] = uVar3;
        uVar3 = *(undefined4 *)(local_18 + 8 + iVar2);
        *(undefined4 *)(local_18 + 8 + iVar2) = puVar1[2];
        puVar1[2] = uVar3;
        puVar5 = puVar1;
      }
      iVar9 = iVar9 + -1;
      local_18 = local_18 + -0xc;
      uVar8 = uVar8 - 1;
    } while (0 < iVar9);
  }
  return puVar5;
}

