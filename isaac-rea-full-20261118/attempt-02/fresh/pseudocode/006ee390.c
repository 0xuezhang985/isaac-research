/* Static decompiler output; not original source. Address 0x006ee390 */

int FUN_006ee390(char param_1)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((((((iVar1 == 10) || (iVar1 == 0x14)) || (iVar1 == 0x5a)) ||
         ((iVar1 == 0x28 || (iVar1 == 0x1e)))) ||
        ((iVar1 == 0x46 || ((iVar1 == 300 || (iVar1 == 0x15e)))))) || (iVar1 == 0x45)) ||
      ((iVar1 == 0x29 || (iVar1 == 0x2a)))) &&
     ((param_1 != '\0' || (*(int *)(in_ECX + 0x534) == 0)))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

