/* Static decompiler output; not original source. Address 0x006ad3c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006ad3c0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *in_ECX;
  int iVar5;
  int extraout_EDX;
  undefined1 auStack_3c [4];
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
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_3c;
  cVar4 = FUN_006acd10(param_1);
  if (cVar4 == '\0') {
    FUN_006ad350(param_2,param_1);
    cVar4 = FUN_006a8db0();
    if (cVar4 != '\0') {
      piVar3 = (int *)in_ECX[0xef];
      while (piVar2 = piVar3, piVar2 != (int *)0x0) {
        in_ECX = piVar2;
        piVar3 = (int *)piVar2[0xef];
      }
    }
    if (((extraout_EDX != 0) && ((in_ECX[0x5a] & 1U) == 0)) &&
       ((in_ECX[0x8e] < 1 || (param_3 != '\0')))) {
      iVar1 = in_ECX[0x86];
      if (extraout_EDX < 1) {
        iVar5 = iVar1;
        if (iVar1 < -extraout_EDX) {
          iVar5 = -extraout_EDX;
        }
      }
      else {
        iVar5 = 0x78;
        if (iVar1 + extraout_EDX < 0x78) {
          iVar5 = iVar1 + extraout_EDX;
        }
      }
      in_ECX[0x86] = iVar5;
      in_ECX[0x5b] = in_ECX[0x5b];
      local_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      in_ECX[0x5a] = in_ECX[0x5a] | 0x20;
      local_38 = 0x3e6147ae;
      uStack_34 = 0x3e6147ae;
      uStack_30 = 0x3e6147ae;
      uStack_2c = 0x3f800000;
      local_18 = 0x3e20a0a1;
      local_14 = 0x3e20a0a1;
      local_10 = 0x3e20a0a1;
      (**(code **)(*in_ECX + 0x3c))(&local_38,iVar5,0xff,0,1);
      if ((param_3 == '\0') && (cVar4 = FUN_006ae7a0(), cVar4 != '\0')) {
        in_ECX[0x8e] = 0xf0;
      }
      FUN_006a8a20();
    }
  }
  return;
}

