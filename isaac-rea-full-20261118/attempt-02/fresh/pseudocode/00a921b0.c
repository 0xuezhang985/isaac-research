/* Static decompiler output; not original source. Address 0x00a921b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00a921b0(int *param_1)

{
  char *pcVar1;
  code *pcVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  undefined4 uVar6;
  int in_ECX;
  char *pcVar7;
  byte *in_EDX;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 local_88 [40];
  undefined1 local_60 [84];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  *param_1 = 0;
  if (in_EDX != (byte *)0x0) {
    pbVar9 = in_EDX;
    do {
      bVar4 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (bVar4 != 0);
    uVar10 = (int)pbVar9 - (int)(in_EDX + 1);
    if (uVar10 != 0) {
      if ((in_ECX == 0) || (uVar10 + 1 == 0)) {
        pbVar9 = (byte *)0x0;
      }
      else {
        pbVar9 = malloc(uVar10 + 1);
        if (pbVar9 == (byte *)0x0) {
          FUN_00a64610();
          pcVar2 = (code *)swi(3);
          uVar10 = (*pcVar2)();
          return uVar10;
        }
      }
      *param_1 = (int)pbVar9;
      bVar4 = *in_EDX;
      if (bVar4 != 0) {
        iVar8 = (int)in_EDX - (int)pbVar9;
        do {
          if (((char)bVar4 < ' ') || (('~' < (char)bVar4 && (bVar4 < 0xa1)))) {
            FUN_00420a80(local_88,"invalid keyword character 0x%02X",(int)(char)bVar4);
            FUN_00a64660(local_88);
            if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
              uVar6 = __acrt_iob_func(2,"libpng warning: %s\n",local_60);
              FUN_008c5d50(uVar6);
            }
            else {
              (**(code **)(in_ECX + 0x44))();
            }
            bVar4 = 0x20;
          }
          *pbVar9 = bVar4;
          pbVar9 = pbVar9 + 1;
          bVar4 = pbVar9[iVar8];
        } while (bVar4 != 0);
      }
      *pbVar9 = 0;
      pcVar11 = (char *)(*param_1 + -1 + uVar10);
      if (*pcVar11 == ' ') {
        FUN_00a64660("trailing spaces removed from keyword");
        if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
          uVar6 = __acrt_iob_func(2,"libpng warning: %s\n",local_60);
          FUN_008c5d50(uVar6);
        }
        else {
          (**(code **)(in_ECX + 0x44))();
        }
        cVar5 = *pcVar11;
        while (cVar5 == ' ') {
          *pcVar11 = '\0';
          pcVar11 = pcVar11 + -1;
          uVar10 = uVar10 - 1;
          cVar5 = *pcVar11;
        }
      }
      pcVar11 = (char *)*param_1;
      cVar5 = *pcVar11;
      if (cVar5 == ' ') {
        FUN_00a64660("leading spaces removed from keyword");
        if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
          uVar6 = __acrt_iob_func(2,"libpng warning: %s\n",local_60);
          FUN_008c5d50(uVar6);
        }
        else {
          (**(code **)(in_ECX + 0x44))();
        }
        cVar5 = *pcVar11;
        while (cVar5 == ' ') {
          pcVar7 = pcVar11 + 1;
          pcVar11 = pcVar11 + 1;
          uVar10 = uVar10 - 1;
          cVar5 = *pcVar7;
        }
      }
      bVar3 = false;
      pcVar7 = (char *)*param_1;
      while (cVar5 != '\0') {
        if (cVar5 == ' ') {
          if (bVar3) {
            uVar10 = uVar10 - 1;
            bVar3 = true;
          }
          else {
            *pcVar7 = ' ';
            bVar3 = true;
            pcVar7 = pcVar7 + 1;
          }
        }
        else {
          *pcVar7 = cVar5;
          pcVar7 = pcVar7 + 1;
          bVar3 = false;
        }
        pcVar1 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
        cVar5 = *pcVar1;
      }
      *pcVar7 = '\0';
      if (uVar10 == 0) {
        FUN_00a64660("zero length keyword");
        if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
          (**(code **)(in_ECX + 0x44))();
          return 0;
        }
        uVar6 = __acrt_iob_func(2,"libpng warning: %s\n",local_60);
        FUN_008c5d50(uVar6);
        return 0;
      }
      if (0x4f < uVar10) {
        FUN_00a64660("keyword length must be 1 - 79 characters");
        if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
          uVar6 = __acrt_iob_func(2,"libpng warning: %s\n",local_60);
          FUN_008c5d50(uVar6);
        }
        else {
          (**(code **)(in_ECX + 0x44))();
        }
        uVar10 = 0x4f;
        *(undefined1 *)param_1[0x4f] = 0;
      }
      return uVar10;
    }
  }
  FUN_00a64660("zero length keyword");
  if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
    (**(code **)(in_ECX + 0x44))();
    return 0;
  }
  uVar6 = __acrt_iob_func(2,"libpng warning: %s\n",local_60);
  FUN_008c5d50(uVar6);
  return 0;
}

