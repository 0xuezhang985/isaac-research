/* Static decompiler output; not original source. Address 0x00aee5f0 */

/* WARNING: Removing unreachable block (ram,0x00aee6c4) */
/* WARNING: Removing unreachable block (ram,0x00aee6f1) */

void FUN_00aee5f0(uint param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined *param_7)

{
  longlong lVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 local_40 [32];
  undefined1 local_20 [4];
  int local_1c;
  undefined *local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  uVar10 = CONCAT44(param_2,param_1);
  local_40[0] = 0;
  if ((param_4 < 1) && ((param_4 < 0 || (param_3 == 0)))) {
    pcVar6 = " ";
    local_14 = param_2;
    if (param_3 != 0 || param_4 != 0) goto LAB_00aee641;
    local_8 = 1000;
  }
  else {
    pcVar6 = "B";
    uVar10 = __allmul(param_1,param_2,param_3,param_4);
LAB_00aee641:
    local_14 = (uint)((ulonglong)uVar10 >> 0x20);
    param_1 = (uint)uVar10;
    local_8 = 0x400;
  }
  uVar5 = (int)local_14 >> 0x1f;
  uVar7 = (param_1 ^ uVar5) - uVar5;
  local_1c = ((local_14 ^ uVar5) - uVar5) - (uint)((param_1 ^ uVar5) < uVar5);
  if ((local_1c < 1) && ((local_1c < 0 || (uVar7 < local_8)))) {
    if ((param_1 == 1) && (local_14 == 0)) {
      if (*pcVar6 == 'B') goto LAB_00aee782;
    }
    else if (param_1 == 0 && local_14 == 0) {
      pcVar6 = "";
    }
    FUN_00ae80d0(local_40,0x20,"%d %-3s",param_1,pcVar6);
  }
  else {
    local_c = local_8;
    local_10 = 0;
    local_18 = &DAT_00b1a23c;
    uVar8 = __allmul(local_8,0,local_8,0);
    if (CONCAT44(local_1c,uVar7) < (longlong)uVar8) {
      uVar8 = (ulonglong)local_c;
    }
    else {
      local_18 = &DAT_00b6a708;
      local_10 = (int)(uVar8 >> 0x20);
    }
    local_c = (uint)uVar8;
    lVar9 = __allmul(local_8,0,uVar8);
    lVar1 = CONCAT44(local_10,local_c);
    if (lVar9 <= CONCAT44(local_1c,uVar7)) {
      local_18 = &DAT_00b70434;
      lVar1 = lVar9;
    }
    uVar10 = __alldiv(lVar1,10,0);
    uVar10 = __alldiv(param_1,local_14,uVar10);
    iVar2 = __alldiv(uVar10,10,0);
    uVar7 = (int)uVar10 + iVar2 * -10;
    if (local_8 == 0x400) {
      puVar3 = &DAT_00ba9d70;
    }
    else {
      puVar3 = &DAT_00b1a4ec;
    }
    FUN_00ae80d0(local_20,8,"%s%s%s",local_18,puVar3,pcVar6);
    uVar5 = (int)uVar7 >> 0x1f;
    FUN_00ae80d0(local_40,0x20,"%ld.%ld %-3s",iVar2,(uVar7 ^ uVar5) - uVar5,local_20);
  }
LAB_00aee782:
  puVar4 = &DAT_00b1a250;
  if (param_7 != (undefined *)0x0) {
    puVar4 = param_7;
  }
  FUN_00ae76c0(param_5,param_6,puVar4,local_40);
  return;
}

