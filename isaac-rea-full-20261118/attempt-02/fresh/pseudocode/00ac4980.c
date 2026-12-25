/* Static decompiler output; not original source. Address 0x00ac4980 */

void FUN_00ac4980(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  size_t _Size;
  code *pcVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[0x6e];
  iVar4 = param_1[0x13];
  iVar2 = *(int *)(iVar1 + 0x1c);
  if (iVar4 != 0) {
    param_1[0x13] = 2;
  }
  if (param_2 != '\0') {
    *(code **)(iVar1 + 4) = FUN_00ac3540;
    *(code **)(iVar1 + 0xc) = FUN_00ac4950;
    *(undefined1 *)(iVar1 + 0x20) = 1;
    goto LAB_00ac4a68;
  }
  pcVar3 = FUN_00ac4600;
  if (iVar4 == 0) {
    pcVar3 = FUN_00ac43f0;
  }
  *(code **)(iVar1 + 4) = pcVar3;
  *(code **)(iVar1 + 0xc) = guard_check_icall;
  if (param_1[0x1c] < 1) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3a;
    *(undefined4 *)(*param_1 + 0x18) = 1;
LAB_00ac4a11:
    (**(code **)*param_1)(param_1);
  }
  else if (0x100 < param_1[0x1c]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3b;
    *(undefined4 *)(*param_1 + 0x18) = 0x100;
    goto LAB_00ac4a11;
  }
  if (param_1[0x13] == 2) {
    _Dst = *(void **)(iVar1 + 0x24);
    _Size = (param_1[0x17] + 2) * 6;
    if (_Dst == (void *)0x0) {
      _Dst = (void *)(**(code **)(param_1[1] + 4))(param_1,1,_Size);
      *(void **)(iVar1 + 0x24) = _Dst;
    }
    memset(_Dst,0,_Size);
    if (*(int *)(iVar1 + 0x2c) == 0) {
      FUN_00ac48b0();
    }
    *(undefined1 *)(iVar1 + 0x28) = 0;
  }
LAB_00ac4a68:
  if (*(char *)(iVar1 + 0x20) != '\0') {
    iVar4 = 0;
    do {
      memset(*(void **)(iVar2 + iVar4 * 4),0,0x1000);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x20);
    *(undefined1 *)(iVar1 + 0x20) = 0;
  }
  return;
}

