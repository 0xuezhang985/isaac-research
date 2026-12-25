/* Static decompiler output; not original source. Address 0x00835160 */

void FUN_00835160(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *in_ECX;
  void *pvVar9;
  size_t _Size;
  
  iVar8 = *in_ECX;
  uVar4 = (param_3 - param_2) / 0xc;
  pvVar2 = (void *)in_ECX[1];
  if (uVar4 != 0) {
    if ((uint)((in_ECX[2] - (int)pvVar2) / 0xc) < uVar4) {
      iVar1 = ((int)pvVar2 - iVar8) / 0xc;
      if (0x15555555U - iVar1 < uVar4) {
        FUN_00415bc0();
      }
      else {
        iVar1 = iVar1 + uVar4;
        uVar6 = FUN_00835020(iVar1);
        if (uVar6 < 0x15555556) {
          iVar7 = FUN_0040cf00();
          iVar5 = ((int)param_1 - iVar8) / 0xc;
          FUN_008350a0(param_2,param_3,iVar7 + iVar5 * 0xc);
          if ((uVar4 == 1) && (param_1 == pvVar2)) {
            FUN_00835070(iVar8,pvVar2,iVar7);
          }
          else {
            FUN_008350a0(iVar8,param_1,iVar7);
            FUN_008350a0(param_1,pvVar2,iVar7 + (iVar5 + uVar4) * 0xc);
          }
          FUN_00834fa0(iVar7,iVar1,uVar6);
          return;
        }
      }
      FUN_0040cee0();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (uVar4 < (uint)(((int)pvVar2 - (int)param_1) / 0xc)) {
      pvVar9 = (void *)((int)pvVar2 + uVar4 * -0xc);
      iVar8 = FUN_008350a0(pvVar9,pvVar2,pvVar2);
      _Size = (int)pvVar9 - (int)param_1;
      in_ECX[1] = iVar8;
      memmove((void *)((int)pvVar2 - _Size),param_1,_Size);
    }
    else {
      iVar8 = FUN_008350a0(param_1,pvVar2,(void *)(uVar4 * 0xc + (int)param_1));
      in_ECX[1] = iVar8;
    }
    FUN_008350a0(param_2,param_3,param_1);
  }
  return;
}

