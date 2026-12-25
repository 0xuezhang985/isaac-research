/* Static decompiler output; not original source. Address 0x008f92b0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x008f9952) */
/* WARNING: Removing unreachable block (ram,0x008f98c2) */
/* WARNING: Removing unreachable block (ram,0x008f9960) */
/* WARNING: Removing unreachable block (ram,0x008f9970) */
/* WARNING: Removing unreachable block (ram,0x008f9976) */

void FUN_008f92b0(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  char *in_ECX;
  uint *puVar13;
  uint uStack_10080;
  int iStack_10078;
  undefined1 auStack_10074 [24];
  undefined4 *puStack_1005c;
  undefined4 *puStack_10058;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07b08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00413b90(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  puVar4 = (undefined4 *)FUN_00416510(0x30);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[4] = 0;
  puVar4[5] = 1;
  puVar4[6] = 0;
  puVar4[8] = 0;
  pcVar5 = "metadata";
  do {
    pcVar7 = pcVar5;
    pcVar5 = pcVar7 + 1;
  } while (*pcVar5 != '\0');
  *puVar4 = "metadata";
  puVar4[2] = pcVar7 + -0xb76e9f;
  if (puStack_1005c == (undefined4 *)0x0) {
    puVar4[10] = 0;
    puStack_1005c = puVar4;
  }
  else {
    puVar4[10] = puStack_10058;
    *(undefined4 **)((int)puStack_10058 + 0x2c) = puVar4;
  }
  puVar4[4] = auStack_10074;
  puVar4[0xb] = 0;
  puStack_10058 = puVar4;
  puVar6 = (undefined4 *)FUN_00416510(0x30);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar6[5] = 1;
  puVar6[6] = 0;
  puVar6[8] = 0;
  pcVar5 = "name";
  do {
    pcVar7 = pcVar5;
    pcVar5 = pcVar7 + 1;
  } while (*pcVar5 != '\0');
  *puVar6 = &DAT_00b1c13c;
  puVar6[2] = pcVar7 + -0xb1c13b;
  pcVar5 = in_ECX + 0x18;
  if (0xf < *(uint *)(in_ECX + 0x2c)) {
    pcVar5 = *(char **)pcVar5;
  }
  cVar2 = *pcVar5;
  pcVar7 = pcVar5;
  while (cVar2 != '\0') {
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar7;
  }
  puVar6[1] = pcVar5;
  puVar6[3] = (int)pcVar7 - (int)pcVar5;
  if (puVar4[6] == 0) {
    puVar6[10] = 0;
    puVar4[6] = puVar6;
  }
  else {
    puVar6[10] = puVar4[7];
    *(undefined4 **)(puVar4[7] + 0x2c) = puVar6;
  }
  puVar4[7] = puVar6;
  puVar6[4] = puVar4;
  puVar6[0xb] = 0;
  puVar6 = (undefined4 *)FUN_00416510(0x30);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar6[5] = 1;
  puVar6[6] = 0;
  puVar6[8] = 0;
  pcVar5 = "directory";
  do {
    pcVar7 = pcVar5;
    pcVar5 = pcVar7 + 1;
  } while (*pcVar5 != '\0');
  *puVar6 = "directory";
  puVar6[2] = pcVar7 + -0xb76e93;
  pcVar5 = in_ECX;
  if (0xf < *(uint *)(in_ECX + 0x14)) {
    pcVar5 = *(char **)in_ECX;
  }
  cVar2 = *pcVar5;
  pcVar7 = pcVar5;
  while (cVar2 != '\0') {
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar7;
  }
  puVar6[1] = pcVar5;
  puVar6[3] = (int)pcVar7 - (int)pcVar5;
  if (puVar4[6] == 0) {
    puVar6[10] = 0;
    puVar4[6] = puVar6;
  }
  else {
    puVar6[10] = puVar4[7];
    *(undefined4 **)(puVar4[7] + 0x2c) = puVar6;
  }
  puVar4[7] = puVar6;
  puVar6[4] = puVar4;
  puVar6[0xb] = 0;
  puVar6 = (undefined4 *)FUN_00416510(0x30);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar6[5] = 1;
  puVar6[6] = 0;
  puVar6[8] = 0;
  pcVar5 = "description";
  do {
    pcVar7 = pcVar5;
    pcVar5 = pcVar7 + 1;
  } while (*pcVar5 != '\0');
  *puVar6 = "description";
  puVar6[2] = pcVar7 + -0xb698bb;
  pcVar5 = in_ECX + 0xa8;
  if (0xf < *(uint *)(in_ECX + 0xbc)) {
    pcVar5 = *(char **)pcVar5;
  }
  cVar2 = *pcVar5;
  pcVar7 = pcVar5;
  while (cVar2 != '\0') {
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar7;
  }
  puVar6[1] = pcVar5;
  puVar6[3] = (int)pcVar7 - (int)pcVar5;
  if (puVar4[6] == 0) {
    puVar6[10] = 0;
    puVar4[6] = puVar6;
  }
  else {
    puVar6[10] = puVar4[7];
    *(undefined4 **)(puVar4[7] + 0x2c) = puVar6;
  }
  puVar4[7] = puVar6;
  puVar6[4] = puVar4;
  puVar6[0xb] = 0;
  puVar6 = (undefined4 *)FUN_00416510(0x30);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar6[5] = 1;
  puVar6[6] = 0;
  puVar6[8] = 0;
  pcVar5 = "version";
  do {
    pcVar7 = pcVar5;
    pcVar5 = pcVar7 + 1;
  } while (*pcVar5 != '\0');
  *puVar6 = "version";
  puVar6[2] = pcVar7 + -0xb66b53;
  pcVar5 = in_ECX + 0x78;
  if (0xf < *(uint *)(in_ECX + 0x8c)) {
    pcVar5 = *(char **)pcVar5;
  }
  cVar2 = *pcVar5;
  pcVar7 = pcVar5;
  while (cVar2 != '\0') {
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar7;
  }
  puVar6[1] = pcVar5;
  puVar6[3] = (int)pcVar7 - (int)pcVar5;
  if (puVar4[6] == 0) {
    puVar6[10] = 0;
    puVar4[6] = puVar6;
  }
  else {
    puVar6[10] = puVar4[7];
    *(undefined4 **)(puVar4[7] + 0x2c) = puVar6;
  }
  puVar4[7] = puVar6;
  puVar6[4] = puVar4;
  puVar6[0xb] = 0;
  puVar6 = (undefined4 *)FUN_00416510(0x30);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar6[5] = 1;
  puVar6[6] = 0;
  puVar6[8] = 0;
  pcVar5 = "visibility";
  do {
    pcVar7 = pcVar5;
    pcVar5 = pcVar7 + 1;
  } while (*pcVar5 != '\0');
  *puVar6 = "visibility";
  puVar6[2] = pcVar7 + -0xb76e87;
  pcVar5 = in_ECX + 0xc0;
  if (0xf < *(uint *)(in_ECX + 0xd4)) {
    pcVar5 = *(char **)pcVar5;
  }
  cVar2 = *pcVar5;
  pcVar7 = pcVar5;
  while (cVar2 != '\0') {
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar7;
  }
  puVar6[1] = pcVar5;
  puVar6[3] = (int)pcVar7 - (int)pcVar5;
  if (puVar4[6] == 0) {
    puVar6[10] = 0;
    puVar4[6] = puVar6;
  }
  else {
    puVar6[10] = puVar4[7];
    *(undefined4 **)(puVar4[7] + 0x2c) = puVar6;
  }
  puVar4[7] = puVar6;
  puVar6[4] = puVar4;
  puVar6[0xb] = 0;
  uStack_10080 = 0;
  iVar9 = *(int *)(in_ECX + 0xdc) - *(int *)(in_ECX + 0xd8) >> 0x1f;
  if ((*(int *)(in_ECX + 0xdc) - *(int *)(in_ECX + 0xd8)) / 0x18 + iVar9 != iVar9) {
    iStack_10078 = 0;
    do {
      puVar6 = (undefined4 *)FUN_00416510(0x30);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[4] = 0;
      puVar6[5] = 1;
      puVar6[6] = 0;
      puVar6[8] = 0;
      pcVar5 = "tag";
      do {
        pcVar7 = pcVar5;
        pcVar5 = pcVar7 + 1;
      } while (*pcVar5 != '\0');
      *puVar6 = &DAT_00b6e3b4;
      puVar6[2] = pcVar7 + -0xb6e3b3;
      puVar8 = (undefined4 *)FUN_00416510(0x1c);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[4] = 0;
      pcVar5 = "id";
      do {
        pcVar7 = pcVar5;
        pcVar5 = pcVar7 + 1;
      } while (*pcVar5 != '\0');
      *puVar8 = &DAT_00b1bff0;
      puVar8[2] = pcVar7 + -0xb1bfef;
      pcVar5 = (char *)(*(int *)(in_ECX + 0xd8) + iStack_10078);
      if (0xf < *(uint *)(pcVar5 + 0x14)) {
        pcVar5 = *(char **)pcVar5;
      }
      cVar2 = *pcVar5;
      pcVar7 = pcVar5;
      while (cVar2 != '\0') {
        pcVar7 = pcVar7 + 1;
        cVar2 = *pcVar7;
      }
      puVar8[1] = pcVar5;
      puVar8[3] = (int)pcVar7 - (int)pcVar5;
      if (puVar6[8] == 0) {
        puVar8[5] = 0;
        puVar6[8] = puVar8;
      }
      else {
        puVar8[5] = puVar6[9];
        *(undefined4 **)(puVar6[9] + 0x18) = puVar8;
      }
      puVar6[9] = puVar8;
      puVar8[4] = puVar6;
      puVar8[6] = 0;
      if (puVar4[6] == 0) {
        puVar6[10] = 0;
        puVar4[6] = puVar6;
      }
      else {
        puVar6[10] = puVar4[7];
        *(undefined4 **)(puVar4[7] + 0x2c) = puVar6;
      }
      iStack_10078 = iStack_10078 + 0x18;
      puVar4[7] = puVar6;
      puVar6[4] = puVar4;
      puVar6[0xb] = 0;
      uStack_10080 = uStack_10080 + 1;
    } while (uStack_10080 < (uint)((*(int *)(in_ECX + 0xdc) - *(int *)(in_ECX + 0xd8)) / 0x18));
  }
  iVar9 = FUN_00a0f4e0();
  puVar10 = (undefined1 *)FUN_00836a90(0,0);
  *puVar10 = 0;
  pcVar5 = &DAT_00c72e28;
  do {
    pcVar7 = pcVar5;
    pcVar5 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  FUN_0040ccd0(&DAT_00c72e28,pcVar7 + -0xc72e28);
  local_8 = CONCAT31(local_8._1_3_,1);
  pcVar5 = in_ECX + 0x10;
  if (0xf < *(uint *)(in_ECX + 0x14)) {
    in_ECX = *(char **)in_ECX;
  }
  FUN_004997f0(in_ECX,*(undefined4 *)pcVar5);
  iVar11 = FUN_00a5a7a0(0,0);
  piVar12 = (int *)FUN_00a25090(iVar11,0);
  if (iVar11 != 0) {
    FUN_00aef15c(iVar11,1);
  }
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 0x1c))(iVar9,1,(int)puVar10 - iVar9);
    (**(code **)*piVar12)(1);
  }
  if (iVar9 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar13 = &DAT_00c7f618;
    }
    else {
      puVar13 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar3 = *(uint *)(iVar9 + -4);
    uVar1 = *puVar13;
    *puVar13 = *puVar13 - uVar3;
    puVar13[1] = puVar13[1] - (uint)(uVar1 < uVar3);
    free((void *)(iVar9 + -4));
  }
  local_8 = 3;
  FUN_00414730();
  ExceptionList = local_10;
  return;
}

