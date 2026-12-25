/* Static decompiler output; not original source. Address 0x009c2480 */

void FUN_009c2480(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x10) = *param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_1[1];
  uVar6 = FUN_00a68490();
  uVar4 = (uint)(uVar6 >> 0x20);
  lVar1 = (uVar6 & 0xffffffff) * 0x431bde82;
  lVar2 = (ulonglong)uVar4 * 0xd7b634db + ((uVar6 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar4 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar3),uVar5 + uVar3);
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  *(uint *)(in_ECX + 0x18) = (uint)lVar1 >> 0x12 | uVar3 * 0x4000;
  *(uint *)(in_ECX + 0x1c) = uVar3 >> 0x12;
  *(undefined4 *)(in_ECX + 0x20) = *param_2;
  return;
}

