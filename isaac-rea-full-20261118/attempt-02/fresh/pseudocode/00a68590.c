/* Static decompiler output; not original source. Address 0x00a68590 */

void FUN_00a68590(int param_1,uint param_2)

{
  char cVar1;
  char *_Source;
  char *pcVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  char *_Dest;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [12];
  
  (**(code **)(*in_ECX + 0x10))();
  uVar4 = 0;
  if (param_2 != 0) {
    piStack_14 = in_ECX + 1;
    do {
      _Source = *(char **)(param_1 + uVar4 * 4);
      pcVar2 = _Source;
      if (_Source == (char *)0x0) {
        _Dest = (char *)0x0;
      }
      else {
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        _Dest = (char *)FUN_00a0f4e0();
        pcVar2 = _Source;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        strncpy(_Dest,_Source,(size_t)(pcVar2 + (1 - (int)(_Source + 1))));
      }
      uStack_18 = FUN_00a159d0();
      piVar3 = (int *)FUN_00652210(auStack_10,&uStack_18);
      uVar4 = uVar4 + 1;
      *(char **)(*piVar3 + 0x14) = _Dest;
    } while (uVar4 < param_2);
  }
  return;
}

