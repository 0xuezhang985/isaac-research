/* Static decompiler output; not original source. Address 0x00420190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00420190(undefined4 param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  int in_ECX;
  byte *pbVar6;
  undefined4 in_EDX;
  uint uVar7;
  bool bVar8;
  char *pcVar9;
  undefined1 local_300 [16];
  undefined4 local_2f0;
  undefined4 local_2d4;
  code *local_294;
  undefined4 local_290;
  code *local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined1 local_260;
  int local_254 [2];
  undefined1 *local_24c;
  undefined1 *local_248;
  undefined4 local_244;
  char *local_240;
  undefined4 local_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  uint local_22c;
  undefined1 local_228 [516];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af176b;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_244 = in_EDX;
  puVar2 = &stack0xfffffffc;
  if (DAT_00bf93e4 != -1) {
    FUN_00a112c0(0x10,"Disclaimer popup is already running\n",local_24);
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  if (DAT_00c78ed1 == '\0') {
    uStack_230 = 0;
    local_22c = 0xf;
    local_240 = (char *)0x0;
    local_240 = (char *)FUN_0040cf00();
    uStack_230 = 0x24;
    local_22c = 0x2f;
    builtin_strncpy(local_240,"resources/gfx/ui/LoadingSpinner.anm2",0x25);
    local_14 = 0;
    FUN_0040bd50(&local_240,1);
    local_14 = 0xffffffff;
    if (0xf < local_22c) {
      uVar7 = local_22c + 1;
      pcVar9 = local_240;
      if (0xfff < uVar7) {
        pcVar9 = *(char **)(local_240 + -4);
        uVar7 = local_22c + 0x24;
        if ((char *)0x1f < local_240 + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar9,uVar7);
    }
    if (DAT_00c78dfc == (byte *)0x0) {
LAB_0042031b:
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        DAT_00c78e0c = '\x01';
      }
    }
    else {
      pbVar4 = DAT_00c78dfc;
      if (0xf < *(uint *)(DAT_00c78dfc + 0x14)) {
        pbVar4 = *(byte **)DAT_00c78dfc;
      }
      pbVar6 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00420301:
          uVar7 = -(uint)bVar8 | 1;
          goto LAB_00420306;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00420301;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_00420306:
      if ((uVar7 != 0) ||
         (((DAT_00c78dfc != (byte *)0x0 && (DAT_00c78dfc[0x34] != 0)) && (DAT_00c78e0c == '\0'))))
      goto LAB_0042031b;
    }
    iVar5 = FUN_0040b220(0);
    *(undefined4 *)(iVar5 + 0x20) = 1;
    iVar5 = FUN_0040b220(0);
    *(undefined4 *)(iVar5 + 0x24) = 1;
    in_EDX = local_244;
  }
  if (in_ECX == 0) {
    cVar3 = *(char *)(DAT_00c7169c + 0x2a400);
LAB_0042038d:
    if (cVar3 != '\0') {
      ExceptionList = local_1c;
      return 0;
    }
  }
  else if (in_ECX == 1) {
    cVar3 = *(char *)(DAT_00c7169c + 0x2a401);
    goto LAB_0042038d;
  }
  DAT_00c71654 = param_1;
  local_24c = &DAT_bf800000;
  local_248 = &DAT_bf800000;
  DAT_00bf93e0 = in_ECX;
  DAT_00c71658 = in_EDX;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,FUN_00420930,0,&local_24c);
  local_14 = 1;
  if (in_ECX == 0) {
    FUN_00420a80(local_228,
                 "Welcome to The Binding of Isaac: Repentance+ Beta!\\n\\nThis is a fully featured beta, but be aware that it may crash or have other issues. Repentance+ uses its own save files and your Repentance saves are not touched so in the event of save issues, your backups remain intact.\\n\\nReport bugs to isaac@nicalis.com with the subject line\\n#Repentance+Beta %s\\n\\nEnjoy playing online!"
                 ,&DAT_00b1bddc);
    local_22c = 0;
    local_248 = (undefined1 *)0x1;
    local_23c = 0x3e5cdcdd;
    uStack_238 = 0x3e2cacad;
    uStack_234 = 0x3e34b4b5;
    uStack_230 = 0x3f800000;
    FUN_009c2700(local_228,&DAT_00c7b640,&local_248,&local_23c);
    local_22c = 0;
    local_248 = (undefined1 *)0x1;
    local_254[0] = 0;
    local_254[1] = 0x420c0000;
    local_23c = 0x3e5cdcdd;
    uStack_238 = 0x3e2cacad;
    uStack_234 = 0x3e34b4b5;
    uStack_230 = 0x3f800000;
    local_244 = 1;
    FUN_009c2760("ACCEPT",&local_244,local_254,&local_248,&local_23c);
    pcVar9 = "DENY";
  }
  else {
    iVar5 = in_ECX + -1;
    if (iVar5 != 0) goto LAB_004205f8;
    local_244 = 1;
    local_23c = 0x3e5cdcdd;
    uStack_238 = 0x3e2cacad;
    uStack_234 = 0x3e34b4b5;
    uStack_230 = 0x3f800000;
    local_22c = iVar5;
    FUN_009c2700(&DAT_00b1bdf8,&DAT_00c7b640,&local_244,&local_23c);
    local_244 = 1;
    local_254[1] = 0x420c0000;
    local_23c = 0x3e5cdcdd;
    uStack_238 = 0x3e2cacad;
    uStack_234 = 0x3e34b4b5;
    uStack_230 = 0x3f800000;
    local_248 = (undefined1 *)0x1;
    local_254[0] = iVar5;
    local_22c = iVar5;
    FUN_009c2760("I CONSENT",&local_248,local_254,&local_244,&local_23c);
    pcVar9 = "I DO NOT CONSENT";
  }
  local_22c = 0;
  local_23c = 0x3e5cdcdd;
  uStack_238 = 0x3e2cacad;
  uStack_234 = 0x3e34b4b5;
  uStack_230 = 0x3f800000;
  local_248 = (undefined1 *)0x1;
  local_244 = 2;
  FUN_009c2760(pcVar9,&local_244,&DAT_00c7b640,&local_248,&local_23c);
  local_2d4 = 0x3f666666;
  local_2f0 = 0x3f400000;
LAB_004205f8:
  local_27c = 2;
  local_278 = 1;
  local_260 = 0;
  local_294 = FUN_00420760;
  local_290 = 0;
  local_28c = FUN_004207c0;
  local_288 = 0;
  DAT_00bf93e4 = FUN_009c39e0(local_300);
  FUN_009c3940(DAT_00bf93e4);
  FUN_009c0870(0,0);
  FUN_009c3940(DAT_00bf93e4);
  FUN_009c0870(1,0);
  local_284 = 0;
  local_280 = 0;
  local_28c = (code *)0x0;
  local_288 = 0;
  local_294 = (code *)0x0;
  local_290 = 0;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  ExceptionList = local_1c;
  return 1;
}

