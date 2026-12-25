/* Static decompiler output; not original source. Address 0x00631050 */

void FUN_00631050(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(char *)(in_ECX + 0xd77) != '\0') {
    *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(in_ECX + 0xd90);
    *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0xd94);
    *(float *)(in_ECX + 0x360) = DAT_00c7b640;
    *(float *)(in_ECX + 0x364) = DAT_00c7b644;
    return;
  }
  cVar3 = FUN_00771550(0x6d,0);
  if (cVar3 == '\0') {
    if ((*(float *)(in_ECX + 0xd90) == DAT_00c7b640) && (*(float *)(in_ECX + 0xd94) == DAT_00c7b644)
       ) {
      iVar7 = *(int *)(in_ECX + 0x5f8);
    }
    else {
      FUN_006348d0();
      iVar7 = -1;
    }
    iVar5 = *(int *)(in_ECX + 0x410);
    if (*(int *)(in_ECX + 0x3bc) != 0) {
      iVar5 = *(int *)(in_ECX + 0x3bc);
    }
    if (iVar7 == -1) {
      iVar7 = 0;
      *(undefined4 *)(in_ECX + 0x5f8) = 0;
      if (3 < param_1) {
        iVar6 = (param_1 - 4U >> 2) + 1;
        iVar7 = iVar6 * 4;
        puVar4 = (undefined4 *)(in_ECX + 0x424);
        do {
          uVar1 = *(undefined4 *)(iVar5 + 0x340);
          puVar4[-3] = *(undefined4 *)(iVar5 + 0x33c);
          puVar4[-2] = uVar1;
          uVar1 = *(undefined4 *)(iVar5 + 0x340);
          puVar4[-1] = *(undefined4 *)(iVar5 + 0x33c);
          *puVar4 = uVar1;
          uVar1 = *(undefined4 *)(iVar5 + 0x340);
          puVar4[1] = *(undefined4 *)(iVar5 + 0x33c);
          puVar4[2] = uVar1;
          uVar1 = *(undefined4 *)(iVar5 + 0x340);
          puVar4[3] = *(undefined4 *)(iVar5 + 0x33c);
          puVar4[4] = uVar1;
          iVar6 = iVar6 + -1;
          puVar4 = puVar4 + 8;
        } while (iVar6 != 0);
      }
      if (iVar7 < param_1) {
        iVar6 = param_1 - iVar7;
        puVar4 = (undefined4 *)(in_ECX + 0x418 + iVar7 * 8);
        do {
          uVar1 = *(undefined4 *)(iVar5 + 0x340);
          *puVar4 = *(undefined4 *)(iVar5 + 0x33c);
          puVar4[1] = uVar1;
          iVar6 = iVar6 + -1;
          puVar4 = puVar4 + 2;
        } while (iVar6 != 0);
      }
    }
    else {
      iVar7 = (iVar7 + 1) % param_1;
      *(int *)(in_ECX + 0x5f8) = iVar7;
      uVar1 = *(undefined4 *)(iVar5 + 0x340);
      *(undefined4 *)(in_ECX + 0x418 + iVar7 * 8) = *(undefined4 *)(iVar5 + 0x33c);
      *(undefined4 *)(in_ECX + 0x41c + iVar7 * 8) = uVar1;
    }
    iVar7 = in_ECX + ((*(int *)(in_ECX + 0x5f8) + 1) % param_1) * 8;
    if (*(int *)(in_ECX + 0x2c) == 0x83) {
      fVar2 = *(float *)(iVar7 + 0x41c);
      *(float *)(in_ECX + 0x360) = (*(float *)(iVar7 + 0x418) - *(float *)(in_ECX + 0x33c)) * 0.5;
      *(float *)(in_ECX + 0x364) = (fVar2 - *(float *)(in_ECX + 0x340)) * 0.5;
    }
    else {
      fVar2 = *(float *)(iVar7 + 0x41c);
      *(float *)(in_ECX + 0x360) =
           (*(float *)(iVar7 + 0x418) - *(float *)(in_ECX + 0x33c)) * 0.1 +
           *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (fVar2 - *(float *)(in_ECX + 0x340)) * 0.1 + *(float *)(in_ECX + 0x364);
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
    return;
  }
  FUN_00631850();
  return;
}

