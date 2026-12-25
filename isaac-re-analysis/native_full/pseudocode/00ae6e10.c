/* Static decompiler output; not original source. Address 0x00ae6e10 */

undefined4 * FUN_00ae6e10(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  size_t _Size;
  undefined4 *puVar3;
  
  if (0x200 < param_2) {
    puVar2 = (undefined4 *)FUN_00aed000(param_1,param_2,1,0);
    return puVar2;
  }
  iVar1 = *(int *)(param_1 + 4 + (param_2 + 3 & 0xfffffffc));
  puVar2 = *(undefined4 **)(iVar1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(undefined4 *)(iVar1 + 0x10) = *puVar2;
    if ((*(byte *)(iVar1 + 0xf) & 1) == 0) {
      _Size = *(size_t *)(iVar1 + 0x18);
    }
    else {
      _Size = 4;
    }
    puVar3 = puVar2;
    if (DAT_00c6a080 == '\0') {
      memset(puVar2,0,_Size);
      return puVar2;
    }
    for (; _Size != 0; _Size = _Size - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    return puVar2;
  }
  puVar2 = (undefined4 *)FUN_00aed000(param_1,param_2,1,0);
  return puVar2;
}

