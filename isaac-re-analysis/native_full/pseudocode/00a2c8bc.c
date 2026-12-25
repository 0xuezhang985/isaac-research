/* Static decompiler output; not original source. Address 0x00a2c8bc */

int FUN_00a2c8bc(void)

{
  code *pcVar1;
  int in_EAX;
  void *_Dst;
  undefined1 *puVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  void *unaff_EBX;
  int unaff_EBP;
  
  iVar3 = *in_ECX;
  *(int *)(unaff_EBP + 8) = in_EAX - iVar3;
  if (in_ECX[1] - iVar3 != 0x7fffffff) {
    uVar4 = in_ECX[2] - iVar3;
    *(int *)(unaff_EBP + -4) = (in_ECX[1] - iVar3) + 1;
    if (0x7fffffff - (uVar4 >> 1) < uVar4) {
      uVar4 = 0x7fffffff;
    }
    else {
      uVar4 = (uVar4 >> 1) + uVar4;
      if (uVar4 < *(uint *)(unaff_EBP + -4)) {
        uVar4 = *(uint *)(unaff_EBP + -4);
      }
    }
    _Dst = (void *)FUN_0040cf00();
    puVar2 = (undefined1 *)(*(int *)(unaff_EBP + 8) + (int)_Dst);
    *(void **)(unaff_EBP + -8) = _Dst;
    *(undefined1 **)(unaff_EBP + 8) = puVar2;
    *puVar2 = **(undefined1 **)(unaff_EBP + 0xc);
    if (unaff_EBX == (void *)in_ECX[1]) {
      memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
      iVar3 = *(int *)(unaff_EBP + 8);
    }
    else {
      memmove(_Dst,(void *)*in_ECX,(int)unaff_EBX - *in_ECX);
      iVar3 = *(int *)(unaff_EBP + 8);
      memmove((void *)(iVar3 + 1),unaff_EBX,in_ECX[1] - (int)unaff_EBX);
    }
    FUN_007df050(*(undefined4 *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -4),uVar4);
    return iVar3;
  }
  FUN_00415bc0();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

