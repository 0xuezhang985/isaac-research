/* Static decompiler output; not original source. Address 0x008cca10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008cca10(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int in_ECX;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  byte local_70 [16];
  undefined4 local_60;
  uint local_5c;
  char *local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  char local_38 [20];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar2 = DAT_00c7169c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b05a78;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(int *)(DAT_00c7169c + 0x4b0dc) != 4) {
    local_5c = 0xf;
    local_60 = 4;
    local_70[0] = 0x49;
    local_70[1] = 100;
    local_70[2] = 0x6c;
    local_70[3] = 0x65;
    local_70[4] = 0;
    local_14 = 0;
    local_48 = 0;
    local_44 = 0xf;
    local_58 = (char *)0x0;
    local_58 = (char *)FUN_0040cf00(local_24);
    local_48 = 0x10;
    local_44 = 0x1f;
    builtin_strncpy(local_58,"Idle_FriendMatch",0x11);
    builtin_strncpy(local_38,"lyMatch",8);
    local_38[0xc] = '\x0f';
    local_38[0xd] = '\0';
    local_38[0xe] = '\0';
    local_38[0xf] = '\0';
    local_38[8] = '\x0f';
    local_38[9] = '\0';
    local_38[10] = '\0';
    local_38[0xb] = '\0';
    local_40 = 0x6961445f656c6449;
    local_14 = 2;
    iVar2 = *(int *)(iVar2 + 0x4b0d8);
    pbVar9 = local_70 + iVar2 * 0x18;
    if (0xf < (&local_5c)[iVar2 * 6]) {
      pbVar9 = *(byte **)pbVar9;
    }
    pbVar4 = *(byte **)(in_ECX + 0x34);
    if (pbVar4 != (byte *)0x0) {
      pbVar7 = pbVar4;
      pbVar10 = pbVar9;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar7 = *(byte **)pbVar4;
      }
      do {
        bVar1 = *pbVar7;
        bVar11 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_008ccc04:
          uVar5 = -(uint)bVar11 | 1;
          goto LAB_008ccc09;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar11 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_008ccc04;
        pbVar7 = pbVar7 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_008ccc09:
      if ((uVar5 == 0) && ((pbVar4[0x34] == 0 || (*(char *)(in_ECX + 0x44) != '\0'))))
      goto LAB_008ccc34;
    }
    cVar3 = FUN_0040a5d0(pbVar9,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x44) = 1;
    }
LAB_008ccc34:
    local_14 = 0xffffffff;
    _eh_vector_destructor_iterator_(local_70,0x18,3,thunk_FUN_0040d040);
    ExceptionList = local_1c;
    return;
  }
  pbVar9 = *(byte **)(in_ECX + 0x34);
  if (pbVar9 != (byte *)0x0) {
    pbVar4 = pbVar9;
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar4 = *(byte **)pbVar9;
    }
    pcVar8 = "Idle_Challenge";
    do {
      bVar1 = *pbVar4;
      bVar11 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_008ccaa0:
        uVar5 = -(uint)bVar11 | 1;
        goto LAB_008ccaa5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar11 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_008ccaa0;
      pbVar4 = pbVar4 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008ccaa5:
    if ((uVar5 == 0) &&
       ((puStack_20 = &stack0xfffffffc, pbVar9[0x34] == 0 ||
        (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x44) != '\0')))) goto LAB_008ccad1;
  }
  puStack_20 = &stack0xfffffffc;
  cVar3 = FUN_0040a5d0("Idle_Challenge",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x44) = 1;
  }
LAB_008ccad1:
  puVar6 = (undefined4 *)FUN_0040b430("Title");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Title");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,*(undefined4 *)(iVar2 + 0x4b0d8));
  }
  ExceptionList = local_1c;
  return;
}

