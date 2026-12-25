/* Static decompiler output; not original source. Address 0x00a16220 */

char * FUN_00a16220(void)

{
  char cVar1;
  uint uVar2;
  char *_Str1;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  uint *puVar6;
  char *pcVar7;
  char *pcVar8;
  size_t _MaxCount;
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1df0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  _Str1 = (char *)FUN_00a5a7a0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_1c = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8) >> 2;
  do {
    do {
      local_1c = local_1c + -1;
      if (local_1c < 0) {
        if (_Str1 != (char *)0x0) {
          if (DAT_00c7de78 == 0) {
            puVar6 = &DAT_00c7f618;
          }
          else {
            puVar6 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar2 = *(uint *)(_Str1 + -4);
          uVar4 = *puVar6;
          *puVar6 = *puVar6 - uVar2;
          puVar6[1] = puVar6[1] - (uint)(uVar4 < uVar2);
          free(_Str1 + -4);
        }
        ExceptionList = local_10;
        return (char *)0x0;
      }
      local_20 = local_1c * 4;
      pcVar7 = *(char **)(*(int *)(*(int *)(in_ECX + 8) + local_20) + 0xc);
      pcVar8 = pcVar7;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      _MaxCount = (int)pcVar8 - (int)(pcVar7 + 1);
      iVar3 = strncmp(_Str1,pcVar7,_MaxCount);
    } while (iVar3 != 0);
    pcVar7 = _Str1;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + (-_MaxCount - (int)(_Str1 + 1)) + 1;
    pcVar8 = (char *)FUN_00a648b0(pcVar7,0);
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)0x0;
    }
    else {
      memset(pcVar8,0,(size_t)pcVar7);
      *pcVar8 = '\0';
    }
    strncpy_s(pcVar8,(rsize_t)pcVar7,_Str1 + _MaxCount,(rsize_t)pcVar7);
    iVar3 = *(int *)(*(int *)(local_14 + 8) + local_20);
    uVar4 = FUN_00a159d0();
    local_18 = uVar4;
    _Find_lower_bound<>(local_2c,&local_18);
    in_ECX = local_14;
  } while ((((*(char *)(local_24 + 0xd) != '\0') || (uVar4 < *(uint *)(local_24 + 0x10))) ||
           (local_24 == *(int *)(iVar3 + 4))) ||
          (piVar5 = (int *)FUN_00651990(&local_18), in_ECX = local_14, *piVar5 == 0));
  if (_Str1 != (char *)0x0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_10;
  return pcVar8;
}

