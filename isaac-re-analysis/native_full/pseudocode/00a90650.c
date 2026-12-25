/* Static decompiler output; not original source. Address 0x00a90650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a90650(int *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar7;
  undefined4 *in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 local_58 [28];
  int local_3c [5];
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b14ce0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar1 = in_ECX + 1;
  *in_ECX = theoraplayer::VideoClip::vftable;
  *piVar1 = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0xf;
  *(undefined1 *)piVar1 = 0;
  local_14 = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  *(undefined2 *)(in_ECX + 0x10) = 0;
  in_ECX[0x11] = 4;
  in_ECX[0x12] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0x3f800000;
  in_ECX[0x16] = &DAT_bf800000;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0xffffffff;
  in_ECX[0x1c] = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x1d) = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0xffffffff;
  in_ECX[0x23] = 0;
  *(undefined2 *)(in_ECX + 0x24) = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))(local_3c,local_24);
  if (piVar1 != piVar4) {
    uVar10 = in_ECX[6];
    if (0xf < uVar10) {
      iVar9 = *piVar1;
      uVar8 = uVar10 + 1;
      iVar5 = iVar9;
      if (0xfff < uVar8) {
        iVar5 = *(int *)(iVar9 + -4);
        uVar8 = uVar10 + 0x24;
        if (0x1f < (iVar9 - iVar5) - 4U) goto LAB_00a9085b;
      }
      FUN_00aef15c(iVar5,uVar8);
    }
    in_ECX[5] = 0;
    in_ECX[6] = 0xf;
    *(undefined1 *)piVar1 = 0;
    iVar9 = piVar4[1];
    iVar5 = piVar4[2];
    iVar2 = piVar4[3];
    *piVar1 = *piVar4;
    in_ECX[2] = iVar9;
    in_ECX[3] = iVar5;
    in_ECX[4] = iVar2;
    *(undefined8 *)(in_ECX + 5) = *(undefined8 *)(piVar4 + 4);
    piVar4[4] = 0;
    piVar4[5] = 0xf;
    *(undefined1 *)piVar4 = 0;
  }
  if (0xf < local_28) {
    uVar10 = local_28 + 1;
    iVar9 = local_3c[0];
    if (0xfff < uVar10) {
      iVar9 = *(int *)(local_3c[0] + -4);
      uVar10 = local_28 + 0x24;
      if (0x1f < (local_3c[0] - iVar9) - 4U) {
LAB_00a9085b:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar10);
  }
  in_ECX[0x11] = param_3;
  in_ECX[0x23] = param_2;
  *(undefined1 *)((int)in_ECX + 0x41) = param_4;
  puVar6 = (undefined4 *)FUN_00a0f4c0(8);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 0;
    *(undefined1 *)(puVar6 + 1) = 0;
    lpCriticalSection = malloc(0x18);
    *puVar6 = lpCriticalSection;
    InitializeCriticalSection(lpCriticalSection);
  }
  in_ECX[0xe] = puVar6;
  puVar6 = (undefined4 *)FUN_00a0f4c0(0x10);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = theoraplayer::Timer::vftable;
    puVar6[1] = 0;
    puVar6[2] = 0x3f800000;
    *(undefined1 *)(puVar6 + 3) = 0;
  }
  in_ECX[0xb] = puVar6;
  in_ECX[10] = puVar6;
  if (param_2 == 0) {
    uVar7 = FUN_006941b0(piVar1);
    local_14 = CONCAT31(local_14._1_3_,1);
    FUN_00aab3e0(uVar7,
                 "F:\\NicalisSVN\\KAGE\\trunk\\Build\\External\\LibTheora\\theoraplayer\\src\\VideoClip.cpp"
                 ,0x92);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_58,(ThrowInfo *)&DAT_00bd5d50);
  }
  if (in_ECX[0x14] != param_2) {
    in_ECX[0x23] = param_2;
    if (((((param_2 == 2) || (param_2 == 4)) || (param_2 == 7)) ||
        ((param_2 == 9 || (param_2 == 0xd)))) ||
       ((param_2 == 0xf || ((param_2 == 0x12 || (param_2 == 0x14)))))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)(in_ECX + 0x10) = uVar3;
    if (in_ECX[0xc] != 0) {
      if (in_ECX[0xe] != 0) {
        FUN_00aaaf50();
      }
      local_14 = CONCAT31(local_14._1_3_,2);
      FUN_00aaa500(*(undefined4 *)(in_ECX[7] + 4));
      FUN_00aaae20();
    }
    in_ECX[0x14] = in_ECX[0x23];
  }
  ExceptionList = local_1c;
  return;
}

