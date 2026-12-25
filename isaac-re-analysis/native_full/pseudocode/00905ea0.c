/* Static decompiler output; not original source. Address 0x00905ea0 */

undefined4 FUN_00905ea0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  iVar3 = DAT_00c7169c;
  cVar1 = FUN_00907c10(*in_ECX,in_ECX[1]);
  if (cVar1 != '\0') {
    uVar2 = (*(int *)(iVar3 + 0x4b3dc) - *(int *)(iVar3 + 0x4b3d8) >> 2) - 1;
    return CONCAT31((int3)(uVar2 >> 8),uVar2 <= (uint)in_ECX[3]);
  }
  iVar3 = *(int *)(iVar3 + 0x4b3dc) - *(int *)(iVar3 + 0x4b3d8);
  return CONCAT31((int3)(iVar3 >> 10),(uint)(iVar3 >> 2) <= (uint)in_ECX[3]);
}

