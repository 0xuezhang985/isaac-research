/* Static decompiler output; not original source. Address 0x00ab3640 */

void FUN_00ab3640(int param_1,int param_2,int param_3,size_t param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  int in_ECX;
  int in_EDX;
  
  puVar1 = (undefined4 *)(in_ECX + in_EDX * 4);
  puVar2 = (undefined4 *)(param_1 + param_2 * 4);
  for (; 0 < param_3; param_3 = param_3 + -1) {
    _Src = (void *)*puVar1;
    puVar1 = puVar1 + 1;
    _Dst = (void *)*puVar2;
    puVar2 = puVar2 + 1;
    memcpy(_Dst,_Src,param_4);
  }
  return;
}

