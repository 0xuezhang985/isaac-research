/* Static decompiler output; not original source. Address 0x00a1e210 */

undefined4 FUN_00a1e210(void)

{
  longlong lVar1;
  int iVar2;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  lVar1 = (ulonglong)(uint)(in_ECX[5] - in_ECX[4] >> 4) * 4;
  iVar2 = FUN_00a648b0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0);
  in_ECX[0x30] = iVar2;
  lVar1 = (ulonglong)(uint)(in_ECX[5] - in_ECX[4] >> 4) * 4;
  iVar2 = FUN_00a648b0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0);
  in_ECX[0x31] = iVar2;
  memset((void *)in_ECX[0x30],0,(in_ECX[5] - in_ECX[4] >> 4) << 2);
  memset((void *)in_ECX[0x31],0,(in_ECX[5] - in_ECX[4] >> 4) << 2);
  return 1;
}

