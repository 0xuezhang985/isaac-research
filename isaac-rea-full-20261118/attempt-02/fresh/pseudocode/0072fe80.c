/* Static decompiler output; not original source. Address 0x0072fe80 */

uint FUN_0072fe80(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0072fd10(in_ECX);
  uVar2 = 0;
  if ((iVar1 != 0) &&
     (uVar2 = *(uint *)(iVar1 + 0xbc) & param_2,
     (param_1 & *(uint *)(iVar1 + 0xb8)) != 0 || uVar2 != 0)) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

