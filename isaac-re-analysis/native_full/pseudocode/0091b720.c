/* Static decompiler output; not original source. Address 0x0091b720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0091b720(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int in_EDX;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_c8 [2];
  undefined8 uStack_c0;
  int aiStack_b8 [12];
  undefined4 local_88;
  int local_84 [19];
  int local_38 [13];
  
  local_38[0xc] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((in_ECX != 0) && (in_EDX != 0)) {
    local_c8[0] = 0x72;
    local_c8[1] = 0x73;
    iVar1 = 0;
    iVar4 = 0xa2;
    do {
      iVar2 = iVar1;
      iVar5 = iVar4 + 4;
      *(ulonglong *)((int)&uStack_c0 + iVar2 * 4) = CONCAT44(iVar4 + -2,iVar4 + -3);
      aiStack_b8[iVar2] = iVar4 + -1;
      aiStack_b8[iVar2 + 1] = iVar4;
      iVar1 = iVar2 + 4;
      iVar4 = iVar5;
    } while (iVar5 < 0xae);
    if (iVar1 < 0xe) {
      iVar2 = iVar2 + 0xa3;
      do {
        *(int *)((int)&uStack_c0 + iVar1 * 4) = iVar2;
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar1 < 0xe);
    }
    iVar1 = 0x10;
    local_84[0] = 0x181;
    local_84[1] = 0x182;
    local_84[2] = 0x183;
    local_84[3] = 0x184;
    local_88 = 0xd4;
    local_84[4] = 0x185;
    local_84[5] = 0x186;
    local_84[6] = 0x187;
    local_84[7] = 0x188;
    local_84[8] = 0x189;
    local_84[9] = 0x18a;
    local_84[10] = 0x18b;
    local_84[0xb] = 0x18c;
    local_84[0xc] = 0x18d;
    local_84[0xd] = 0x18e;
    local_84[0xe] = 399;
    local_84[0xf] = 400;
    do {
      local_84[iVar1] = iVar1 + 0x181;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x13);
    uVar3 = 0;
    do {
      iVar1 = local_c8[uVar3] * 4 + 700;
      *(undefined4 *)(iVar1 + in_ECX) = *(undefined4 *)(iVar1 + in_EDX);
      iVar1 = local_c8[uVar3 + 1] * 4 + 700;
      *(undefined4 *)(iVar1 + in_ECX) = *(undefined4 *)(iVar1 + in_EDX);
      iVar1 = *(int *)((int)&uStack_c0 + uVar3 * 4) * 4 + 700;
      *(undefined4 *)(iVar1 + in_ECX) = *(undefined4 *)(iVar1 + in_EDX);
      iVar1 = *(int *)((int)&uStack_c0 + uVar3 * 4 + 4) * 4 + 700;
      *(undefined4 *)(iVar1 + in_ECX) = *(undefined4 *)(iVar1 + in_EDX);
      iVar1 = aiStack_b8[uVar3] * 4 + 700;
      *(undefined4 *)(iVar1 + in_ECX) = *(undefined4 *)(iVar1 + in_EDX);
      iVar1 = uVar3 + 1;
      uVar3 = uVar3 + 6;
      iVar1 = aiStack_b8[iVar1] * 4 + 700;
      *(undefined4 *)(iVar1 + in_ECX) = *(undefined4 *)(iVar1 + in_EDX);
    } while (uVar3 < 0x24);
    uVar3 = 0;
    local_38[0] = 0xf2;
    local_38[1] = 0xf3;
    local_38[2] = 0xf4;
    local_38[3] = 0xf5;
    local_38[4] = 0x113;
    local_38[5] = 0xf6;
    local_38[6] = 0xf7;
    local_38[7] = 0xf8;
    local_38[8] = 0x155;
    local_38[9] = 0xf9;
    local_38[10] = 0xfa;
    local_38[0xb] = 0xfb;
    do {
      *(undefined1 *)(local_38[uVar3] + 0x38 + in_ECX) =
           *(undefined1 *)(local_38[uVar3] + 0x38 + in_EDX);
      *(undefined1 *)(local_38[uVar3 + 1] + 0x38 + in_ECX) =
           *(undefined1 *)(local_38[uVar3 + 1] + 0x38 + in_EDX);
      *(undefined1 *)(local_38[uVar3 + 2] + 0x38 + in_ECX) =
           *(undefined1 *)(local_38[uVar3 + 2] + 0x38 + in_EDX);
      *(undefined1 *)(local_38[uVar3 + 3] + 0x38 + in_ECX) =
           *(undefined1 *)(local_38[uVar3 + 3] + 0x38 + in_EDX);
      *(undefined1 *)(local_38[uVar3 + 4] + 0x38 + in_ECX) =
           *(undefined1 *)(local_38[uVar3 + 4] + 0x38 + in_EDX);
      iVar1 = uVar3 + 5;
      uVar3 = uVar3 + 6;
      *(undefined1 *)(local_38[iVar1] + 0x38 + in_ECX) =
           *(undefined1 *)(local_38[iVar1] + 0x38 + in_EDX);
    } while (uVar3 < 0xc);
  }
  return;
}

