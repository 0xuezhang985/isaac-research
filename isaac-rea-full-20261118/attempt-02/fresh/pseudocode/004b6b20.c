/* Static decompiler output; not original source. Address 0x004b6b20 */

void FUN_004b6b20(int *param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  undefined4 extraout_ECX;
  int *piVar8;
  
  iVar7 = *in_ECX;
  uVar3 = (param_3 - param_2) / 0x3c;
  piVar8 = (int *)in_ECX[1];
  if (uVar3 != 0) {
    if ((uint)((in_ECX[2] - (int)piVar8) / 0x3c) < uVar3) {
      iVar1 = ((int)piVar8 - iVar7) / 0x3c;
      if (0x4444444U - iVar1 < uVar3) {
        FUN_00415bc0();
      }
      else {
        iVar1 = iVar1 + uVar3;
        uVar5 = FUN_004b6d70(iVar1);
        if (uVar5 < 0x4444445) {
          iVar6 = FUN_0040cf00();
          iVar4 = ((int)param_1 - iVar7) / 0x3c;
          FUN_004b6f40(iVar6 + iVar4 * 0x3c,iVar4);
          if ((uVar3 == 1) && (param_1 == piVar8)) {
            FUN_004b6f40(iVar6,extraout_ECX);
          }
          else {
            FUN_004b6dc0(iVar7,param_1,iVar6);
            FUN_004b6dc0(param_1,piVar8,iVar6 + (iVar4 + uVar3) * 0x3c);
          }
          FUN_004b6ce0(iVar6,iVar1,uVar5);
          return;
        }
      }
      FUN_0040cee0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (uVar3 < (uint)(((int)piVar8 - (int)param_1) / 0x3c)) {
      iVar7 = FUN_004b6dc0(piVar8 + uVar3 * -0xf,piVar8,piVar8);
      in_ECX[1] = iVar7;
      FUN_004b6e40(piVar8);
      in_ECX = piVar8;
    }
    else {
      iVar7 = FUN_004b6dc0(param_1,piVar8,param_1 + uVar3 * 0xf);
      in_ECX[1] = iVar7;
    }
    FUN_004b6f40(param_1,in_ECX);
  }
  return;
}

