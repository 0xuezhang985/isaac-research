/* Static decompiler output; not original source. Address 0x006cb010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006cb010(uint param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int *in_ECX;
  int in_EDX;
  float fVar13;
  float in_XMM1_Da;
  int *local_68;
  undefined1 local_64 [44];
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined8 local_18;
  int local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((param_1 & 0x80) != 0) {
    in_ECX[0x10e] = in_ECX[0x10e] | 0x1000000;
    in_ECX[0x10f] = in_ECX[0x10f];
  }
  if ((param_1 & 0x100) != 0) {
    in_ECX[0x10e] = in_ECX[0x10e] | 0x80;
    in_ECX[0x10f] = in_ECX[0x10f];
  }
  if ((param_1 & 0x20000000) != 0) {
    in_ECX[0x10e] = in_ECX[0x10e] | 0x80000000;
    in_ECX[0x10f] = in_ECX[0x10f];
  }
  if (param_3 != 0) {
    if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(param_3 + 0x28) == 1)) ||
       (*(int *)(param_3 + 0x28) - 10U < 0x3de)) {
      iVar11 = FUN_009be080(0x187,DAT_00c71678 + 0x1baa8,1);
      if (iVar11 != 0) {
        in_ECX[0x10e] = in_ECX[0x10e] | 0x80;
        in_ECX[0x10f] = in_ECX[0x10f];
      }
    }
    if (((in_ECX[0x10e] & 0x80U) != 0) || ((param_2 & 0x100000) != 0)) {
      piVar1 = in_ECX + 0xef;
      if (in_ECX[0xef] != 0) {
        local_68 = piVar1;
        FUN_004cf210(&local_68);
      }
      *piVar1 = param_3;
      FUN_004cdcf0(piVar1);
    }
  }
  fVar13 = 1.0;
  if (-1 < in_EDX) {
    if (in_ECX[0xb] == 1) {
      uVar12 = FUN_00505b80(local_64);
      iVar3 = in_ECX[0x6e];
      iVar4 = in_ECX[0x6f];
      iVar5 = in_ECX[0x70];
      iVar6 = in_ECX[0x71];
      iVar11 = in_ECX[0x78];
      iVar7 = in_ECX[0x72];
      iVar8 = in_ECX[0x73];
      iVar9 = in_ECX[0x74];
      iVar10 = in_ECX[0x75];
      uVar2 = *(undefined8 *)(in_ECX + 0x76);
      FUN_006831c0(uVar12);
      local_38 = iVar3;
      iStack_34 = iVar4;
      iStack_30 = iVar5;
      iStack_2c = iVar6;
      local_28 = iVar7;
      iStack_24 = iVar8;
      iStack_20 = iVar9;
      iStack_1c = iVar10;
      local_18 = uVar2;
      local_10 = iVar11;
      (**(code **)(*in_ECX + 0x3c))(&local_38,0xffffffff,0xff,0,1);
    }
    fVar13 = 1.0;
    if (in_EDX != 0x12) {
      fVar13 = (float)in_ECX[0xe2] + (float)in_ECX[0xe2];
      if (2.0 <= fVar13) {
        fVar13 = 2.0;
      }
      (**(code **)(*in_ECX + 0x40))(fVar13);
      fVar13 = 1.2173913;
      if (in_EDX == 3) {
        in_ECX[0x10e] = in_ECX[0x10e] | 0x200;
      }
      else {
        if (in_EDX != 8) goto LAB_006cb24a;
        in_ECX[0x10e] = in_ECX[0x10e] | 0x10;
      }
      in_ECX[0x10f] = in_ECX[0x10f];
    }
  }
LAB_006cb24a:
  fVar13 = fVar13 * in_XMM1_Da;
  if ((param_2 & 0x400000) != 0) {
    fVar13 = fVar13 * 0.8;
  }
  if (fVar13 != 1.0) {
    in_ECX[0x108] = (int)(fVar13 * (float)in_ECX[0x108]);
  }
  return;
}

