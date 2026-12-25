/* Static decompiler output; not original source. Address 0x00a55e20 */

byte * FUN_00a55e20(byte *param_1)

{
  byte *pbVar1;
  void *_Dst;
  byte bVar2;
  byte *in_ECX;
  int iVar3;
  int local_8;
  
  bVar2 = *param_1;
  pbVar1 = in_ECX + 4;
  *in_ECX = bVar2;
  if (pbVar1 != param_1 + 4) {
    FUN_00a56c30(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
    bVar2 = *in_ECX;
  }
  if ((bVar2 & 1) == 0) {
    param_1 = (byte *)0x0;
    iVar3 = *(int *)(in_ECX + 8) - *(int *)pbVar1 >> 0x1f;
    if ((*(int *)(in_ECX + 8) - *(int *)pbVar1) / 0xc + iVar3 != iVar3) {
      local_8 = 0;
      do {
        iVar3 = *(int *)pbVar1 + local_8;
        _Dst = (void *)FUN_00a0f4e0();
        memcpy(_Dst,*(void **)(iVar3 + 4),(uint)*(ushort *)(iVar3 + 8));
        *(void **)(iVar3 + 4) = _Dst;
        param_1 = (byte *)((int)param_1 + 1);
        local_8 = local_8 + 0xc;
      } while (param_1 < (uint)((*(int *)(in_ECX + 8) - *(int *)pbVar1) / 0xc));
      return in_ECX;
    }
  }
  return in_ECX;
}

