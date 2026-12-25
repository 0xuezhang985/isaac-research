/* Static decompiler output; not original source. Address 0x00aee480 */

undefined8 FUN_00aee480(uint *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar1 = (ulonglong)*param_1 * 0x346dc5d6;
  lVar2 = (ulonglong)param_1[1] * 0x3886594b + ((ulonglong)*param_1 * 0x3886594b >> 0x20);
  lVar1 = (ulonglong)param_1[1] * 0x346dc5d6 +
          (ulonglong)
          CONCAT14(CARRY4((uint)((ulonglong)lVar2 >> 0x20),
                          (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2)),
                   (int)((ulonglong)(lVar2 + lVar1) >> 0x20));
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  return CONCAT44(uVar3 >> 0xb,(uint)lVar1 >> 0xb | uVar3 * 0x200000);
}

