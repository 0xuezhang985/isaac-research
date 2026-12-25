/* Static decompiler output; not original source. Address 0x00aa7770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00aa7770(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_60c [4];
  int aiStack_608 [6];
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5dc;
  int iStack_5a8;
  uint uStack_5a4;
  int iStack_5a0;
  uint uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_57c;
  undefined4 uStack_6c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_60c;
  uVar1 = (**(code **)(*in_ECX + 4))();
  memset(aiStack_608,0,0x5f8);
  if (param_2 != (int *)0x0) {
    iStack_5a8 = *param_2;
    uStack_5a4 = param_2[1] + 3U & 0xfffffffc;
    uStack_59c = uStack_5a4;
  }
  uStack_598 = 0;
  uStack_594 = 0;
  uStack_5e8 = 0;
  uStack_57c = 0;
  uStack_6c = 0xffffffff;
  uStack_5f0 = (**(code **)(*in_ECX + 8))();
  uStack_5ec = 1;
  uStack_5dc = uVar1;
  iVar2 = FUN_00aa5250();
  if (iVar2 != 0) {
    aiStack_608[2] = aiStack_608[2] + 0x5f8;
    if (iStack_5a8 == 0) {
      piVar3 = malloc(0x5f8);
    }
    else {
      piVar3 = (int *)(iStack_5a8 + iStack_5a0);
      if ((int)uStack_59c < iStack_5a0 + 0x5f8) goto LAB_00aa788e;
      iStack_5a0 = iStack_5a0 + 0x5f8;
    }
    if (piVar3 != (int *)0x0) {
      piVar4 = aiStack_608;
      piVar5 = piVar3;
      for (iVar2 = 0x17e; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      FUN_00aa50a0();
      return piVar3;
    }
  }
LAB_00aa788e:
  FUN_00a112c0(1,"STB_VORBIS error %d!\n",uStack_594);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uStack_594;
  }
  FUN_00aa7340();
  return (int *)0x0;
}

