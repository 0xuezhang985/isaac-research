/* Static decompiler output; not original source. Address 0x00a953b0 */

undefined4 FUN_00a953b0(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  void *pvVar5;
  undefined4 uVar6;
  int in_ECX;
  code *pcVar7;
  uint in_EDX;
  int iVar8;
  
  if (in_ECX != 0) {
    pcVar7 = *(code **)(in_ECX + 0x20);
    *(undefined4 *)(in_ECX + 0x18) = 0;
    if (pcVar7 == (code *)0x0) {
      *(undefined4 *)(in_ECX + 0x28) = 0;
      pcVar7 = FUN_00aadd90;
      *(code **)(in_ECX + 0x20) = FUN_00aadd90;
    }
    if (*(int *)(in_ECX + 0x24) == 0) {
      *(code **)(in_ECX + 0x24) = FUN_00aaddb0;
    }
    uVar2 = 6;
    if (in_EDX != 0xffffffff) {
      uVar2 = in_EDX;
    }
    iVar8 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
    if ((((param_3 - 1U < 9) && (param_1 == 8)) && (iVar8 - 9U < 7)) &&
       ((uVar2 < 10 && (param_4 < 3)))) {
      if (pcVar7 == FUN_00aadd90) {
        piVar3 = calloc(1,0x16b8);
      }
      else {
        piVar3 = (int *)(*pcVar7)(*(undefined4 *)(in_ECX + 0x28));
      }
      if (piVar3 != (int *)0x0) {
        *(int **)(in_ECX + 0x1c) = piVar3;
        piVar3[6] = param_2 >> 0x1f;
        sVar4 = 1 << ((byte)iVar8 & 0x1f);
        piVar3[9] = sVar4;
        piVar3[10] = iVar8;
        piVar3[0xb] = sVar4 - 1;
        piVar3[0x12] = param_3 + 7;
        iVar8 = 1 << ((byte)(param_3 + 7) & 0x1f);
        piVar3[0x11] = iVar8;
        piVar3[0x13] = iVar8 + -1;
        *piVar3 = in_ECX;
        piVar3[0x14] = (param_3 + 9U) / 3;
        if (*(code **)(in_ECX + 0x20) == FUN_00aadd90) {
          pvVar5 = calloc(sVar4,2);
        }
        else {
          pvVar5 = (void *)(**(code **)(in_ECX + 0x20))(*(undefined4 *)(in_ECX + 0x28));
        }
        piVar3[0xc] = (int)pvVar5;
        if (*(code **)(in_ECX + 0x20) == FUN_00aadd90) {
          pvVar5 = calloc(piVar3[9],2);
        }
        else {
          pvVar5 = (void *)(**(code **)(in_ECX + 0x20))(*(undefined4 *)(in_ECX + 0x28));
        }
        piVar3[0xe] = (int)pvVar5;
        if (*(code **)(in_ECX + 0x20) == FUN_00aadd90) {
          pvVar5 = calloc(piVar3[0x11],2);
        }
        else {
          pvVar5 = (void *)(**(code **)(in_ECX + 0x20))(*(undefined4 *)(in_ECX + 0x28));
        }
        piVar3[0xf] = (int)pvVar5;
        sVar4 = 1 << ((char)param_3 + 6U & 0x1f);
        piVar3[0x5a5] = sVar4;
        if (*(code **)(in_ECX + 0x20) == FUN_00aadd90) {
          pvVar5 = calloc(sVar4,4);
        }
        else {
          pvVar5 = (void *)(**(code **)(in_ECX + 0x20))(*(undefined4 *)(in_ECX + 0x28));
        }
        uVar1 = piVar3[0x5a5];
        piVar3[2] = (int)pvVar5;
        piVar3[3] = uVar1 * 4;
        if (((piVar3[0xc] != 0) && (piVar3[0xe] != 0)) &&
           ((piVar3[0xf] != 0 && (pvVar5 != (void *)0x0)))) {
          *(undefined1 *)((int)piVar3 + 0x1d) = 8;
          piVar3[0x5a7] = (int)pvVar5 + (uVar1 & 0xfffffffe);
          piVar3[0x5a4] = (int)((int)pvVar5 + uVar1 * 3);
          piVar3[0x1f] = uVar2;
          piVar3[0x20] = param_4;
          uVar6 = FUN_00a955e0();
          return uVar6;
        }
        *(char **)(in_ECX + 0x18) = "insufficient memory";
        FUN_00a95a10();
      }
      return 0xfffffffc;
    }
  }
  return 0xfffffffe;
}

