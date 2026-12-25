/* Static decompiler output; not original source. Address 0x00aecdf0 */

void FUN_00aecdf0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)*param_1;
  uVar1 = *puVar2;
  *puVar2 = *puVar2 + 1;
  puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar1);
  if ((DAT_00c71284 != (code *)0x0) && (*(char *)(*param_1 + 8) == '\0')) {
    *(undefined1 *)(*param_1 + 8) = 1;
    (*DAT_00c71284)(param_2,*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],DAT_00c71288);
    *(undefined1 *)(*param_1 + 8) = 0;
  }
  return;
}

