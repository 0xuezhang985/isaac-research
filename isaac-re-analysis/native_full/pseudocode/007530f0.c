/* Static decompiler output; not original source. Address 0x007530f0 */

void FUN_007530f0(void)

{
  void *pvVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  void *_Dst;
  int in_ECX;
  uint uVar5;
  size_t sVar6;
  size_t _Size;
  void *pvVar7;
  
  uVar2 = *(uint *)(in_ECX + 8);
  uVar4 = 1;
  if (uVar2 != 0) {
    uVar4 = uVar2;
  }
  for (; (uVar5 = uVar4 - uVar2, uVar5 == 0 || (uVar4 < 8)); uVar4 = uVar4 * 2) {
    if (0x15555555 - uVar4 < uVar4) {
      FUN_0040cad0();
LAB_00753226:
      FUN_0040cee0();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  uVar2 = *(uint *)(in_ECX + 0xc);
  if (uVar4 < 0x40000000) {
    _Dst = (void *)FUN_0040cf00();
    pvVar1 = (void *)(*(int *)(in_ECX + 4) + uVar2 * 4);
    pvVar7 = (void *)((int)_Dst + uVar2 * 4);
    sVar6 = (*(int *)(in_ECX + 8) * 4 - (int)pvVar1) + *(int *)(in_ECX + 4);
    memmove(pvVar7,pvVar1,sVar6);
    pvVar7 = (void *)(sVar6 + (int)pvVar7);
    if (uVar5 < uVar2) {
      sVar6 = uVar5 * 4;
      memmove(pvVar7,*(void **)(in_ECX + 4),sVar6);
      pvVar1 = (void *)(sVar6 + *(int *)(in_ECX + 4));
      _Size = (*(int *)(in_ECX + 4) - (int)pvVar1) + uVar2 * 4;
      memmove(_Dst,pvVar1,_Size);
      memset((void *)(_Size + (int)_Dst),0,sVar6);
    }
    else {
      sVar6 = uVar2 * 4;
      memmove(pvVar7,*(void **)(in_ECX + 4),sVar6);
      memset((void *)((int)pvVar7 + sVar6),0,(uVar5 - uVar2) * 4);
      memset(_Dst,0,sVar6);
    }
    if (*(int *)(in_ECX + 4) != 0) {
      deallocate(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5;
    *(void **)(in_ECX + 4) = _Dst;
    return;
  }
  goto LAB_00753226;
}

