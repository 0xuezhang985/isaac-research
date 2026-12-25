/* Static decompiler output; not original source. Address 0x009f3f60 */

undefined4 * FUN_009f3f60(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  float fVar13;
  undefined4 local_8c [11];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [8];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  iVar12 = *(int *)(in_ECX + 4);
  if (iVar12 == 0) {
LAB_009f3f8c:
    iVar11 = 0;
    if ((iVar12 != 0) && (*(int *)(iVar12 + 0x28) == 3)) goto LAB_009f3f9a;
  }
  else {
    iVar11 = iVar12;
    if (*(int *)(iVar12 + 0x28) != 1) {
      if (*(int *)(iVar12 + 0x28) == 3) {
        iVar11 = *(int *)(iVar12 + 0x410);
        goto LAB_009f3f9a;
      }
      goto LAB_009f3f8c;
    }
  }
  iVar12 = 0;
LAB_009f3f9a:
  *param_1 = 0x3f800000;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  if (iVar11 != 0) {
    uVar2 = *(undefined4 *)(iVar11 + 0x14c4);
    uVar3 = *(undefined4 *)(iVar11 + 0x14c8);
    uVar4 = *(undefined4 *)(iVar11 + 0x14cc);
    uVar5 = *(undefined4 *)(iVar11 + 0x14d0);
    uVar1 = *(undefined4 *)(iVar11 + 0x14ec);
    uVar6 = *(undefined4 *)(iVar11 + 0x14d4);
    uVar7 = *(undefined4 *)(iVar11 + 0x14d8);
    uVar8 = *(undefined4 *)(iVar11 + 0x14dc);
    uVar9 = *(undefined4 *)(iVar11 + 0x14e0);
    if (param_1 != local_8c) {
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(iVar11 + 0x14e4);
      *param_1 = uVar2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      param_1[10] = uVar1;
      param_1[4] = uVar6;
      param_1[5] = uVar7;
      param_1[6] = uVar8;
      param_1[7] = uVar9;
    }
    if (iVar12 != 0) {
      cVar10 = FUN_00771550(0x7f,0);
      if (cVar10 == '\0') {
        if (*(char *)(iVar12 + 0xdc8) != '\0') {
          local_40 = 0x3f800000;
          local_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          local_60 = 0x3e4ccccd;
          uStack_5c = 0x3f800000;
          uStack_58 = 0;
          uStack_54 = 0x3f800000;
          local_3c = 0x3f800000;
          local_38 = 0;
          FUN_004071f0(&local_60);
        }
      }
      else {
        local_14 = 0x3eb4b4b5;
        uStack_10 = 0;
        local_c = 0x3f34b4b5;
        if (param_1 != local_34) {
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          param_1[7] = 0;
          *(undefined8 *)(param_1 + 8) = 0x3eb4b4b5;
          *param_1 = 0x3ecccccd;
          param_1[1] = 0x3e19999a;
          param_1[2] = 0x3ec28f5c;
          param_1[3] = 0x3f800000;
          param_1[10] = 0x3f34b4b5;
        }
      }
    }
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (cVar10 = FUN_0090b100(*(undefined4 *)(iVar11 + 0x1618)), cVar10 == '\0')) {
      if ((DAT_00c71678 == 0) || (*(int *)(DAT_00c71678 + 0x26614) < 2)) {
        fVar13 = (float)*(int *)(DAT_00c7169c + 0x2a3e8) * 0.09 + 0.1;
      }
      else {
        fVar13 = 1.0;
      }
      param_1[3] = fVar13 * (float)param_1[3];
    }
  }
  return param_1;
}

