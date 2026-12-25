/* Static decompiler output; not original source. Address 0x00652df0 */

void FUN_00652df0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  FUN_007ea3e0(in_ECX,in_ECX);
  iVar1 = DAT_00c71678;
  if ((((*(uint *)(in_ECX + 0x438) & 0x80000080) != 0x80000080) &&
      (((*(int *)(in_ECX + 0x3bc) == 0 ||
        ((*(uint *)(*(int *)(in_ECX + 0x3bc) + 0x168) & 0x20000000) == 0)) &&
       (cVar2 = FUN_009305f0(0xe8), cVar2 == '\0')))) &&
     ((*(int *)(iVar1 + 0x26584) == 0x16 || (*(int *)(*(int *)(iVar1 + 0x18300) + 0x1210) != 1)))) {
    FUN_00930980(0x42);
  }
  return;
}

