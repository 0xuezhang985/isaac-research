/* Static decompiler output; not original source. Address 0x006856c0 */

void FUN_006856c0(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  void *_Dst;
  void *_Dst_00;
  undefined4 uVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  size_t sVar7;
  uint uVar8;
  
  if (((DAT_00c7978c + DAT_00c79790 & 1) == 0) && (DAT_00c79788 <= DAT_00c79790 + 2U >> 1)) {
    uVar8 = 1;
    if (DAT_00c79788 != 0) {
      uVar8 = DAT_00c79788;
    }
    for (; (uVar4 = uVar8 - DAT_00c79788, uVar4 == 0 || (uVar8 < 8)); uVar8 = uVar8 * 2) {
      if (0xfffffff - uVar8 < uVar8) {
        FUN_0040cad0();
LAB_006858a6:
        FUN_0040cee0();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar6 = DAT_00c7978c >> 1;
    if (0x3fffffff < uVar8) goto LAB_006858a6;
    _Dst = (void *)FUN_0040cf00();
    sVar5 = uVar6 * 4;
    sVar7 = (DAT_00c79788 * 4 - (int)(sVar5 + (int)DAT_00c79784)) + (int)DAT_00c79784;
    memmove((void *)(sVar5 + (int)_Dst),(void *)(sVar5 + (int)DAT_00c79784),sVar7);
    _Dst_00 = (void *)((int)_Dst + sVar7 + sVar5);
    if (uVar4 < uVar6) {
      sVar7 = uVar4 * 4;
      memmove(_Dst_00,DAT_00c79784,sVar7);
      sVar5 = (sVar5 - (int)(sVar7 + (int)DAT_00c79784)) + (int)DAT_00c79784;
      memmove(_Dst,(void *)(sVar7 + (int)DAT_00c79784),sVar5);
      memset((void *)((int)_Dst + sVar5),0,sVar7);
    }
    else {
      memmove(_Dst_00,DAT_00c79784,sVar5);
      memset((void *)((int)_Dst_00 + sVar5),0,(uVar4 - uVar6) * 4);
      memset(_Dst,0,sVar5);
    }
    if (DAT_00c79784 != (void *)0x0) {
      deallocate(DAT_00c79784,DAT_00c79788);
    }
    DAT_00c79788 = DAT_00c79788 + uVar4;
    DAT_00c79784 = _Dst;
  }
  DAT_00c7978c = DAT_00c7978c & DAT_00c79788 * 2 - 1;
  uVar8 = DAT_00c7978c + DAT_00c79790;
  iVar1 = (DAT_00c79788 - 1 & uVar8 >> 1) * 4;
  if (*(int *)(iVar1 + (int)DAT_00c79784) == 0) {
    uVar3 = FUN_00a0f4c0(0x10);
    *(undefined4 *)(iVar1 + (int)DAT_00c79784) = uVar3;
  }
  uVar8 = uVar8 & 1;
  uVar3 = param_1[1];
  iVar1 = *(int *)(iVar1 + (int)DAT_00c79784);
  *(undefined4 *)(iVar1 + uVar8 * 8) = *param_1;
  *(undefined4 *)(iVar1 + 4 + uVar8 * 8) = uVar3;
  DAT_00c79790 = DAT_00c79790 + 1;
  return;
}

