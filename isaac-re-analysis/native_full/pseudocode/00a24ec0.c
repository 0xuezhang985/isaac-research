/* Static decompiler output; not original source. Address 0x00a24ec0 */

void FUN_00a24ec0(void)

{
  longlong lVar1;
  longlong lVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar6 = FUN_00a68490();
  uVar4 = (uint)(uVar6 >> 0x20);
  uVar7 = (ulonglong)uVar4 * 0xd7b634db + ((uVar6 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar5 = (uint)(uVar7 >> 0x20);
  uVar3 = (uint)((uVar6 & 0xffffffff) * 0x431bde82 + (uVar7 & 0xffffffff) >> 0x20);
  lVar1 = (ulonglong)uVar4 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar3),uVar5 + uVar3);
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = (uint)lVar1 >> 0x12 | uVar4 * 0x4000;
  if (((uVar4 >> 0x12) - *(int *)(in_ECX + 0xc) != (uint)(uVar3 < *(uint *)(in_ECX + 8))) ||
     (*(uint *)(in_ECX + 0x10) <= uVar3 - *(uint *)(in_ECX + 8))) {
    if (DAT_00c79bd8 != (int *)0x0) {
      (**(code **)(*DAT_00c79bd8 + 0x20))();
    }
    uVar7 = FUN_00a68490();
    uVar4 = (uint)(uVar7 >> 0x20);
    lVar1 = (uVar7 & 0xffffffff) * 0x431bde82;
    lVar2 = (ulonglong)uVar4 * 0xd7b634db + ((uVar7 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar3 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
    lVar1 = (ulonglong)uVar4 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar3),uVar5 + uVar3);
    uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
    *(uint *)(in_ECX + 8) = (uint)lVar1 >> 0x12 | uVar3 * 0x4000;
    *(uint *)(in_ECX + 0xc) = uVar3 >> 0x12;
  }
  return;
}

