/* Static decompiler output; not original source. Address 0x006a98b0 */

void FUN_006a98b0(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  uVar5 = *(undefined4 *)(in_ECX + 0x2c);
  uVar4 = *(undefined4 *)(in_ECX + 0x28);
  iVar3 = FUN_00694fb0(uVar4,uVar5,*(undefined4 *)(in_ECX + 0x30));
  if (iVar3 != 0) {
    FUN_0069ba90(iVar3);
    uVar5 = *(undefined4 *)(in_ECX + 0x2c);
    uVar4 = *(undefined4 *)(in_ECX + 0x28);
  }
  iVar3 = FUN_00694fb0(uVar4,uVar5,*(undefined4 *)(in_ECX + 0x30));
  *(int *)(in_ECX + 0x330) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 0x370) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x374) = DAT_00c3793c;
    *(undefined4 *)(in_ECX + 0x378) = DAT_00c37940;
    *(undefined4 *)(in_ECX + 0x15c) = 0x3c800000;
    *(undefined4 *)(in_ECX + 0x388) = 0;
    *(undefined4 *)(in_ECX + 900) = 0;
    *(undefined4 *)(in_ECX + 0x37c) = 0;
    *(undefined4 *)(in_ECX + 0x17c) = *(undefined4 *)(in_ECX + 0x178);
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 *)(in_ECX + 0x368) = 0x3f800000;
    FUN_00a112c0(1,"config for entity %d.%d is missing\n",uVar4,uVar5);
    return;
  }
  *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)(in_ECX + 0x388) = *(undefined4 *)(iVar3 + 0x28);
  *(undefined4 *)(in_ECX + 0x37c) = *(undefined4 *)(iVar3 + 0x44);
  fVar1 = *(float *)(iVar3 + 0x54);
  fVar7 = *(float *)(iVar3 + 0x50);
  if (0.001 < fVar1) {
    fVar6 = (float)*DAT_00c71678;
    if (10.0 <= fVar6) {
      fVar6 = 10.0;
    }
    if (*DAT_00c71678 < 5) {
      fVar7 = fVar6 * 1.0 * fVar1 + fVar7;
    }
    else {
      fVar7 = fVar6 * 0.8 * fVar1 + fVar7;
    }
  }
  *(float *)(in_ECX + 900) = fVar7;
  *(undefined4 *)(in_ECX + 0x370) = 0;
  *(undefined4 *)(in_ECX + 0x374) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x378) = DAT_00c7b644;
  FUN_006ac2a0(*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x3c),
               *(undefined4 *)(iVar3 + 0x40),*(undefined4 *)(iVar3 + 0x48));
  *(undefined4 *)(in_ECX + 0x368) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x4c);
  if (*(int *)(*(int *)(in_ECX + 0x330) + 0xc4) == 0) {
    *(uint *)(in_ECX + 0x184) =
         (-(uint)(*(int *)(in_ECX + 0x17c) - *(int *)(in_ECX + 0x178) >> 3 != 0) & 2) + 3;
    return;
  }
  cVar2 = FUN_0040cae0(&DAT_00b671d0,4);
  if (cVar2 != '\0') {
    *(undefined4 *)(in_ECX + 0x184) = 0;
    return;
  }
  cVar2 = FUN_0040cae0("walls",5);
  if (cVar2 != '\0') {
    *(undefined4 *)(in_ECX + 0x184) = 3;
    return;
  }
  cVar2 = FUN_0040cae0("ground",6);
  if (cVar2 != '\0') {
    *(undefined4 *)(in_ECX + 0x184) = 5;
    return;
  }
  cVar2 = FUN_0040cae0("nopits",6);
  if (cVar2 != '\0') {
    *(undefined4 *)(in_ECX + 0x184) = 6;
    return;
  }
  FUN_00a112c0(0x10,"Invalid grid collision class for entity config %d.%d.%d",
               *(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),
               *(undefined4 *)(in_ECX + 0x30));
  return;
}

