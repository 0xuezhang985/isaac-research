/* Static decompiler output; not original source. Address 0x00aa1540 */

undefined4 FUN_00aa1540(size_t param_1)

{
  void *_Src;
  size_t sVar1;
  int in_ECX;
  void *in_EDX;
  
  _Src = *(void **)(in_ECX + 0x20);
  if (_Src == (void *)0x0) {
    sVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))();
    if (sVar1 != param_1) goto LAB_00aa1580;
  }
  else {
    if (*(uint *)(in_ECX + 0x28) < (int)_Src + param_1) {
LAB_00aa1580:
      *(undefined4 *)(in_ECX + 0x70) = 1;
      return 0;
    }
    memcpy(in_EDX,_Src,param_1);
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + param_1;
  }
  return 1;
}

