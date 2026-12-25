/* Static decompiler output; not original source. Address 0x0095fac0 */

void FUN_0095fac0(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  piVar4 = (int *)(in_ECX + 0x40);
  if (0xf < *(uint *)(in_ECX + 0x54)) {
    piVar4 = (int *)*piVar4;
  }
  FUN_009f2ee0(piVar4);
  iVar3 = DAT_00c7169c;
  if (*(char *)(in_ECX + 0x58) == '\0') {
    *(undefined4 *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184 + 0x2a138 + DAT_00c7169c) = 0;
    *(undefined4 *)(*(int *)(iVar3 + 0x29fbc) * 0x184 + 0x2a13c + iVar3) = 0x3da3d70a;
    *(undefined4 *)(iVar3 + 0x2a2cc) = 0;
  }
  uVar8 = FUN_00a68490();
  uVar6 = (uint)(uVar8 >> 0x20);
  lVar1 = (uVar8 & 0xffffffff) * 0x431bde82;
  lVar2 = (ulonglong)uVar6 * 0xd7b634db + ((uVar8 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar5 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar6 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar5),uVar7 + uVar5);
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  *(uint *)(in_ECX + 0x38) = (uint)lVar1 >> 0x12 | uVar5 * 0x4000;
  *(uint *)(in_ECX + 0x3c) = uVar5 >> 0x12;
  return;
}

