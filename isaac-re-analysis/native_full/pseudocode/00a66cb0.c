/* Static decompiler output; not original source. Address 0x00a66cb0 */

undefined4 FUN_00a66cb0(int *param_1,undefined4 param_2)

{
  char cVar1;
  void *_Dst;
  uint uVar2;
  int *in_ECX;
  uint uVar3;
  size_t _Size;
  size_t local_10 [3];
  
  if (param_1 != (int *)0x0) {
    in_ECX[10] = 8;
    FUN_00a12d50(0x100,1,in_ECX);
    local_10[1] = 0;
    _Size = in_ECX[7] * in_ECX[6] * 4;
    local_10[0] = _Size;
    _Dst = (void *)FUN_00a230b0(2,local_10);
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,_Size);
      uVar2 = (**(code **)(*param_1 + 4))();
      uVar3 = 0x100;
      if (uVar2 < 0x100) {
        uVar3 = uVar2;
      }
      (**(code **)(*param_1 + 0x14))(_Dst,1,uVar3);
      cVar1 = (**(code **)(*in_ECX + 0x58))(&stack0xffffffe0);
      if (cVar1 == '\0') {
        FUN_00a112c0(8,"Failed to load image \'%s\' because bind_texel_data failed\n",param_2);
        FUN_00a23160(2,uVar3);
        return 0;
      }
      return 1;
    }
    FUN_00a112c0(8,"Failed to load image \'%s\' because texel buffer allocation of size %d failed\n"
                 ,param_2);
  }
  return 0;
}

