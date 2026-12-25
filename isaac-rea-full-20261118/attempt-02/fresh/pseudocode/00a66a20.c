/* Static decompiler output; not original source. Address 0x00a66a20 */

undefined4 FUN_00a66a20(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  void *in_ECX;
  int extraout_ECX;
  void *in_EDX;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar1 = FUN_00a66370();
  if (extraout_ECX == param_4) {
    memcpy(in_EDX,in_ECX,iVar1 * param_1 * param_2);
    return 1;
  }
  uVar2 = FUN_00a66370();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if ((iVar1 == (int)uVar2) && (in_ECX != in_EDX)) {
    memcpy(in_EDX,in_ECX,iVar1 * param_1 * param_2);
  }
  if (param_3 == 6) {
    if (param_4 == 7) {
      FUN_00a66830(param_2,0,in_ECX,2,2,in_ECX,0);
      return 1;
    }
    if (param_4 == 8) {
      uVar9 = 3;
      uVar7 = 2;
      uVar6 = 1;
      uVar5 = 0;
    }
    else if (param_4 == 9) {
      uVar9 = 0;
      uVar7 = 1;
      uVar6 = 2;
      uVar5 = 3;
    }
    else {
      if (param_4 != 10) {
        return 0;
      }
      uVar9 = 3;
      uVar7 = 0;
      uVar6 = 1;
      uVar5 = 2;
    }
    uVar4 = 2;
    uVar3 = 0;
  }
  else {
    if (param_3 != 7) {
      if (param_3 == 8) {
        if (param_4 == 9) {
          uVar10 = 0;
          uVar8 = 1;
          uVar9 = 2;
          uVar7 = 3;
        }
        else {
          if (param_4 != 10) {
            return 0;
          }
          uVar10 = 3;
          uVar8 = 0;
          uVar9 = 1;
          uVar7 = 2;
        }
        uVar6 = 3;
        uVar5 = 2;
        uVar4 = 1;
        uVar3 = 0;
      }
      else if (param_3 == 9) {
        if (param_4 == 8) {
          uVar10 = 3;
          uVar8 = 2;
          uVar9 = 1;
          uVar7 = 0;
          uVar6 = 0;
          uVar5 = 1;
          uVar4 = 2;
          uVar3 = 3;
        }
        else {
          if (param_4 != 10) {
            return 0;
          }
          uVar10 = 3;
          uVar8 = 0;
          uVar9 = 1;
          uVar7 = 2;
          uVar6 = 0;
          uVar5 = 1;
          uVar4 = 2;
          uVar3 = 3;
        }
      }
      else {
        if (param_3 != 10) {
          return 0;
        }
        if (param_4 == 8) {
          uVar10 = 3;
          uVar8 = 2;
          uVar9 = 1;
          uVar7 = 0;
          uVar6 = 3;
          uVar5 = 0;
          uVar4 = 1;
          uVar3 = 2;
        }
        else {
          if (param_4 != 9) {
            return 0;
          }
          uVar10 = 0;
          uVar8 = 1;
          uVar9 = 2;
          uVar7 = 3;
          uVar6 = 3;
          uVar5 = 0;
          uVar4 = 1;
          uVar3 = 2;
        }
      }
      FUN_00a66960(param_2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar9,uVar8,uVar10);
      return 1;
    }
    if (param_4 == 6) {
      FUN_00a66830(param_2,2,in_ECX,0,0,in_ECX,2);
      return 1;
    }
    if (param_4 == 8) {
      uVar9 = 3;
      uVar7 = 2;
      uVar6 = 1;
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 2;
    }
    else if (param_4 == 9) {
      uVar9 = 0;
      uVar7 = 1;
      uVar6 = 2;
      uVar5 = 3;
      uVar4 = 0;
      uVar3 = 2;
    }
    else {
      if (param_4 != 10) {
        return 0;
      }
      uVar9 = 3;
      uVar7 = 0;
      uVar6 = 1;
      uVar5 = 2;
      uVar4 = 0;
      uVar3 = 2;
    }
  }
  FUN_00a668b0(param_1,param_2,uVar3,in_ECX,uVar4,uVar5,uVar6,uVar7,uVar9);
  return 1;
}

