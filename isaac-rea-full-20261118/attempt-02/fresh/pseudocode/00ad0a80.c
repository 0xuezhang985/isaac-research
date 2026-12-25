/* Static decompiler output; not original source. Address 0x00ad0a80 */

undefined4 FUN_00ad0a80(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  iVar3 = 0;
  if (0 < in_stack_00000018) {
    puVar2 = in_stack_00000010;
    do {
      if (*(int *)((in_stack_00000014 - (int)in_stack_00000010) + (int)puVar2) != 0) {
        in_stack_00000010[iVar3] = *puVar2;
        iVar3 = iVar3 + 1;
      }
      puVar2 = puVar2 + 1;
      in_stack_00000018 = in_stack_00000018 + -1;
    } while (in_stack_00000018 != 0);
    if (iVar3 != 0) {
      uVar1 = FUN_00ad05b0(in_stack_00000010,iVar3,in_stack_0000001c,puVar2);
      return uVar1;
    }
  }
  return 0;
}

