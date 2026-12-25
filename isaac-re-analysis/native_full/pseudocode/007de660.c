/* Static decompiler output; not original source. Address 0x007de660 */

void FUN_007de660(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  void *_Src;
  code *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *_Dst;
  void *pvVar8;
  undefined4 *in_ECX;
  uint uVar9;
  uint uVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b006ed;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00753230((int)param_1 - (int)param_2);
  local_8 = 0;
  while( true ) {
    while( true ) {
      if (param_1 == param_2) {
        ExceptionList = local_10;
        return;
      }
      uVar10 = in_ECX[4];
      param_1 = param_1 + -1;
      uVar3 = in_ECX[5];
      uVar2 = *param_1;
      if (uVar3 <= uVar10) break;
      in_ECX[4] = uVar10 + 1;
      puVar6 = in_ECX;
      if (0xf < uVar3) {
        puVar6 = (undefined4 *)*in_ECX;
      }
      *(undefined1 *)((int)puVar6 + uVar10) = uVar2;
      *(undefined1 *)((int)puVar6 + uVar10 + 1) = 0;
    }
    if (uVar10 == 0x7fffffff) break;
    uVar9 = uVar10 + 1 | 0xf;
    if (uVar9 < 0x80000000) {
      if (0x7fffffff - (uVar3 >> 1) < uVar3) {
        uVar9 = 0x7fffffff;
      }
      else {
        uVar7 = (uVar3 >> 1) + uVar3;
        if (uVar9 < uVar7) {
          uVar9 = uVar7;
        }
      }
    }
    else {
      uVar9 = 0x7fffffff;
    }
    _Dst = (void *)FUN_0040cf00();
    in_ECX[5] = uVar9;
    in_ECX[4] = uVar10 + 1;
    puVar1 = (undefined1 *)((int)_Dst + uVar10);
    if (uVar3 < 0x10) {
      memcpy(_Dst,in_ECX,uVar10);
      *puVar1 = uVar2;
      puVar1[1] = 0;
    }
    else {
      _Src = (void *)*in_ECX;
      memcpy(_Dst,_Src,uVar10);
      uVar10 = uVar3 + 1;
      *puVar1 = uVar2;
      puVar1[1] = 0;
      pvVar8 = _Src;
      if (0xfff < uVar10) {
        pvVar8 = *(void **)((int)_Src + -4);
        uVar10 = uVar3 + 0x24;
        if (0x1f < (uint)((int)_Src + (-4 - (int)pvVar8))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pvVar8,uVar10);
    }
    *in_ECX = _Dst;
  }
  FUN_0040ccc0(uVar5);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

