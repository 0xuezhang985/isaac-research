/* Static decompiler output; not original source. Address 0x00a16ec0 */

void FUN_00a16ec0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void **ppvVar4;
  byte *in_ECX;
  byte *in_EDX;
  uint *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  ppvVar4 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar4, in_ECX != in_EDX; in_ECX = in_ECX + 8) {
    if (((*in_ECX & 4) == 0) && (iVar2 = *(int *)(in_ECX + 4), iVar2 != 0)) {
      if (DAT_00c7de78 == 0) {
        puVar5 = &DAT_00c7f618;
      }
      else {
        puVar5 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar3 = *(uint *)(iVar2 + -4);
      uVar1 = *puVar5;
      *puVar5 = *puVar5 - uVar3;
      puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar3);
      free((void *)(iVar2 + -4));
      in_ECX[4] = 0;
      in_ECX[5] = 0;
      in_ECX[6] = 0;
      in_ECX[7] = 0;
    }
    ppvVar4 = ExceptionList;
  }
  ExceptionList = local_10;
  return;
}

