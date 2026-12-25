/* Static decompiler output; not original source. Address 0x00aea9b0 */

undefined4
FUN_00aea9b0(int param_1,undefined4 *param_2,undefined4 *param_3,char *param_4,undefined1 *param_5,
            undefined1 *param_6,undefined4 param_7,undefined4 *param_8,undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_8;
  
  pcVar5 = param_4;
  if (param_1 != 0x400000) {
    return 0;
  }
  if (DAT_00c69da8 == 1) {
    uVar8 = 0;
  }
  else {
    iVar7 = FUN_00ae88d0(param_9);
    uVar8 = 0;
    if (0 < iVar7) {
      uVar8 = DAT_00c69da8;
      if (DAT_00c69da8 == 0) {
        uVar8 = FUN_00ae8820();
      }
      uVar8 = (int)(0x10 / (ulonglong)uVar8) * iVar7;
      uVar8 = -(uint)(uVar8 < 0x10) & uVar8;
    }
  }
  param_1 = 0;
  local_8 = param_7;
  if ((*pcVar5 == '\0') ||
     (cVar6 = FUN_00ae9440(&DAT_00bf9340,0x10,uVar8,1,FUN_00aeae50,&local_8,&param_1), cVar6 == '\0'
     )) {
    cVar6 = FUN_00ae9440(&DAT_00bf9300,0x10,uVar8,1,FUN_00aeae50,&local_8,&param_1);
    if (cVar6 == '\0') {
      return 0;
    }
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  *pcVar5 = cVar6;
  uVar1 = *(undefined4 *)(&DAT_00c6a0c0 + param_1 * 0x38);
  *param_8 = *(undefined4 *)(&DAT_00c6a0c4 + param_1 * 0x38);
  *param_5 = (&DAT_00c6a0c8)[param_1 * 0x38];
  *param_6 = 0;
  iVar7 = param_1 * 0x38;
  uVar2 = *(undefined4 *)(iVar7 + 0xc6a0d0);
  uVar3 = *(undefined4 *)(iVar7 + 0xc6a0d4);
  uVar4 = *(undefined4 *)(iVar7 + 0xc6a0d8);
  *param_2 = *(undefined4 *)(&DAT_00c6a0cc + iVar7);
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  iVar7 = param_1 * 0x38;
  uVar2 = *(undefined4 *)(&DAT_00c6a0e0 + iVar7);
  uVar3 = *(undefined4 *)(&DAT_00c6a0e4 + iVar7);
  uVar4 = *(undefined4 *)(&DAT_00c6a0e8 + iVar7);
  *param_3 = *(undefined4 *)(&DAT_00c6a0dc + iVar7);
  param_3[1] = uVar2;
  param_3[2] = uVar3;
  param_3[3] = uVar4;
  *(undefined4 *)(&DAT_00c6a0c0 + param_1 * 0x38) = 0;
  (&DAT_00c6a0f0)[param_1 * 7] = 0;
  FUN_00ae9590(&DAT_00c710c0,0x10,1,param_1);
  return uVar1;
}

