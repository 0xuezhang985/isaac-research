/* Static decompiler output; not original source. Address 0x0067fdf0 */

void FUN_0067fdf0(void)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  size_t _Size;
  void *_Src;
  code *pcVar5;
  bool bVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  void *_Dst;
  undefined4 *in_ECX;
  undefined4 *puVar10;
  undefined4 *in_EDX;
  uint uVar11;
  void *pvVar12;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af7c1e;
  local_10 = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  *(undefined1 *)in_ECX = 0;
  local_8 = 0;
  bVar6 = false;
  local_18 = (undefined4 *)0x0;
  if (in_EDX[4] != 0) {
    do {
      puVar7 = local_18;
      uVar4 = in_EDX[5];
      if (bVar6) {
        puVar10 = in_EDX;
        if (0xf < uVar4) {
          puVar10 = (undefined4 *)*in_EDX;
        }
        if (*(char *)((int)puVar10 + (int)local_18) == '>') {
          puVar10 = in_ECX;
          if (0xf < (uint)in_ECX[5]) {
            puVar10 = (undefined4 *)*in_ECX;
          }
          if (*(char *)(in_ECX[4] + -1 + (int)puVar10) != '\\') {
            ExceptionList = local_10;
            return;
          }
          puVar10 = in_EDX;
          if (0xf < uVar4) {
            puVar10 = (undefined4 *)*in_EDX;
          }
          puVar9 = in_ECX;
          if (0xf < (uint)in_ECX[5]) {
            puVar9 = (undefined4 *)*in_ECX;
          }
          *(undefined1 *)(in_ECX[4] + -1 + (int)puVar9) =
               *(undefined1 *)((int)puVar10 + (int)local_18);
        }
        else {
          puVar10 = in_EDX;
          if (0xf < uVar4) {
            puVar10 = (undefined4 *)*in_EDX;
          }
          uVar3 = *(undefined1 *)((int)puVar10 + (int)local_18);
          uVar4 = in_ECX[5];
          _Size = in_ECX[4];
          if (uVar4 == _Size) {
            if (_Size == 0x7fffffff) {
              FUN_0040ccc0(uVar8);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            uVar11 = _Size + 1 | 0xf;
            if (uVar11 < 0x80000000) {
              if (0x7fffffff - (uVar4 >> 1) < uVar4) {
                uVar11 = 0x7fffffff;
              }
              else {
                uVar1 = (uVar4 >> 1) + uVar4;
                if (uVar11 < uVar1) {
                  uVar11 = uVar1;
                }
              }
            }
            else {
              uVar11 = 0x7fffffff;
            }
            _Dst = (void *)FUN_0040cf00();
            in_ECX[4] = _Size + 1;
            in_ECX[5] = uVar11;
            puVar2 = (undefined1 *)((int)_Dst + _Size);
            if (uVar4 < 0x10) {
              memcpy(_Dst,in_ECX,_Size);
              *puVar2 = uVar3;
              puVar2[1] = 0;
            }
            else {
              _Src = (void *)*in_ECX;
              memcpy(_Dst,_Src,_Size);
              *puVar2 = uVar3;
              uVar11 = uVar4 + 1;
              puVar2[1] = 0;
              pvVar12 = _Src;
              if (0xfff < uVar11) {
                pvVar12 = *(void **)((int)_Src + -4);
                uVar11 = uVar4 + 0x24;
                if (0x1f < (uint)((int)_Src + (-4 - (int)pvVar12))) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(pvVar12,uVar11);
            }
            *in_ECX = _Dst;
          }
          else {
            in_ECX[4] = _Size + 1;
            local_18 = in_ECX;
            if (0xf < uVar4) {
              local_18 = (undefined4 *)*in_ECX;
            }
            *(undefined1 *)((int)local_18 + _Size) = uVar3;
            *(undefined1 *)((int)local_18 + _Size + 1) = 0;
          }
        }
      }
      else {
        puVar10 = in_EDX;
        if (0xf < uVar4) {
          puVar10 = (undefined4 *)*in_EDX;
        }
        if (*(char *)((int)puVar10 + (int)local_18) == '<') {
          bVar6 = true;
        }
      }
      local_18 = (undefined4 *)((int)puVar7 + 1);
    } while (local_18 < (uint)in_EDX[4]);
    if (bVar6) {
      ExceptionList = local_10;
      return;
    }
  }
  if (0xf < (uint)in_EDX[5]) {
    in_EDX = (undefined4 *)*in_EDX;
  }
  FUN_00a112c0(4,"ExtractAngleBracketText() Couldn\'t find opening bracket in string: %s \n",in_EDX)
  ;
  ExceptionList = local_10;
  return;
}

