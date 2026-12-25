/* Static decompiler output; not original source. Address 0x008db8f0 */

void FUN_008db8f0(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int in_ECX;
  char *pcVar8;
  byte *pbVar9;
  bool bVar10;
  float local_20;
  float local_1c;
  char local_11;
  
  local_11 = DAT_00bf9444 == 0;
  local_1c = (float)DAT_00c7169c;
  pbVar3 = *(byte **)(in_ECX + 0x38);
  if (*(int *)(DAT_00c7169c + 0x4b0d8) == 2) {
    if (pbVar3 != (byte *)0x0) {
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pcVar8 = "Idle_Daily";
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_008db962:
          uVar4 = -(uint)bVar10 | 1;
          goto LAB_008db967;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_008db962;
        pbVar3 = pbVar3 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_008db967:
      if ((uVar4 == 0) &&
         ((*(char *)(*(int *)(in_ECX + 0x38) + 0x34) == '\0' || (*(char *)(in_ECX + 0x48) != '\0')))
         ) goto LAB_008db9ec;
    }
    pcVar8 = "Idle_Daily";
  }
  else {
    if (pbVar3 != (byte *)0x0) {
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pbVar9 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar3;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_008db9b6:
          uVar4 = -(uint)bVar10 | 1;
          goto LAB_008db9bb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_008db9b6;
        pbVar3 = pbVar3 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_008db9bb:
      if ((uVar4 == 0) &&
         ((*(char *)(*(int *)(in_ECX + 0x38) + 0x34) == '\0' || (*(char *)(in_ECX + 0x48) != '\0')))
         ) goto LAB_008db9ec;
    }
    pcVar8 = "Idle";
  }
  cVar2 = FUN_0040a5d0(pcVar8,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x48) = 1;
  }
LAB_008db9ec:
  iVar5 = FUN_0040b430("BackKey");
  *(char *)(iVar5 + 0x74) = local_11;
  if (*(int *)((int)local_1c + 0x4b0d8) == 2) {
    local_1c = (float)(uint)(*(char *)(in_ECX + 0x141) != '\0');
    puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b75678);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75678);
      bVar10 = *(char *)(in_ECX + 0x142) == '\0';
    }
    else {
      FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
      bVar10 = *(char *)(in_ECX + 0x142) == '\0';
    }
  }
  else {
    local_1c = (float)(uint)(*(char *)(in_ECX + 0x130) != '\0');
    puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b75678);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75678);
    }
    else {
      FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
    }
    bVar10 = *(char *)(in_ECX + 0x131) == '\0';
  }
  local_1c = (float)(uint)!bVar10;
  puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b75680);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75680);
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x132) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b75668);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75668);
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x133) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b75670);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75670);
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x134) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b756d4);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b756d4);
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x13f) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b75c14);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75c14);
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x140) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b75bf8);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75bf8);
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x136) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b75c00);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75c00);
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x137) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430(&DAT_00b75be8);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75be8);
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x138) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430("Box10");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box10");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x139) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430("Box11");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box11");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x13a) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430("Box12");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box12");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x13b) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430("Box13");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box13");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x13c) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430("Box14");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box14");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x13d) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430("Box15");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box15");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(char *)(in_ECX + 0x13e) != '\0');
  puVar6 = (undefined4 *)FUN_0040b430("Box16");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box16");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(int *)(in_ECX + 300) == 3);
  puVar6 = (undefined4 *)FUN_0040b430("Box17");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box17");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(int *)(in_ECX + 300) == 0);
  puVar6 = (undefined4 *)FUN_0040b430("Box18");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box18");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(int *)(in_ECX + 300) == 1);
  puVar6 = (undefined4 *)FUN_0040b430("Box19");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box19");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_1c = (float)(uint)(*(int *)(in_ECX + 300) == 2);
  puVar6 = (undefined4 *)FUN_0040b430("Box20");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Box20");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,local_1c);
  }
  local_20 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0x11c);
  local_1c = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0x120);
  if (*(char *)(in_ECX + 0x10d) != '\0') {
    if (*(char *)(in_ECX + 0x74) == '\0') {
      FUN_0040a030(&local_20,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_20,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_20,&DAT_00c7b640,&DAT_00c7b640);
  }
  if (local_11 == '\0') {
    if (*(int *)(in_ECX + 0x38) == 0) {
      pfVar7 = (float *)0x0;
    }
    else {
      pfVar7 = (float *)FUN_0040ace0("BackButton");
    }
    local_1c = pfVar7[1] + local_1c;
    local_20 = *pfVar7 + local_20;
    FUN_0095af30(DAT_00bf9444,0xf,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,
                 local_20,local_1c,DAT_00c3793c,DAT_00c37940);
  }
  return;
}

