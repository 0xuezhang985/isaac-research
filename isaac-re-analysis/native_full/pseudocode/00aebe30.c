/* Static decompiler output; not original source. Address 0x00aebe30 */

undefined4 *
FUN_00aebe30(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 *param_7)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  uint local_54 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint local_34 [4];
  undefined4 *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  char local_7;
  byte local_6;
  undefined1 local_5;
  
  puVar6 = param_1;
  local_24 = param_1;
  uVar3 = FUN_00ae8a00();
  uVar4 = uVar3 + 0x189f;
  if ((uVar3 & uVar3 - 1) == 0) {
    uVar4 = ~(uVar3 - 1) & uVar4;
  }
  else {
    uVar4 = uVar4 - uVar4 % uVar3;
  }
  uVar3 = uVar4 + 0x7fff >> 0xf;
  if (param_2 == 0) {
    uVar4 = 0x400000;
  }
  else {
    uVar4 = param_2 + 0x7fff + (uVar4 + 0x7fff & 0xffff8000);
  }
  uVar4 = uVar4 >> 0xf;
  local_1c = uVar4;
  local_18 = uVar3;
  uVar5 = FUN_00ae9ad0();
  if ((uVar5 < 2) || (uVar5 = FUN_00ae8000(0xe), uVar5 <= *(uint *)(param_5 + 0x1b0))) {
    local_6 = 0;
    cVar2 = FUN_00ae8090(3);
    if (cVar2 == '\0') goto LAB_00aebeca;
LAB_00aebed8:
    local_7 = '\x01';
  }
  else {
    local_6 = 1;
LAB_00aebeca:
    if (param_2 != 0) goto LAB_00aebed8;
    local_7 = '\0';
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff);
  if (puVar6 != (undefined4 *)0x0) {
    local_34[0] = puVar6[0xc];
    local_34[1] = puVar6[0xd];
    local_34[2] = puVar6[0xe];
    local_34[3] = puVar6[0xf];
    local_44 = puVar6[8];
    uStack_40 = puVar6[9];
    uStack_3c = puVar6[10];
    uStack_38 = puVar6[0xb];
    goto code_r0x00aec14a;
  }
  local_6 = local_6 ^ 1;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  local_5 = 0;
  local_c = 0;
  if (param_3 == 0) {
    local_14 = uVar4 << 0xf;
    puVar6 = (undefined4 *)
             FUN_00aea9b0(local_14,local_34,&local_44,&local_6,&local_5,(int)&param_1 + 3,param_4,
                          &local_c,param_6);
    local_10 = 0;
    param_3 = 0x400000;
    local_1c = uVar4;
    local_18 = uVar3;
    if (puVar6 == (undefined4 *)0x0) goto LAB_00aec01b;
  }
  else {
    local_10 = uVar3 * 0x8000 + 0x3fffff & 0xffc00000;
    iVar7 = local_10 + uVar3 * -0x8000 + param_2;
    uVar3 = FUN_00ae8a00();
    uVar4 = uVar3 + 0x189f;
    if ((uVar3 & uVar3 - 1) == 0) {
      uVar4 = ~(uVar3 - 1) & uVar4;
    }
    else {
      uVar4 = uVar4 - uVar4 % uVar3;
    }
    local_18 = uVar4 + 0x7fff >> 0xf;
    if (iVar7 == 0) {
      local_1c = 0x80;
      local_14 = 0x400000;
    }
    else {
      local_1c = iVar7 + 0x7fff + (uVar4 + 0x7fff & 0xffff8000) >> 0xf;
      local_14 = local_1c << 0xf;
    }
LAB_00aec01b:
    uVar3 = local_18;
    uVar4 = local_1c;
    puVar6 = (undefined4 *)
             FUN_00ae59b0(local_14,param_3,local_10,&local_7,&local_6,&local_5,(int)&param_1 + 3,
                          param_4,&local_c,param_6);
    if (puVar6 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (local_7 == '\0') {
      local_34[0] = 0;
      local_34[1] = 0;
      local_34[2] = 0;
      local_34[3] = 0;
    }
    else {
      local_34[0] = 0xffffffff;
      local_34[1] = 0xffffffff;
      local_34[2] = 0xffffffff;
      local_34[3] = 0xffffffff;
    }
  }
  local_20 = uVar3;
  FUN_00aeb620(0,uVar3,local_54);
  uVar5 = 0;
  do {
    if ((*(uint *)((int)local_34 + uVar5) & *(uint *)((int)local_54 + uVar5)) !=
        *(uint *)((int)local_54 + uVar5)) {
      cVar2 = FUN_00ae8330(puVar6,local_20 << 0xf,(int)&param_1 + 3,*(undefined4 *)(param_5 + 0x1c0)
                          );
      if (cVar2 == '\0') {
        return (undefined4 *)0x0;
      }
      local_34[0] = local_34[0] | local_54[0];
      local_34[1] = local_34[1] | local_54[1];
      local_34[2] = local_34[2] | local_54[2];
      local_34[3] = local_34[3] | local_54[3];
      break;
    }
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x10);
  *puVar6 = local_c;
  *(undefined1 *)(puVar6 + 1) = local_5;
  *(byte *)((int)puVar6 + 5) = local_6;
  uVar5 = 0;
  do {
    if (local_34[uVar5] != 0xffffffff) {
      uVar1 = 0;
      goto LAB_00aec126;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 4);
  uVar1 = 1;
LAB_00aec126:
  *(undefined1 *)((int)puVar6 + 6) = uVar1;
  puVar6[2] = param_3;
  puVar6[3] = local_10;
  FUN_00aecd30(local_14,param_5);
  FUN_00aeacf0(puVar6);
code_r0x00aec14a:
  puVar6[0x10] = 0;
  if (param_1._3_1_ == '\0') {
    memset(puVar6 + 0x11,0,uVar4 * 0x30 + 0x58);
  }
  if (local_24 == (undefined4 *)0x0) {
    puVar6[0xc] = local_34[0];
    puVar6[0xd] = local_34[1];
    puVar6[0xe] = local_34[2];
    puVar6[0xf] = local_34[3];
    cVar2 = FUN_00ae8090(0x16);
    if (((cVar2 == '\0') || (*(char *)(puVar6 + 1) != '\0')) || (*(char *)((int)puVar6 + 5) != '\0')
       ) {
      *(undefined1 *)(puVar6 + 4) = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0;
      puVar6[0xb] = 0;
    }
    else {
      *(undefined1 *)(puVar6 + 4) = 1;
      iVar7 = FUN_00ae8000(0xf);
      lVar9 = FUN_00aede40();
      *(longlong *)(puVar6 + 6) = lVar9 + iVar7;
      puVar6[8] = local_44;
      puVar6[9] = uStack_40;
      puVar6[10] = uStack_3c;
      puVar6[0xb] = uStack_38;
      uVar3 = local_18;
    }
  }
  uVar4 = local_1c;
  puVar6[0x16] = local_1c;
  puVar6[0x17] = uVar3;
  LOCK();
  puVar6[0x19] = &ExceptionList;
  UNLOCK();
  puVar6[0x15] = (uint)puVar6 ^ DAT_00bf8e18;
  uVar5 = local_1c;
  if (0x80 < local_1c) {
    uVar5 = 0x80;
  }
  puVar6[0x1a] = uVar5;
  puVar6[0x18] = (uint)(param_2 != 0);
  FUN_00aedf30(*(int *)(param_5 + 0x1c0) + 0xa0,puVar6[0x17] << 0xf);
  iVar7 = FUN_00aec4f0(puVar6,0,uVar3,param_5);
  if (iVar7 == 0) {
    return (undefined4 *)0x0;
  }
  puVar6[0x14] = 0;
  if (puVar6[0x18] == 0) {
    FUN_00aec650(puVar6,uVar3,puVar6[0x1a] - uVar3);
    return puVar6;
  }
  uVar8 = FUN_00aec4f0(puVar6,uVar3,uVar4 - uVar3,param_5);
  *param_7 = uVar8;
  return puVar6;
}

