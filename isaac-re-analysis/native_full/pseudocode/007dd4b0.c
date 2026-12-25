/* Static decompiler output; not original source. Address 0x007dd4b0 */

undefined4 * FUN_007dd4b0(undefined4 *param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  void *_Src;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  void *_Dst;
  undefined4 *puVar7;
  int in_ECX;
  uint uVar8;
  char cVar9;
  uint uVar10;
  void *pvVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afe6fe;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_8 = 0;
  FUN_00753230(0x20);
  uVar6 = 0x20;
  do {
    uVar3 = param_1[5];
    uVar6 = uVar6 - 1;
    uVar8 = param_1[4];
    cVar9 = (-((1 << ((byte)uVar6 & 0x1f) & *(uint *)(in_ECX + (uVar6 >> 5) * 4)) != 0) & 0x4eU) +
            0x2e;
    if (uVar8 < uVar3) {
      param_1[4] = uVar8 + 1;
      puVar7 = param_1;
      if (0xf < uVar3) {
        puVar7 = (undefined4 *)*param_1;
      }
      *(char *)((int)puVar7 + uVar8) = cVar9;
      *(undefined1 *)((int)puVar7 + uVar8 + 1) = 0;
    }
    else {
      if (uVar8 == 0x7fffffff) {
        FUN_0040ccc0(uVar5);
        pcVar4 = (code *)swi(3);
        puVar7 = (undefined4 *)(*pcVar4)();
        return puVar7;
      }
      uVar10 = uVar8 + 1 | 0xf;
      if (uVar10 < 0x80000000) {
        if (0x7fffffff - (uVar3 >> 1) < uVar3) {
          uVar10 = 0x7fffffff;
        }
        else {
          uVar1 = (uVar3 >> 1) + uVar3;
          if (uVar10 < uVar1) {
            uVar10 = uVar1;
          }
        }
      }
      else {
        uVar10 = 0x7fffffff;
      }
      _Dst = (void *)FUN_0040cf00();
      param_1[4] = uVar8 + 1;
      param_1[5] = uVar10;
      pcVar2 = (char *)((int)_Dst + uVar8);
      if (uVar3 < 0x10) {
        memcpy(_Dst,param_1,uVar8);
        *pcVar2 = cVar9;
        pcVar2[1] = '\0';
      }
      else {
        _Src = (void *)*param_1;
        memcpy(_Dst,_Src,uVar8);
        uVar8 = uVar3 + 1;
        *pcVar2 = cVar9;
        pcVar2[1] = '\0';
        pvVar11 = _Src;
        if (0xfff < uVar8) {
          pvVar11 = *(void **)((int)_Src + -4);
          uVar8 = uVar3 + 0x24;
          if (0x1f < (uint)((int)_Src + (-4 - (int)pvVar11))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pvVar11,uVar8);
      }
      *param_1 = _Dst;
    }
  } while (uVar6 != 0);
  ExceptionList = local_10;
  return param_1;
}

