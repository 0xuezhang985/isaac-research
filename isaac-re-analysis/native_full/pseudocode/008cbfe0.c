/* Static decompiler output; not original source. Address 0x008cbfe0 */

void FUN_008cbfe0(void)

{
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  float fVar5;
  float local_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  FUN_008cca10();
  uVar1 = extraout_ECX;
  if (*(char *)(in_ECX + 0x109) != '\0') {
    FUN_00409030();
    FUN_00409030();
    uVar1 = extraout_ECX_00;
  }
  if (*(char *)(in_ECX + 0x7d4) == '\0') {
    fVar5 = *(float *)(in_ECX + 0x7e8) - 0.1;
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    *(float *)(in_ECX + 0x7e8) = fVar5;
    if ((fVar5 == 0.0) && (*(int *)(in_ECX + 0x7ec) != 0)) {
      FUN_0098ae20(*(int *)(in_ECX + 0x7ec),uVar1);
      fVar5 = *(float *)(in_ECX + 0x7e8);
      *(undefined4 *)(in_ECX + 0x7ec) = 0;
    }
  }
  else {
    fVar5 = *(float *)(in_ECX + 0x7e8) + 0.1;
    if (1.0 <= fVar5) {
      fVar5 = 1.0;
    }
    *(float *)(in_ECX + 0x7e8) = fVar5;
  }
  if (fVar5 == 1.0) {
    if (*(char *)(in_ECX + 0x7e4) == '\0') {
      FUN_008ccc70();
    }
    else {
      FUN_008cd3f0();
    }
  }
  iVar3 = 0;
  puVar4 = (undefined8 *)(in_ECX + 0x1dc);
  do {
    FUN_008cd670(iVar3);
    if (*(char *)((int)puVar4 + 0x41) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    iVar2 = *(int *)(puVar4 + 10);
    if (*(char *)((int)puVar4 + 0x4c) == '\0') {
      if (0 < iVar2) {
        iVar2 = iVar2 + -1;
        goto LAB_008cc0eb;
      }
    }
    else if (iVar2 < 7) {
      iVar2 = iVar2 + 1;
LAB_008cc0eb:
      *(int *)(puVar4 + 10) = iVar2;
    }
    uStack_24 = 0x3f800000;
    local_10 = 0;
    uStack_c = 0;
    local_8 = 0;
    local_30 = (float)(iVar2 * 0xe + 0x9d) * 0.003921569;
    if ((float *)(puVar4 + -4) != &local_30) {
      *(undefined4 *)(puVar4 + -2) = 0;
      *(undefined4 *)((int)puVar4 + -0xc) = 0;
      *(undefined4 *)(puVar4 + -1) = 0;
      *(undefined4 *)((int)puVar4 + -4) = 0;
      *(float *)(puVar4 + -4) = local_30;
      *(float *)((int)puVar4 + -0x1c) = local_30;
      *(float *)(puVar4 + -3) = local_30;
      *(undefined4 *)((int)puVar4 + -0x14) = 0x3f800000;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
    }
    iVar2 = *(int *)((int)puVar4 + 0x54);
    if (*(char *)((int)puVar4 + 0x4d) == '\0') {
      if (0 < iVar2) {
        iVar2 = iVar2 + -1;
        goto LAB_008cc176;
      }
    }
    else if (iVar2 < 7) {
      iVar2 = iVar2 + 1;
LAB_008cc176:
      *(int *)((int)puVar4 + 0x54) = iVar2;
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 0x24;
    fStack_2c = local_30;
    fStack_28 = local_30;
    if (5 < iVar3) {
      FUN_008cc5e0();
      return;
    }
  } while( true );
}

