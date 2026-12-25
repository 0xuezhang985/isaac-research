/* Static decompiler output; not original source. Address 0x00633ea0 */

undefined4
FUN_00633ea0(uint *param_1,undefined4 *param_2,float *param_3,float *param_4,float *param_5,
            char param_6)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_6c [8];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  cVar2 = FUN_00771550(0x7f,0);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar3 = (int *)FUN_00417170(&DAT_00c34ba0);
  if ((*piVar3 == 0 && piVar3[1] == 0) && (piVar3[2] == 0 && piVar3[3] == 0)) {
    *param_1 = *param_1 | DAT_00c34ba0;
    param_1[1] = param_1[1] | DAT_00c34ba4;
    param_1[2] = param_1[2] | DAT_00c34ba8;
    param_1[3] = param_1[3] | DAT_00c34bac;
    if (param_6 == '\0') {
      local_4c = 0x3e5cdcde;
      uStack_48 = 0x3ca0a0a1;
      local_44 = 0x3ebebebf;
      if (param_2 == local_6c) goto LAB_00633f7c;
      uVar4 = 0x3ebebebf;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      uVar1 = 0x3ca0a0a13e5cdcde;
    }
    else {
      local_20 = 0x3eb4b4b5;
      uStack_1c = 0;
      local_18 = 0x3f34b4b5;
      if (param_2 == local_40) goto LAB_00633f7c;
      uVar4 = 0x3f34b4b5;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      uVar1 = 0x3eb4b4b5;
    }
    *(undefined8 *)(param_2 + 8) = uVar1;
    param_2[10] = uVar4;
    *param_2 = 0x3ecccccd;
    param_2[1] = 0x3e19999a;
    param_2[2] = 0x3ec28f5c;
    param_2[3] = 0x3f800000;
  }
LAB_00633f7c:
  iVar5 = FUN_007cb6e0(0x7f);
  if (1 < iVar5) {
    *param_1 = *param_1 | DAT_00c34950;
    param_1[1] = param_1[1] | DAT_00c34954;
    param_1[2] = param_1[2] | DAT_00c34958;
    param_1[3] = param_1[3] | DAT_00c3495c;
  }
  if (2 < iVar5) {
    *param_3 = *param_3 + *param_3;
    *param_4 = *param_4 * 0.5;
    *param_5 = *param_5 + 120.0;
  }
  return 1;
}

