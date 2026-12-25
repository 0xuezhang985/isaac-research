/* Static decompiler output; not original source. Address 0x009c0960 */

undefined4 FUN_009c0960(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  undefined4 in_XMM0_Da;
  float fVar4;
  undefined4 in_XMM0_Db;
  undefined8 uVar5;
  
  iVar2 = *(int *)(in_ECX + 4);
  FUN_00a68490();
  FUN_00aefe20();
  fVar4 = (float)(double)CONCAT44(in_XMM0_Db,in_XMM0_Da) / 100.0;
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  if (1.0 <= fVar4) {
    fVar4 = 1.0;
  }
  if (iVar2 < 3) {
    fVar4 = fVar4 * 0.4 + 0.0;
  }
  else {
    fVar4 = 0.4 - fVar4 * 0.4;
  }
  *(float *)(in_ECX + 0x140) = fVar4;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 1) {
    FUN_009c12d0();
    goto LAB_009c0ba9;
  }
  if (iVar2 != 2) {
    if ((iVar2 == 3) && (cVar3 = FUN_009c14c0(), cVar3 != '\0')) {
      return 1;
    }
    goto LAB_009c0ba9;
  }
  if ((char)param_1 == '\0') goto LAB_009c0ba9;
  if ((*(int *)(in_ECX + 0xc) < 0) ||
     ((*(int *)(in_ECX + 0x88) - *(int *)(in_ECX + 0x84)) / 0x30 <= *(int *)(in_ECX + 0xc))) {
LAB_009c0ad6:
    if (*(int *)(in_ECX + 0xa8) != -1) {
      param_1 = 0xf;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&param_1,0,0);
      if ((cVar3 != '\0') && (*(int *)(in_ECX + 4) < 3)) {
        *(undefined4 *)(in_ECX + 0x18) = 0xfefefefe;
        if (*(code **)(in_ECX + 0xa0) != (code *)0x0) {
          (**(code **)(in_ECX + 0xa0))(in_ECX + 0xa8,*(undefined4 *)(in_ECX + 0xa4));
        }
        FUN_009c1260(3);
      }
    }
  }
  else {
    param_1 = 0xe;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&param_1,0,0);
    if (cVar3 == '\0') goto LAB_009c0ad6;
    FUN_009c1200(*(int *)(in_ECX + 0x84) + 8 + *(int *)(in_ECX + 0xc) * 0x30,0);
  }
  param_1 = 0x16;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&param_1,0,0);
  if (cVar3 == '\0') {
    param_1 = 0x17;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&param_1,0,0);
    if (cVar3 != '\0') {
      FUN_009c2210(1);
    }
  }
  else {
    FUN_009c2210(0xffffffff);
  }
LAB_009c0ba9:
  puVar1 = (undefined4 *)(in_ECX + 0x18);
  if ((*(int *)(in_ECX + 0x18) != -0x1010102) &&
     (((uVar5 = FUN_009c07f0(), (int)((ulonglong)uVar5 >> 0x20) != 0 ||
       (*(uint *)(in_ECX + 0x54) <= (uint)uVar5)) && (*(int *)(in_ECX + 4) < 3)))) {
    uVar5 = FUN_009c07f0();
    if (((int)((ulonglong)uVar5 >> 0x20) == 0) && ((uint)uVar5 < *(uint *)(in_ECX + 0x54))) {
      *puVar1 = *puVar1;
    }
    else {
      *puVar1 = 0xfefefefe;
      if (*(code **)(in_ECX + 0xa0) != (code *)0x0) {
        (**(code **)(in_ECX + 0xa0))(puVar1,*(undefined4 *)(in_ECX + 0xa4));
      }
      FUN_009c1260(3);
    }
  }
  if (*(code **)(in_ECX + 0x90) != (code *)0x0) {
    (**(code **)(in_ECX + 0x90))(in_ECX,*(undefined4 *)(in_ECX + 0x94));
  }
  return 0;
}

