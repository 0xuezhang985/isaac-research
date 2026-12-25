/* Static decompiler output; not original source. Address 0x00ae6ee0 */

undefined4 * FUN_00ae6ee0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  size_t _Size;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00aed000(param_1,param_3,param_4,0);
    return puVar1;
  }
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  *(undefined4 *)(param_2 + 0x10) = *puVar1;
  if ((char)param_4 != '\0') {
    if ((*(byte *)(param_2 + 0xf) & 1) == 0) {
      _Size = *(size_t *)(param_2 + 0x18);
    }
    else {
      _Size = 4;
    }
    puVar2 = puVar1;
    if (DAT_00c6a080 != '\0') {
      for (; _Size != 0; _Size = _Size - 1) {
        *(undefined1 *)puVar2 = 0;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
      return puVar1;
    }
    memset(puVar1,0,_Size);
  }
  return puVar1;
}

