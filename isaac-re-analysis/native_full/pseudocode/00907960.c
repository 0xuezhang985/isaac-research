/* Static decompiler output; not original source. Address 0x00907960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_00907960(undefined4 param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined1 uVar10;
  bool bVar11;
  undefined1 local_2c8 [168];
  undefined1 *local_220;
  undefined1 *local_21c;
  undefined1 local_218 [512];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b08b98;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = (char *)(**(code **)(*param_2 + 0x2c))("game_version",local_18);
  }
  pcVar1 = pcVar4 + 1;
  do {
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar3 != '\0');
  if (pcVar4 == pcVar1) {
    uVar10 = 1;
  }
  else {
    if (param_2 == (int *)0x0) {
      pbVar5 = (byte *)0x0;
    }
    else {
      pbVar5 = (byte *)(**(code **)(*param_2 + 0x2c))("game_version");
    }
    pbVar9 = (byte *)&DAT_00b1bddc;
    do {
      bVar2 = *pbVar5;
      bVar11 = bVar2 < *pbVar9;
      if (bVar2 != *pbVar9) {
LAB_00907a01:
        uVar6 = -(uint)bVar11 | 1;
        goto LAB_00907a06;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar11 = bVar2 < pbVar9[1];
      if (bVar2 != pbVar9[1]) goto LAB_00907a01;
      pbVar5 = pbVar5 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_00907a06:
    if (uVar6 == 0) {
      if (param_2 == (int *)0x0) {
        pbVar5 = (byte *)0x0;
      }
      else {
        pbVar5 = (byte *)(**(code **)(*param_2 + 0x2c))("build_number");
      }
      pbVar9 = &DAT_00b784d8;
      do {
        bVar2 = *pbVar5;
        bVar11 = bVar2 < *pbVar9;
        if (bVar2 != *pbVar9) {
LAB_00907a43:
          uVar6 = -(uint)bVar11 | 1;
          goto LAB_00907a48;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar11 = bVar2 < pbVar9[1];
        if (bVar2 != pbVar9[1]) goto LAB_00907a43;
        pbVar5 = pbVar5 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_00907a48:
      if (uVar6 == 0) {
        uVar10 = 1;
        goto LAB_00907b0a;
      }
    }
    local_220 = &DAT_bf800000;
    local_21c = &DAT_bf800000;
    uVar10 = 0;
    FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_220);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (param_2 == (int *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (**(code **)(*param_2 + 0x2c))("game_version");
    }
    uVar8 = FUN_00a26a30("Online/ONLINE_VERSION_MISMATCH");
    FUN_0041e420(local_218,0x200,uVar8,&DAT_00b1bddc,uVar7);
    FUN_009c3c30();
    FUN_009c39e0(local_2c8);
    FUN_00420710();
  }
LAB_00907b0a:
  local_8 = 2;
  if (param_3 != (int *)0x0) {
    cVar3 = (**(code **)(*param_3 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_2);
    }
  }
  ExceptionList = local_10;
  return uVar10;
}

