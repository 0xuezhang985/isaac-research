/* Static decompiler output; not original source. Address 0x006b7560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006b7560(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int extraout_EDX;
  uint uVar7;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_64;
  cVar4 = FUN_006acd10(param_1);
  if (cVar4 != '\0') {
    return;
  }
  FUN_006ad350(param_2,param_1);
  cVar4 = FUN_006a8db0();
  if (cVar4 != '\0') {
    piVar3 = (int *)in_ECX[0xef];
    while (piVar2 = piVar3, piVar2 != (int *)0x0) {
      in_ECX = piVar2;
      piVar3 = (int *)piVar2[0xef];
    }
  }
  if (extraout_EDX == 0) {
    return;
  }
  if ((in_ECX[0x5a] & 1U) != 0) {
    return;
  }
  if (0 < in_ECX[0x8e]) {
    return;
  }
  iVar1 = in_ECX[0xbd];
  if (extraout_EDX < 1) {
    iVar6 = iVar1;
    if (iVar1 < -extraout_EDX) {
      iVar6 = -extraout_EDX;
    }
  }
  else {
    iVar6 = 300;
    if (iVar1 + extraout_EDX < 300) {
      iVar6 = iVar1 + extraout_EDX;
    }
  }
  in_ECX[0xbd] = iVar6;
  local_38 = 0x3f333333;
  uStack_34 = 0x3e0f5c29;
  uStack_30 = 0x3dcccccd;
  uStack_2c = 0x3f800000;
  local_18 = 0x3e99999a;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  local_14 = 0;
  local_10 = 0;
  (**(code **)(*in_ECX + 0x3c))(&local_38,in_ECX[0xbd],0xff,0,1);
  in_ECX[0x5b] = in_ECX[0x5b] | 0x100000;
  in_ECX[0x5a] = in_ECX[0x5a];
  cVar4 = FUN_006ae7a0();
  if (cVar4 != '\0') {
    in_ECX[0x8e] = 0xf0;
  }
  FUN_006a8a20();
  iStack_3c = *(int *)(param_1 + 0x24);
  iVar1 = iStack_3c;
  if (iStack_3c == 0) {
    uStack_60 = 0;
LAB_006b7715:
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = DAT_00c7b640;
    uStack_4c = DAT_00c7b644;
    uStack_48 = DAT_00c7b640;
    uStack_44 = DAT_00c7b644;
LAB_006b7755:
    uStack_40 = 0;
    if (iStack_3c != 0) goto LAB_006b775b;
    uStack_40 = 0;
LAB_006b7774:
    uVar7 = 0;
    if (iStack_3c != 0) goto LAB_006b777a;
  }
  else {
    do {
      iStack_3c = iVar1;
      iVar1 = *(int *)(iStack_3c + 0x3c8);
    } while (*(int *)(iStack_3c + 0x3c8) != 0);
    uStack_60 = *(undefined4 *)(iStack_3c + 0x28);
    if (iStack_3c == 0) goto LAB_006b7715;
    uStack_5c = *(undefined4 *)(iStack_3c + 0x2c);
    uStack_50 = *(undefined4 *)(iStack_3c + 0x33c);
    uStack_4c = *(undefined4 *)(iStack_3c + 0x340);
    uStack_58 = *(undefined4 *)(iStack_3c + 0x34);
    uStack_54 = *(undefined4 *)(iStack_3c + 0x38);
    uStack_48 = *(undefined4 *)(iStack_3c + 0x360);
    uStack_44 = *(undefined4 *)(iStack_3c + 0x364);
    if ((*(uint *)(iStack_3c + 0x168) & 0x100) == 0) goto LAB_006b7755;
    uStack_40 = 1;
LAB_006b775b:
    if ((*(uint *)(iStack_3c + 0x168) & 0x20000000) == 0) goto LAB_006b7774;
    uVar7 = 2;
LAB_006b777a:
    if ((*(uint *)(iStack_3c + 0x16c) & 0x400000) != 0) {
      uVar5 = 4;
      goto LAB_006b7795;
    }
  }
  uVar5 = 0;
LAB_006b7795:
  uStack_40 = uVar5 | uVar7 | uStack_40;
  FUN_00499960(&uStack_60);
  return;
}

