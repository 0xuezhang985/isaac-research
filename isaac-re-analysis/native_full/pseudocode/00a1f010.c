/* Static decompiler output; not original source. Address 0x00a1f010 */

void FUN_00a1f010(void)

{
  ulonglong uVar1;
  longlong lVar2;
  int *in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int in_XMM1_Da;
  int in_XMM2_Da;
  ulonglong uVar6;
  
  in_ECX[0x36] = in_XMM1_Da;
  in_ECX[0x37] = in_XMM2_Da;
  uVar6 = FUN_00a68490();
  uVar4 = (uint)(uVar6 >> 0x20);
  uVar1 = (ulonglong)uVar4 * 0xd7b634db + ((uVar6 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar3 = (uint)((uVar6 & 0xffffffff) * 0x431bde82 + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar4 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar3),uVar5 + uVar3);
  uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
  in_ECX[0x38] = (uint)lVar2 >> 0x12 | uVar3 * 0x4000;
  in_ECX[0x39] = uVar3 >> 0x12;
  (**(code **)(*in_ECX + 0x84))(in_XMM1_Da,in_XMM2_Da);
  return;
}

