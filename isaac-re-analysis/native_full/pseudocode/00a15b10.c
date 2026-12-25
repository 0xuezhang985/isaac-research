/* Static decompiler output; not original source. Address 0x00a15b10 */

undefined8 FUN_00a15b10(void)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_00a68490();
  uVar3 = (uint)(uVar4 >> 0x20);
  lVar1 = (uVar4 & 0xffffffff) * 0x431bde82;
  lVar2 = (ulonglong)uVar3 * 0xd7b634db + ((uVar4 & 0xffffffff) * 0xd7b634db >> 0x20);
  lVar1 = (ulonglong)uVar3 * 0x431bde82 +
          (ulonglong)
          CONCAT14(CARRY4((uint)((ulonglong)lVar2 >> 0x20),
                          (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2)),
                   (int)((ulonglong)(lVar2 + lVar1) >> 0x20));
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  return CONCAT44(uVar3 >> 0x12,(uint)lVar1 >> 0x12 | uVar3 * 0x4000);
}

