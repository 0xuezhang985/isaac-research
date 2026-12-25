/* Static decompiler output; not original source. Address 0x007ea2d0 */

void FUN_007ea2d0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00930980(0x2a5);
  if ((((iVar2 == 0) && (cVar1 = FUN_009305f0(0xe8), cVar1 == '\0')) &&
      (cVar1 = FUN_009305f0(0x42), cVar1 == '\0')) &&
     (((*(int *)(DAT_00c71678 + 0x26584) != 0x16 && (*(int *)(in_ECX + 0x1210) != 1)) &&
      (*(int *)(in_ECX + 0x1210) != 2)))) {
    FUN_009be080(0xe8,DAT_00c71678 + 0x1baa8,1);
  }
  FUN_00708250();
  return;
}

