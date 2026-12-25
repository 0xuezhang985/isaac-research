/* Static decompiler output; not original source. Address 0x00958e60 */

void FUN_00958e60(uint param_1,undefined1 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_00c7169c;
  if (param_1 < 0x1b) {
    piVar1 = (int *)(DAT_00c7169c + 0xeb4 + param_1 * 4);
    *piVar1 = *piVar1 + 1;
    *(undefined1 *)(iVar2 + 0x14) = 1;
    if (param_1 != 1) {
      *(int *)(iVar2 + 0xebc) = *(int *)(iVar2 + 0xebc) + 1;
      *(undefined1 *)(iVar2 + 0x14) = 1;
    }
    *(undefined1 *)(iVar2 + 0x21620) = param_2;
    *(undefined1 *)(iVar2 + 0x21618) = 1;
    *(undefined4 *)(iVar2 + 0x21624) = param_3;
    *(uint *)(iVar2 + 0x2161c) = param_1;
    *(undefined1 *)(iVar2 + 0x29fb8) = 1;
    return;
  }
  FUN_00a112c0(8,"Invalid cutscene ID \"%d\" \n",param_1);
  return;
}

