/* Static decompiler output; not original source. Address 0x00856ba0 */

undefined4 * FUN_00856ba0(undefined4 *param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  void *pvVar5;
  int in_EDX;
  size_t sVar6;
  int *piVar7;
  int *piVar8;
  
  if (in_ECX != in_EDX) {
    piVar8 = (int *)(in_ECX + 0x28);
    piVar7 = param_1 + 8;
    iVar3 = (in_ECX - (int)param_1) + -0x20;
    do {
      puVar4 = (undefined4 *)(iVar3 + (int)piVar7);
      if (param_1 != puVar4) {
        if (0xf < (uint)piVar8[-5]) {
          puVar4 = (undefined4 *)*puVar4;
        }
        FUN_0040ccd0(puVar4,piVar8[-6]);
      }
      if (piVar7 != piVar8 + -2) {
        pvVar2 = (void *)piVar8[-4];
        pvVar5 = (void *)piVar7[-2];
        sVar6 = piVar8[-3] - (int)pvVar2;
        if ((uint)(*piVar7 - (int)pvVar5 >> 2) < (uint)((int)sVar6 >> 2)) {
          FUN_006a0d30((int)sVar6 >> 2);
          pvVar5 = (void *)piVar7[-2];
        }
        memmove(pvVar5,pvVar2,sVar6);
        piVar7[-1] = (int)pvVar5 + sVar6;
      }
      piVar1 = piVar7 + 1;
      if (piVar1 != piVar8 + -1) {
        pvVar2 = (void *)piVar8[-1];
        sVar6 = *piVar8 - (int)pvVar2;
        pvVar5 = (void *)*piVar1;
        if ((uint)(piVar7[3] - (int)pvVar5 >> 2) < (uint)((int)sVar6 >> 2)) {
          FUN_006a0d30((int)sVar6 >> 2);
          pvVar5 = (void *)*piVar1;
        }
        memmove(pvVar5,pvVar2,sVar6);
        piVar7[2] = (int)pvVar5 + sVar6;
      }
      piVar1 = piVar7 + 4;
      if (piVar1 != piVar8 + 2) {
        pvVar2 = (void *)piVar8[2];
        sVar6 = piVar8[3] - (int)pvVar2;
        pvVar5 = (void *)*piVar1;
        if ((uint)(piVar7[6] - (int)pvVar5 >> 2) < (uint)((int)sVar6 >> 2)) {
          FUN_006a0d30((int)sVar6 >> 2);
          pvVar5 = (void *)*piVar1;
        }
        memmove(pvVar5,pvVar2,sVar6);
        piVar7[5] = (int)pvVar5 + sVar6;
      }
      piVar1 = piVar7 + 7;
      if (piVar1 != piVar8 + 5) {
        pvVar2 = (void *)piVar8[5];
        sVar6 = piVar8[6] - (int)pvVar2;
        pvVar5 = (void *)*piVar1;
        if ((uint)(piVar7[9] - (int)pvVar5 >> 2) < (uint)((int)sVar6 >> 2)) {
          FUN_006a0d30((int)sVar6 >> 2);
          pvVar5 = (void *)*piVar1;
        }
        memmove(pvVar5,pvVar2,sVar6);
        piVar7[8] = (int)pvVar5 + sVar6;
      }
      piVar1 = piVar7 + 10;
      if (piVar1 != piVar8 + 8) {
        pvVar2 = (void *)piVar8[8];
        sVar6 = piVar8[9] - (int)pvVar2;
        pvVar5 = (void *)*piVar1;
        if ((uint)(piVar7[0xc] - (int)pvVar5 >> 2) < (uint)((int)sVar6 >> 2)) {
          FUN_006a0d30((int)sVar6 >> 2);
          pvVar5 = (void *)*piVar1;
        }
        memmove(pvVar5,pvVar2,sVar6);
        piVar7[0xb] = (int)pvVar5 + sVar6;
      }
      piVar1 = piVar7 + 0xd;
      if (piVar1 != piVar8 + 0xb) {
        pvVar2 = (void *)piVar8[0xb];
        sVar6 = piVar8[0xc] - (int)pvVar2;
        pvVar5 = (void *)*piVar1;
        if ((uint)(piVar7[0xf] - (int)pvVar5 >> 2) < (uint)((int)sVar6 >> 2)) {
          FUN_006a0d30((int)sVar6 >> 2);
          pvVar5 = (void *)*piVar1;
        }
        memmove(pvVar5,pvVar2,sVar6);
        piVar7[0xe] = (int)pvVar5 + sVar6;
      }
      piVar7[0x10] = piVar8[0xe];
      param_1 = param_1 + 0x1a;
      piVar1 = piVar8 + 0xf;
      piVar8 = piVar8 + 0x1a;
      piVar7[0x11] = *piVar1;
      piVar7 = piVar7 + 0x1a;
    } while (iVar3 + (int)piVar7 != in_EDX);
    return param_1;
  }
  return param_1;
}

