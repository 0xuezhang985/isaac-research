/* Static decompiler output; not original source. Address 0x007d8240 */

int FUN_007d8240(int param_1)

{
  void *_Src;
  int iVar1;
  int *piVar2;
  int *_Src_00;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  size_t _Size;
  int in_ECX;
  uint uVar7;
  undefined1 local_10 [12];
  
  if (param_1 != 0) {
    iVar5 = *(int *)(in_ECX + 0x1fa8);
    iVar1 = *(int *)(in_ECX + 0x1fa4);
    iVar3 = FUN_00770ca0(0xfb,0);
    iVar6 = 0x14;
    if (iVar3 + 3 < 0x14) {
      iVar6 = iVar3 + 3;
    }
    if (iVar5 - iVar1 >> 2 == iVar6) {
      FUN_00813520(local_10,in_ECX + 0x33c,0,0,0,0);
      uVar4 = FUN_006eef60();
      iVar5 = FUN_006fe410(5,300,local_10,&DAT_00c7b640,in_ECX,**(uint **)(in_ECX + 0x1fa4) | 0x8000
                           ,uVar4,0);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x54c) = 4;
      }
      _Src = (void *)((int)*(void **)(in_ECX + 0x1fa4) + 4);
      memmove(*(void **)(in_ECX + 0x1fa4),_Src,*(int *)(in_ECX + 0x1fa8) - (int)_Src);
      *(int *)(in_ECX + 0x1fa8) = *(int *)(in_ECX + 0x1fa8) + -4;
    }
  }
  iVar5 = *(int *)(in_ECX + 0x1fa8);
  iVar1 = *(int *)(in_ECX + 0x1fa4);
  iVar6 = FUN_00770ca0(0xfb,0);
  uVar7 = 0x14;
  if ((int)(iVar6 + 3U) < 0x14) {
    uVar7 = iVar6 + 3U;
  }
  if ((uint)(iVar5 - iVar1 >> 2) < uVar7) {
    if (param_1 == 0) {
      uVar4 = FUN_007e90f0();
      param_1 = FUN_007376c0(uVar4);
    }
    iVar5 = param_1;
    piVar2 = *(int **)(in_ECX + 0x1fa8);
    _Src_00 = *(int **)(in_ECX + 0x1fa4);
    if (piVar2 == *(int **)(in_ECX + 0x1fac)) {
      FUN_0042c920(_Src_00,&param_1);
      iVar5 = param_1;
    }
    else if (_Src_00 == piVar2) {
      *piVar2 = param_1;
      *(int *)(in_ECX + 0x1fa8) = *(int *)(in_ECX + 0x1fa8) + 4;
    }
    else {
      *piVar2 = piVar2[-1];
      *(int *)(in_ECX + 0x1fa8) = *(int *)(in_ECX + 0x1fa8) + 4;
      _Size = (int)piVar2 + (-4 - (int)_Src_00);
      memmove((void *)((int)piVar2 - _Size),_Src_00,_Size);
      *_Src_00 = iVar5;
    }
    FUN_009a8970(0,0);
    return iVar5;
  }
  return 0;
}

