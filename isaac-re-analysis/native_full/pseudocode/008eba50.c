/* Static decompiler output; not original source. Address 0x008eba50 */

void FUN_008eba50(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  int in_ECX;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  bool bVar12;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_5;
  
  if (*(int *)(DAT_00c7169c + 0x4b0e0) != 0) {
    return;
  }
  iVar1 = *(int *)(DAT_00c7169c + 0x4b0ec);
  if ((*(int *)(DAT_00c7169c + 0x4b100) == 0) || (*(int *)(DAT_00c7169c + 0x4b0dc) == 5)) {
    local_5 = '\0';
  }
  else {
    local_5 = '\x01';
  }
  bVar11 = (iVar1 != 0) + 2;
  if (local_5 == '\0') {
    bVar11 = (iVar1 != 0) + 1;
  }
  if (bVar11 < 3) {
    local_c = 17.0;
  }
  else {
    local_c = 14.0;
  }
  local_14 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 8);
  local_10 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0xc);
  if (*(int *)(in_ECX + 0x44) == 0) {
    pfVar5 = (float *)0x0;
  }
  else {
    pfVar5 = (float *)FUN_0040ace0("LobbyInfoPos");
  }
  local_18 = local_14 + *pfVar5;
  local_14 = local_10 + pfVar5[1];
  if (1 < bVar11) {
    local_14 = local_14 - ((float)bVar11 * 0.5 * local_c - local_c * 0.5);
  }
  pbVar6 = *(byte **)(in_ECX + 0x494);
  if (pbVar6 == (byte *)0x0) {
LAB_008ebba9:
    cVar4 = FUN_0040a5d0(&DAT_00b734e0,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x4a4) = 1;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar6 = *(byte **)pbVar6;
    }
    pbVar9 = &DAT_00b734e0;
    do {
      bVar11 = *pbVar6;
      bVar12 = bVar11 < *pbVar9;
      if (bVar11 != *pbVar9) {
LAB_008ebb91:
        uVar7 = -(uint)bVar12 | 1;
        goto LAB_008ebb96;
      }
      if (bVar11 == 0) break;
      bVar11 = pbVar6[1];
      bVar12 = bVar11 < pbVar9[1];
      if (bVar11 != pbVar9[1]) goto LAB_008ebb91;
      pbVar6 = pbVar6 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar11 != 0);
    uVar7 = 0;
LAB_008ebb96:
    if ((uVar7 != 0) ||
       ((*(char *)(*(int *)(in_ECX + 0x494) + 0x34) != '\0' && (*(char *)(in_ECX + 0x4a4) == '\0')))
       ) goto LAB_008ebba9;
  }
  if (*(char *)(in_ECX + 0x569) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  iVar3 = DAT_00c7169c;
  puVar8 = (undefined4 *)FUN_0040b430("Mode_Type");
  if (puVar8 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Mode_Type");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar8,*(undefined4 *)(iVar3 + 0x4b0dc));
  }
  if (*(char *)(in_ECX + 0x569) != '\0') {
    if (*(char *)(in_ECX + 0x4d0) == '\0') {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
  }
  if (iVar1 == 0) goto LAB_008ebdb4;
  local_14 = local_14 + local_c;
  pbVar6 = *(byte **)(in_ECX + 0x494);
  if (pbVar6 == (byte *)0x0) {
LAB_008ebce3:
    cVar4 = FUN_0040a5d0(&DAT_00b75640,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x4a4) = 1;
    }
  }
  else {
    pbVar9 = pbVar6;
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar9 = *(byte **)pbVar6;
    }
    pbVar10 = &DAT_00b75640;
    do {
      bVar11 = *pbVar9;
      bVar12 = bVar11 < *pbVar10;
      if (bVar11 != *pbVar10) {
LAB_008ebcd0:
        uVar7 = -(uint)bVar12 | 1;
        goto LAB_008ebcd5;
      }
      if (bVar11 == 0) break;
      bVar11 = pbVar9[1];
      bVar12 = bVar11 < pbVar10[1];
      if (bVar11 != pbVar10[1]) goto LAB_008ebcd0;
      pbVar9 = pbVar9 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar11 != 0);
    uVar7 = 0;
LAB_008ebcd5:
    if ((uVar7 != 0) || ((pbVar6[0x34] != 0 && (*(char *)(in_ECX + 0x4a4) == '\0'))))
    goto LAB_008ebce3;
  }
  if (*(char *)(in_ECX + 0x569) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  uVar2 = *(undefined4 *)(DAT_00c7169c + 0x4b0ec);
  puVar8 = (undefined4 *)FUN_0040b430("Tag_Type");
  if (puVar8 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Tag_Type");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar8,uVar2);
  }
  if (*(char *)(in_ECX + 0x569) != '\0') {
    if (*(char *)(in_ECX + 0x4d0) == '\0') {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
  }
LAB_008ebdb4:
  if (local_5 != '\0') {
    local_14 = local_14 + local_c;
    FUN_008ebde0(&local_18);
  }
  return;
}

