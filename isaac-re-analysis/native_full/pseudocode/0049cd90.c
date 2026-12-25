/* Static decompiler output; not original source. Address 0x0049cd90 */

void FUN_0049cd90(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int in_ECX;
  uint uVar8;
  float fVar9;
  float fVar10;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0xba0) != -1000) {
    iVar4 = FUN_006be840();
    iVar5 = *(int *)(in_ECX + 0xba0);
    local_8 = *(float *)(iVar4 + 0x33c);
    local_c = *(float *)(iVar4 + 0x340);
    if (iVar5 < 0) {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0xb,0x3f800000,2,0,0x3f800000);
        local_8 = local_8 - *(float *)(in_ECX + 0x33c);
        local_c = local_c - *(float *)(in_ECX + 0x340);
        fVar9 = local_8 * local_8 + local_c * local_c;
        FUN_00435a50();
        if (0.0 < fVar9) {
          local_8 = local_8 * (1.0 / fVar9);
          local_c = local_c * (1.0 / fVar9);
        }
        uVar8 = 0xfffffffe;
        do {
          fVar10 = (float)(int)uVar8 * 22.0 * 0.017453292;
          local_10 = fVar10;
          FUN_0041d540();
          fVar9 = local_10;
          local_14 = fVar10;
          FUN_0041d520();
          local_18 = 1.0 - (float)(int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) * 0.2;
          local_1c = (local_8 * local_14 - local_c * fVar9) * 8.0 * local_18;
          local_18 = (local_8 * fVar9 + local_c * local_14) * 8.0 * local_18;
          FUN_004d8b50(&local_1c,0xc1000000);
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 3);
        iVar5 = FUN_0040b220(1);
        if (*(char *)(iVar5 + 0x32) == '\0') {
          local_c = -6.0;
        }
        else {
          local_c = 6.0;
        }
        uVar6 = FUN_006eef60();
        piVar7 = (int *)FUN_00428b20(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,3,uVar6);
        (**(code **)(*piVar7 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
        piVar7[0x37] = (int)local_c;
        piVar7[0x38] = -0x3dc00000;
        piVar7[0xd6] = 0x41200000;
        FUN_004564b0(in_ECX);
      }
      cVar3 = FUN_0040add0(&DAT_00b1d560);
      if (cVar3 != '\0') {
        iVar5 = FUN_0040b220(1);
        *(undefined1 *)(iVar5 + 0x32) = 0;
      }
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        if (*(int *)(in_ECX + 0xb64) == 4) {
          FUN_0040a940("HeadCharge",0);
          if (*(int *)(in_ECX + 0x9c) != 0) {
            FUN_00408e00();
            *(undefined4 *)(in_ECX + 0xba0) = 0x5a;
            return;
          }
        }
        else {
          FUN_0040a940("HeadIdle",0);
        }
        *(undefined4 *)(in_ECX + 0xba0) = 0x5a;
        return;
      }
    }
    else if (iVar5 == 0) {
      uVar8 = FUN_006eef60();
      if (uVar8 % 0x28 == 0) {
        *(undefined4 *)(in_ECX + 0xba0) = 0xffffffff;
        FUN_0040a940("HeadAttack",0);
        bVar1 = local_8 != *(float *)(in_ECX + 0x33c);
        bVar2 = *(float *)(in_ECX + 0x33c) <= local_8;
        iVar5 = FUN_0040b220(1);
        *(bool *)(iVar5 + 0x32) = bVar2 && bVar1;
        return;
      }
    }
    else {
      iVar5 = ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) + iVar5;
      iVar4 = 0;
      if (0 < iVar5) {
        iVar4 = iVar5;
      }
      *(int *)(in_ECX + 0xba0) = iVar4;
    }
  }
  return;
}

