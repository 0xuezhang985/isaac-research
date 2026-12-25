/* Static decompiler output; not original source. Address 0x006b7280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006b7280(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *in_ECX;
  int iVar8;
  int extraout_EDX;
  uint uVar9;
  undefined1 auStack_6c [4];
  undefined4 *puStack_68;
  int local_64;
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
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_6c;
  local_64 = param_1;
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
  iVar6 = in_ECX[0xbc];
  if (extraout_EDX < 1) {
    iVar8 = iVar6;
    if (iVar6 < -extraout_EDX) {
      iVar8 = -extraout_EDX;
    }
  }
  else {
    iVar8 = 300;
    if (iVar6 + extraout_EDX < 300) {
      iVar8 = iVar6 + extraout_EDX;
    }
  }
  in_ECX[0xbc] = iVar8;
  local_38 = 0x3f19999a;
  uStack_34 = 0x3f19999a;
  uStack_30 = 0x3f19999a;
  uStack_2c = 0x3f800000;
  local_28 = 0x3f800000;
  uStack_24 = 0x3f800000;
  uStack_20 = 0x3f800000;
  uStack_1c = 0x3f666666;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  (**(code **)(*in_ECX + 0x3c))(&local_38,in_ECX[0xbc],0xff,0,1);
  in_ECX[0x5b] = in_ECX[0x5b] | 0x80000;
  in_ECX[0x5a] = in_ECX[0x5a];
  cVar4 = FUN_006ae7a0();
  if (cVar4 != '\0') {
    in_ECX[0x8e] = 0xf0;
  }
  FUN_006a8a20();
  if (in_ECX[0xc4] == 0) {
    uVar5 = FUN_006eef60();
    iVar6 = FUN_006fe410(1000,0x39,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar5,0);
    in_ECX[0xc4] = iVar6;
    puVar1 = (undefined4 *)(iVar6 + 0x3bc);
    if (*(int *)(iVar6 + 0x3bc) != 0) {
      puStack_68 = puVar1;
      FUN_004cf210(&puStack_68);
    }
    *puVar1 = in_ECX;
    FUN_004cdcf0(puVar1);
    param_1 = local_64;
  }
  iStack_3c = *(int *)(param_1 + 0x24);
  iVar6 = iStack_3c;
  if (iStack_3c == 0) {
    uStack_60 = 0;
LAB_006b74a5:
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = DAT_00c7b640;
    uStack_4c = DAT_00c7b644;
    uStack_48 = DAT_00c7b640;
    uStack_44 = DAT_00c7b644;
LAB_006b74e5:
    uStack_40 = 0;
    if (iStack_3c != 0) goto LAB_006b74eb;
    uStack_40 = 0;
LAB_006b7504:
    uVar9 = 0;
    if (iStack_3c != 0) goto LAB_006b750a;
  }
  else {
    do {
      iStack_3c = iVar6;
      iVar6 = *(int *)(iStack_3c + 0x3c8);
    } while (*(int *)(iStack_3c + 0x3c8) != 0);
    uStack_60 = *(undefined4 *)(iStack_3c + 0x28);
    if (iStack_3c == 0) goto LAB_006b74a5;
    uStack_5c = *(undefined4 *)(iStack_3c + 0x2c);
    uStack_50 = *(undefined4 *)(iStack_3c + 0x33c);
    uStack_4c = *(undefined4 *)(iStack_3c + 0x340);
    uStack_58 = *(undefined4 *)(iStack_3c + 0x34);
    uStack_54 = *(undefined4 *)(iStack_3c + 0x38);
    uStack_48 = *(undefined4 *)(iStack_3c + 0x360);
    uStack_44 = *(undefined4 *)(iStack_3c + 0x364);
    if ((*(uint *)(iStack_3c + 0x168) & 0x100) == 0) goto LAB_006b74e5;
    uStack_40 = 1;
LAB_006b74eb:
    if ((*(uint *)(iStack_3c + 0x168) & 0x20000000) == 0) goto LAB_006b7504;
    uVar9 = 2;
LAB_006b750a:
    if ((*(uint *)(iStack_3c + 0x16c) & 0x400000) != 0) {
      uVar7 = 4;
      goto LAB_006b7525;
    }
  }
  uVar7 = 0;
LAB_006b7525:
  uStack_40 = uVar7 | uVar9 | uStack_40;
  FUN_00499960(&uStack_60);
  return;
}

