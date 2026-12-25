/* Static decompiler output; not original source. Address 0x007de4e0 */

void FUN_007de4e0(void *param_1,int param_2,int param_3)

{
  uint uVar1;
  void *pvVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  size_t _Size;
  uint local_14;
  
  iVar5 = *in_ECX;
  uVar8 = param_3 - param_2 >> 3;
  pvVar2 = (void *)in_ECX[1];
  if (uVar8 != 0) {
    if ((uint)(in_ECX[2] - (int)pvVar2 >> 3) < uVar8) {
      iVar6 = (int)pvVar2 - iVar5 >> 3;
      if (0x1fffffffU - iVar6 < uVar8) {
        FUN_00415bc0();
LAB_007de64d:
        FUN_0040cee0();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar1 = iVar6 + uVar8;
      uVar4 = in_ECX[2] - iVar5 >> 3;
      if (0x1fffffff - (uVar4 >> 1) < uVar4) {
        local_14 = 0x1fffffff;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
        local_14 = uVar1;
        if (uVar1 <= uVar4) {
          local_14 = uVar4;
        }
        if (0x1fffffff < local_14) goto LAB_007de64d;
      }
      iVar6 = FUN_0040cf00();
      iVar7 = (int)param_1 - iVar5 >> 3;
      FUN_0042f550(param_2,param_3,iVar6 + iVar7 * 8);
      if ((uVar8 == 1) && (param_1 == pvVar2)) {
        FUN_0042f6f0(iVar5,pvVar2,iVar6);
      }
      else {
        FUN_0042f550(iVar5,param_1,iVar6);
        FUN_0042f550(param_1,pvVar2,iVar6 + (iVar7 + uVar8) * 8);
      }
      FID_conflict__Change_array(iVar6,uVar1,local_14);
      return;
    }
    if (uVar8 < (uint)((int)pvVar2 - (int)param_1 >> 3)) {
      pvVar9 = (void *)((int)pvVar2 + uVar8 * -8);
      iVar5 = FUN_0042f550(pvVar9,pvVar2,pvVar2);
      _Size = (int)pvVar9 - (int)param_1;
      in_ECX[1] = iVar5;
      memmove((void *)((int)pvVar2 - _Size),param_1,_Size);
    }
    else {
      iVar5 = FUN_0042f550(param_1,pvVar2,(void *)(uVar8 * 8 + (int)param_1));
      in_ECX[1] = iVar5;
    }
    FUN_0042f550(param_2,param_3,param_1);
  }
  return;
}

