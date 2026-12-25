/* Static decompiler output; not original source. Address 0x00499410 */

void FUN_00499410(void)

{
  void *pvVar1;
  code *pcVar2;
  uint uVar3;
  void *_Dst;
  int in_ECX;
  uint uVar4;
  size_t sVar5;
  size_t sVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(in_ECX + 8);
  uVar3 = 1;
  if (uVar7 != 0) {
    uVar3 = uVar7;
  }
  for (; (uVar4 = uVar3 - uVar7, uVar4 == 0 || (uVar3 < 8)); uVar3 = uVar3 * 2) {
    if (0xfffffff - uVar3 < uVar3) {
      FUN_0040cad0();
LAB_00499542:
      FUN_0040cee0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar7 = *(uint *)(in_ECX + 0xc) >> 1;
  if (uVar3 < 0x40000000) {
    _Dst = (void *)FUN_0040cf00();
    sVar6 = uVar7 * 4;
    pvVar1 = (void *)(*(int *)(in_ECX + 4) + sVar6);
    sVar5 = (*(int *)(in_ECX + 8) * 4 - (int)pvVar1) + *(int *)(in_ECX + 4);
    memmove((void *)((int)_Dst + sVar6),pvVar1,sVar5);
    pvVar1 = (void *)(sVar5 + (int)((int)_Dst + sVar6));
    if (uVar4 < uVar7) {
      sVar5 = uVar4 * 4;
      memmove(pvVar1,*(void **)(in_ECX + 4),sVar5);
      pvVar1 = (void *)(sVar5 + *(int *)(in_ECX + 4));
      sVar6 = (*(int *)(in_ECX + 4) - (int)pvVar1) + sVar6;
      memmove(_Dst,pvVar1,sVar6);
      memset((void *)(sVar6 + (int)_Dst),0,sVar5);
    }
    else {
      memmove(pvVar1,*(void **)(in_ECX + 4),uVar7 * 4);
      memset((void *)((int)pvVar1 + sVar6),0,(uVar4 - uVar7) * 4);
      memset(_Dst,0,sVar6);
    }
    if (*(int *)(in_ECX + 4) != 0) {
      deallocate(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar4;
    *(void **)(in_ECX + 4) = _Dst;
    return;
  }
  goto LAB_00499542;
}

