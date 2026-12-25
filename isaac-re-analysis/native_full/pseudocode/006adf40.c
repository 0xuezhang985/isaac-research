/* Static decompiler output; not original source. Address 0x006adf40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006adf40(undefined4 param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *in_ECX;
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
  cVar3 = FUN_006acd10(param_1);
  if (cVar3 == '\0') {
    iVar4 = FUN_006ad350(param_2,param_1);
    cVar3 = FUN_006a8db0();
    if (cVar3 != '\0') {
      piVar2 = (int *)in_ECX[0xef];
      while (piVar1 = piVar2, piVar1 != (int *)0x0) {
        in_ECX = piVar1;
        piVar2 = (int *)piVar1[0xef];
      }
    }
    if (((0 < iVar4) && (in_ECX[0x8b] == 0)) && ((in_ECX[0x8e] < 1 || (param_3 != '\0')))) {
      if (in_ECX[10] == 0xf5) {
        in_ECX[0xb] = 1;
        return;
      }
      cVar3 = FUN_00417430(1,0);
      if (cVar3 == '\0') {
        in_ECX[0x5a] = in_ECX[0x5a] | 0x420;
        in_ECX[0x5b] = in_ECX[0x5b];
        local_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        in_ECX[0x8b] = iVar4;
        in_ECX[0x86] = iVar4;
        local_38 = 0x3fc00000;
        uStack_34 = 0x3fc00000;
        uStack_30 = 0x3e99999a;
        uStack_2c = 0x3f800000;
        local_18 = 0x3e20a0a1;
        local_14 = 0x3e20a0a1;
        local_10 = 0x3e20a0a1;
        (**(code **)(*in_ECX + 0x3c))(&local_38,iVar4,0xff,0,1);
        if ((param_3 == '\0') && (cVar3 = FUN_006ae7a0(), cVar3 != '\0')) {
          in_ECX[0x8e] = 0xf0;
        }
      }
    }
    FUN_006a8a20();
  }
  return;
}

