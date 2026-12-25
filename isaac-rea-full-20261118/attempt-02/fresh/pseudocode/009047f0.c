/* Static decompiler output; not original source. Address 0x009047f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009047f0(char param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint _Size;
  void *_Src;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *_Dst;
  undefined4 *in_ECX;
  char *pcVar7;
  int iVar8;
  undefined4 *in_EDX;
  char *pcVar9;
  uint uVar10;
  void *pvVar11;
  int local_30;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b08686;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  pcVar9 = &DAT_00c72a28;
  if (param_1 == '\0') {
    pcVar9 = "";
  }
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  *(undefined1 *)in_ECX = 0;
  pcVar7 = pcVar9;
  do {
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  FUN_0040ccd0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
  local_8 = 0;
  FUN_004997f0("online_logs/desyncs/",0x14);
  puVar5 = (undefined4 *)FUN_00904050(uVar4);
  local_8 = 1;
  puVar1 = puVar5 + 4;
  if (0xf < (uint)puVar5[5]) {
    puVar5 = (undefined4 *)*puVar5;
  }
  FUN_004997f0(puVar5,*puVar1);
  local_8 = local_8 & 0xffffff00;
  if (0xf < local_1c) {
    uVar4 = local_1c + 1;
    iVar8 = local_30;
    if (0xfff < uVar4) {
      iVar8 = *(int *)(local_30 + -4);
      uVar4 = local_1c + 0x24;
      if (0x1f < (local_30 - iVar8) - 4U) goto LAB_009048dd;
    }
    FUN_00aef15c(iVar8,uVar4);
  }
  uVar4 = in_ECX[5];
  _Size = in_ECX[4];
  if (_Size < uVar4) {
    in_ECX[4] = _Size + 1;
    if (0xf < uVar4) {
      in_ECX = (undefined4 *)*in_ECX;
    }
    *(undefined2 *)((int)in_ECX + _Size) = 0x2f;
  }
  else {
    if (_Size == 0x7fffffff) {
      FUN_0040ccc0();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar10 = _Size + 1 | 0xf;
    if (uVar10 < 0x80000000) {
      if (0x7fffffff - (uVar4 >> 1) < uVar4) {
        uVar10 = 0x7fffffff;
      }
      else {
        uVar6 = (uVar4 >> 1) + uVar4;
        if (uVar10 < uVar6) {
          uVar10 = uVar6;
        }
      }
    }
    else {
      uVar10 = 0x7fffffff;
    }
    _Dst = (void *)FUN_0040cf00();
    in_ECX[5] = uVar10;
    in_ECX[4] = _Size + 1;
    if (uVar4 < 0x10) {
      memcpy(_Dst,in_ECX,_Size);
      *(undefined2 *)((int)_Dst + _Size) = 0x2f;
    }
    else {
      _Src = (void *)*in_ECX;
      memcpy(_Dst,_Src,_Size);
      uVar10 = uVar4 + 1;
      *(undefined2 *)((int)_Dst + _Size) = 0x2f;
      pvVar11 = _Src;
      if (0xfff < uVar10) {
        pvVar11 = *(void **)((int)_Src + -4);
        uVar10 = uVar4 + 0x24;
        if (0x1f < (uint)((int)_Src + (-4 - (int)pvVar11))) {
LAB_009048dd:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pvVar11,uVar10);
    }
    *in_ECX = _Dst;
  }
  puVar1 = in_EDX + 4;
  if (0xf < (uint)in_EDX[5]) {
    in_EDX = (undefined4 *)*in_EDX;
  }
  FUN_004997f0(in_EDX,*puVar1);
  ExceptionList = local_10;
  return;
}

