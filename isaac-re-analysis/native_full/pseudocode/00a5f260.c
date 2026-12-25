/* Static decompiler output; not original source. Address 0x00a5f260 */

bool FUN_00a5f260(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  longlong lVar4;
  
  pbVar1 = *(byte **)(in_ECX + 4);
  if (pbVar1 == (byte *)0x0) {
    return false;
  }
  lVar4 = __aullshr();
  if (lVar4 != 0xfefefefe) {
    if ((*(int *)(pbVar1 + 0x20) != 0) && (*(int *)(*(int *)(pbVar1 + 0x20) + 0x10) == DAT_00c5ac00)
       ) {
      return true;
    }
    return (bool)(*pbVar1 & 1);
  }
  iVar2 = *(int *)(pbVar1 + 8);
  iVar3 = FUN_00a5f090();
  return iVar2 == iVar3;
}

