/* Static decompiler output; not original source. Address 0x0095ae60 */

void FUN_0095ae60(void)

{
  int iVar1;
  char cVar2;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  iVar1 = DAT_00c7169c;
  *(undefined4 *)(DAT_00c7169c + 0x4ad94) = in_stack_00000010;
  *(undefined4 *)(iVar1 + 0x4ad98) = in_stack_00000014;
  cVar2 = FUN_0040a5d0("Icons",1);
  if ((cVar2 != '\0') && (*(int *)(iVar1 + 0x4ad2c) != 0)) {
    FUN_00408e00();
    if (*(int *)(iVar1 + 0x4ad2c) != 0) {
      *(undefined1 *)(iVar1 + 0x4ad3c) = 0;
    }
  }
  if (*(char *)(iVar1 + 0x4ae01) != '\0') {
    if (*(char *)(iVar1 + 0x4ad68) == '\0') {
      FUN_0040a030(&stack0x00000008,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&stack0x00000008,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&stack0x00000008,&DAT_00c7b640,&DAT_00c7b640);
  }
  return;
}

