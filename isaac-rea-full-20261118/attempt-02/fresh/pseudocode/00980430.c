/* Static decompiler output; not original source. Address 0x00980430 */

void FUN_00980430(int param_1,int param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint local_14;
  
  uVar7 = param_3 - param_2 >> 3;
  iVar8 = *in_ECX;
  iVar4 = in_ECX[1];
  if (uVar7 != 0) {
    if ((uint)(in_ECX[2] - iVar4 >> 3) < uVar7) {
      iVar5 = iVar4 - iVar8 >> 3;
      if (uVar7 <= 0x1fffffffU - iVar5) {
        uVar1 = iVar5 + uVar7;
        uVar3 = in_ECX[2] - iVar8 >> 3;
        if (0x1fffffff - (uVar3 >> 1) < uVar3) {
          local_14 = 0x1fffffff;
        }
        else {
          uVar3 = uVar3 + (uVar3 >> 1);
          local_14 = uVar1;
          if (uVar1 <= uVar3) {
            local_14 = uVar3;
          }
          if (0x1fffffff < local_14) goto LAB_009805aa;
        }
        iVar5 = FUN_0040cf00();
        iVar6 = param_1 - iVar8 >> 3;
        FUN_0042f550(param_2,param_3,iVar5 + iVar6 * 8);
        if ((uVar7 == 1) && (param_1 == iVar4)) {
          FUN_0042f6f0(iVar8,iVar4,iVar5);
        }
        else {
          FUN_0042f550(iVar8,param_1,iVar5);
          FUN_0042f550(param_1,iVar4,iVar5 + (iVar6 + uVar7) * 8);
        }
        FID_conflict__Change_array(iVar5,uVar1,local_14);
        return;
      }
      FUN_00415bc0();
LAB_009805aa:
      FUN_0040cee0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar8 = uVar7 * 8;
    if (uVar7 < (uint)(iVar4 - param_1 >> 3)) {
      iVar5 = iVar4 + uVar7 * -8;
      iVar4 = FUN_0042f550(iVar5,iVar4,iVar4);
      in_ECX[1] = iVar4;
      while (iVar5 != param_1) {
        iVar4 = iVar5 + -8;
        *(undefined4 *)(iVar8 + iVar4) = *(undefined4 *)(iVar5 + -8);
        *(undefined4 *)(iVar8 + 4 + iVar4) = *(undefined4 *)(iVar5 + -4);
        iVar5 = iVar4;
      }
    }
    else {
      iVar8 = FUN_0042f550(param_1,iVar4,iVar8 + param_1);
      in_ECX[1] = iVar8;
    }
    FUN_0042f550(param_2,param_3,param_1);
  }
  return;
}

