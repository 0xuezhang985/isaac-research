/* Static decompiler output; not original source. Address 0x006b78d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006b78d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *in_ECX;
  int iVar5;
  int extraout_EDX;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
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
    if (extraout_EDX != 0) {
      iVar1 = in_ECX[0xc1];
      if (extraout_EDX < 1) {
        iVar5 = iVar1;
        if (iVar1 < -extraout_EDX) {
          iVar5 = -extraout_EDX;
        }
      }
      else {
        iVar5 = 300;
        if (iVar1 + extraout_EDX < 300) {
          iVar5 = iVar1 + extraout_EDX;
        }
      }
      in_ECX[0xc1] = iVar5;
      local_34 = 0x3f800000;
      uStack_30 = 0x3f800000;
      uStack_2c = 0x3f800000;
      uStack_28 = 0x3f800000;
      local_24 = 0x3f800000;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0x3e4ccccd;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      (**(code **)(*in_ECX + 0x3c))(&local_34,in_ECX[0xc1],0xff,0,1);
      in_ECX[0x5b] = in_ECX[0x5b] | 0x1000000;
      in_ECX[0x5a] = in_ECX[0x5a];
      FUN_006a8a20();
    }
  }
  return;
}

