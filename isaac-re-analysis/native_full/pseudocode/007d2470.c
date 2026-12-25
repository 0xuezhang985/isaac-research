/* Static decompiler output; not original source. Address 0x007d2470 */

int * FUN_007d2470(int *param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  undefined4 unaff_EBX;
  int *piVar7;
  undefined4 uVar8;
  float fVar9;
  uint local_44;
  code *local_40 [2];
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  
  pcVar1 = (code *)(in_ECX + 0x1410);
  piVar4 = *(int **)pcVar1;
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *(undefined1 *)((int)piVar4 + 0x171) = *(undefined1 *)(in_ECX + 0x1414);
  *(undefined4 *)(*(int *)pcVar1 + 0x188) = *(undefined4 *)(in_ECX + 0x141c);
  *(undefined4 *)(*(int *)pcVar1 + 0x184) = *(undefined4 *)(in_ECX + 0x1418);
  local_20 = *(undefined4 *)(in_ECX + 0x33c);
  local_1c = *(undefined4 *)(in_ECX + 0x340);
  local_18 = *(undefined4 *)(in_ECX + 0x360);
  local_40[0] = *(code **)(**(int **)pcVar1 + 0x54);
  local_30 = *(undefined4 *)(in_ECX + 0x28);
  local_2c = *(undefined4 *)(in_ECX + 0x2c);
  local_28 = *(undefined4 *)(in_ECX + 0x34);
  local_24 = *(undefined4 *)(in_ECX + 0x38);
  local_38 = in_ECX + 0x33c;
  local_14 = *(undefined4 *)(in_ECX + 0x364);
  local_44 = (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
  if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 4;
  }
  local_10 = uVar3 | uVar6 | local_44;
  cVar2 = (*local_40[0])(&local_30,param_1,0x40e00000);
  piVar7 = *(int **)pcVar1;
  iVar5 = piVar7[10];
  if (cVar2 == '\0') {
    if (iVar5 == 4) {
      if ((piVar7[0xb] == 0x13) || (piVar7[0xb] == 0x14)) {
        fVar9 = (float)param_1[1];
        FUN_00499d60();
        piVar7[0x10a] = (int)(fVar9 * 57.295776);
        iVar5 = -0x3ea00000;
      }
      else {
        iVar5 = -0x3e400000;
        piVar7[0x107] = -0x3f800000;
      }
      piVar7[0xd3] = 0;
      piVar7[0xd4] = iVar5;
      piVar7[0xd8] = *param_1;
      iVar5 = param_1[1];
      piVar7[0x5b] = piVar7[0x5b] & 0xfdffffdf;
      piVar7[0xd9] = iVar5;
      piVar7[0x5a] = piVar7[0x5a];
      piVar7[0x10b] = 0x41700000;
    }
    else if (iVar5 == 1000) {
      if (piVar7[0xb] == 0x88) {
        piVar4 = (int *)FUN_006fe410(2,0x28,local_44,param_1,unaff_EBX,
                                     (uint)*(ushort *)(piVar7 + 0x109) | piVar7[0x108] << 0x10,
                                     piVar7[0x10c],0);
        if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
          uVar8 = 0x42200000;
        }
        else {
          uVar8 = 0x41700000;
        }
        (**(code **)(*piVar4 + 0x40))(uVar8);
        if (piVar7[0x108] == 0xe) {
          piVar4[0xe0] = (int)(float)piVar7[0x10a];
          fVar9 = (float)(1000 - piVar7[0x10a]) / 1000.0;
          if (piVar7[0x109] - 7U < 4) {
            piVar4[0x109] = 0x40400000;
            piVar4[0x108] = 0x40400000;
            FUN_00677780();
            fVar9 = fVar9 * 8.0;
          }
          (**(code **)(*piVar4 + 0x40))(fVar9 * 40.0);
          if (piVar7[0x10d] == 1) {
            piVar4[0x5a] = piVar4[0x5a] | 0x40000;
            piVar4[0x5b] = piVar4[0x5b];
          }
        }
        if ((piVar7[0x108] == 0x19) && (piVar7[0x10a] == 4)) {
          (**(code **)(*piVar4 + 0x40))(0x42a00000);
        }
        piVar4[0x114] = piVar7[0x114];
        FUN_00675fc0(0xc1f00000);
        piVar4[0x106] = 0x3f4ccccd;
        piVar4[0x105] = -0x3f600000;
        *(undefined1 *)((int)piVar4 + 0x469) = 1;
        FUN_00407690(piVar7 + 0x12);
        FUN_00407e90();
        uVar6 = 0;
        if (piVar4[0x32] != 0) {
          do {
            iVar5 = FUN_0040b220(uVar6);
            *(undefined4 *)(iVar5 + 0x40) = DAT_00c7b640;
            *(undefined4 *)(iVar5 + 0x44) = DAT_00c7b644;
            iVar5 = FUN_0040b220(uVar6);
            uVar6 = uVar6 + 1;
            *(undefined4 *)(iVar5 + 0x34) = DAT_00c3793c;
            *(undefined4 *)(iVar5 + 0x38) = DAT_00c37940;
          } while (uVar6 < (uint)piVar4[0x32]);
        }
        (**(code **)(*piVar4 + 0xc))();
        iVar5 = **(int **)pcVar1;
      }
      else {
        if (piVar7[0xb] != 0x76) goto LAB_007d28f9;
        iVar5 = *piVar7;
      }
      (**(code **)(iVar5 + 0x28))();
    }
  }
  else {
    if (iVar5 == 1) {
      piVar7[0x5b] = piVar7[0x5b] | 0x4000000;
      *(undefined1 *)(piVar7 + 0x104) = 1;
      piVar7[0x5a] = piVar7[0x5a];
      piVar7[0x61] = 3;
      piVar7 = *(int **)pcVar1;
    }
    if (piVar7[10] == 0xf5) {
      FUN_00956780();
      FUN_0092dc30(0x361,0x3f800000,2,0,0x3f800000,0);
      piVar7 = *(int **)pcVar1;
    }
    piVar7[0x5b] = piVar7[0x5b] & 0xfdffffff;
    piVar7[0x5a] = piVar7[0x5a];
  }
LAB_007d28f9:
  if (*(int *)pcVar1 != 0) {
    local_40[0] = pcVar1;
    FUN_004cf210(local_40);
  }
  *(int *)pcVar1 = 0;
  return piVar4;
}

