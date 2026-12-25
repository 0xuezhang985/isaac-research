/* Static decompiler output; not original source. Address 0x00ae7340 */

undefined4 * FUN_00ae7340(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  size_t _Size;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 4 + (param_2 + 3U & 0xfffffffc));
  puVar2 = *(undefined4 **)(iVar1 + 0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00aed000(param_1,param_2,param_3,0);
    return puVar2;
  }
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *(undefined4 *)(iVar1 + 0x10) = *puVar2;
  if ((char)param_3 != '\0') {
    if ((*(byte *)(iVar1 + 0xf) & 1) == 0) {
      _Size = *(size_t *)(iVar1 + 0x18);
    }
    else {
      _Size = 4;
    }
    puVar3 = puVar2;
    if (DAT_00c6a080 != '\0') {
      for (; _Size != 0; _Size = _Size - 1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      return puVar2;
    }
    memset(puVar2,0,_Size);
  }
  return puVar2;
}

