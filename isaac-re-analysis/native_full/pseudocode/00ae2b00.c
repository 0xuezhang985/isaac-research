/* Static decompiler output; not original source. Address 0x00ae2b00 */

undefined4 FUN_00ae2b00(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  int local_c;
  int local_8;
  
  iVar3 = param_1 - (int)param_2;
  local_c = 0;
  while( true ) {
    puVar2 = (undefined2 *)*param_2;
    uVar1 = *puVar2;
    iVar4 = 1 << ((byte)uVar1 & 0x1f);
    local_8 = iVar4 + 1;
    iVar6 = 0;
    while( true ) {
      iVar5 = (int)(short)puVar2[iVar6 + 1];
      if (iVar5 < 1) {
        iVar5 = 1 << ((char)uVar1 - (char)((uint)-iVar5 >> 8) & 0x1fU);
      }
      else {
        iVar5 = FUN_00ae2a60(puVar2,iVar5);
        local_8 = local_8 + iVar5;
        iVar5 = 1;
      }
      iVar6 = iVar6 + iVar5;
      if (iVar4 <= iVar6) break;
      uVar1 = *puVar2;
    }
    _Dst = malloc(local_8 * 2);
    *(void **)(iVar3 + (int)param_2) = _Dst;
    if (_Dst == (void *)0x0) break;
    memcpy(_Dst,(void *)*param_2,local_8 * 2);
    local_c = local_c + 1;
    param_2 = param_2 + 1;
    if (0x4f < local_c) {
      return 0;
    }
  }
  if (local_c != 0) {
    do {
      local_c = local_c + -1;
      free(*(void **)(param_1 + local_c * 4));
    } while (0 < local_c);
  }
  return 0xffffffff;
}

