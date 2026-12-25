/* Static decompiler output; not original source. Address 0x0095fa20 */

void FUN_0095fa20(void)

{
  longlong lVar1;
  longlong lVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (*(int *)(in_ECX + 0x194) != 0) {
    uVar6 = FUN_00a68490();
    uVar4 = (uint)(uVar6 >> 0x20);
    lVar1 = (uVar6 & 0xffffffff) * 0x431bde82;
    lVar2 = (ulonglong)uVar4 * 0xd7b634db + ((uVar6 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar3 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
    lVar1 = (ulonglong)uVar4 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar3),uVar5 + uVar3);
    *(int *)(in_ECX + 0x198) =
         *(int *)(in_ECX + 0x198) +
         (((uint)lVar1 >> 0x12 | (int)((ulonglong)lVar1 >> 0x20) * 0x4000) -
         *(int *)(in_ECX + 0x194));
    *(undefined4 *)(in_ECX + 0x194) = 0;
  }
  return;
}

