/* Static decompiler output; not original source. Address 0x0044b6f0 */

void FUN_0044b6f0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int *in_ECX;
  char *pcVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar4 = *(int *)(DAT_00c71678 + 0x18300);
  local_20 = *(float *)(iVar4 + 0x14);
  local_1c = *(float *)(iVar4 + 0x1c);
  local_28 = *(float *)(iVar4 + 0x18);
  if (in_ECX[0x2d9] != 0) {
    if (in_ECX[0x2d9] != 3) {
      return;
    }
    if ((float)in_ECX[0x2ef] == 0.0) {
      in_ECX[0x2ef] = in_ECX[0xd0];
    }
    fVar12 = (float)in_ECX[0xdb] * 0.8;
    in_ECX[0xdb] = (int)fVar12;
    if (fVar12 != 0.0) {
      in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)in_ECX[0xcd]) / fVar12 +
                          (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(((float)in_ECX[0xce] * (float)in_ECX[0xe7]) / fVar12 +
                          (float)in_ECX[0xd9]);
    }
    fVar12 = (float)in_ECX[0xcd];
    *(bool *)(in_ECX + 0x52) = 0.0 < fVar12;
    if (in_ECX[0x2e8] == 3) {
      fVar11 = (float)in_ECX[0x2ee];
      fVar13 = (float)in_ECX[0xe7] * 0.26;
      if (fVar13 < ABS(fVar12 - fVar11)) {
        if (fVar11 <= fVar12) {
          fVar11 = fVar12 - fVar13;
        }
        else {
          fVar11 = fVar12 + fVar13;
        }
      }
      in_ECX[0xcd] = (int)fVar11;
    }
    iVar4 = FUN_00447770();
    local_24 = iVar4;
    if ((in_ECX[0x2e8] == 6) && (iVar4 != 0)) {
      local_30 = *(float *)(iVar4 + 0x33c);
      local_2c = *(float *)(iVar4 + 0x340);
      pfVar5 = (float *)FUN_006b6af0(&local_18,"ShootPos");
      local_30 = local_30 + *pfVar5;
      local_2c = local_2c + pfVar5[1];
      in_ECX[0xd9] = (int)((local_2c - (float)in_ECX[0xd0]) * 0.1);
      if ((float)in_ECX[0xcd] <= 0.0) {
        bVar10 = local_30 < (float)in_ECX[0xcf];
      }
      else {
        bVar10 = (float)in_ECX[0xcf] < local_30;
      }
      if (!bVar10) {
        local_18 = -(float)in_ECX[0xd8] * 0.5;
        local_14 = -(float)in_ECX[0xd9] * 0.5;
        iVar6 = FUN_006d7cf0(&DAT_00c7b640,&DAT_00c34e80,&local_18);
        *(undefined4 *)(iVar6 + 0x358) = 0x43c80000;
        if ((*(int *)(iVar4 + 0xb64) == 3) && (cVar3 = FUN_0040a5d0("MaggotBack",1), cVar3 != '\0'))
        {
          FUN_0040a1b0();
          *(undefined1 *)(iVar4 + 0x8c) = 1;
        }
        FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
        local_14 = 9.26258e-43;
        FUN_00956780();
        FUN_0092dc30(local_14,0x3f800000,2,0,0x3f800000,0);
        local_14 = 9.37469e-43;
        FUN_00956780();
        FUN_0092dc30(local_14,0x3f800000,2,0,0x3f800000,0);
        fVar12 = (float)in_ECX[0xce];
        *(float *)(local_24 + 0x360) =
             ((float)in_ECX[0xcd] + (float)in_ECX[0xcd]) * *(float *)(local_24 + 0x39c) +
             *(float *)(local_24 + 0x360);
        *(float *)(local_24 + 0x364) =
             (fVar12 + fVar12) * *(float *)(local_24 + 0x39c) + *(float *)(local_24 + 0x364);
        (**(code **)(*in_ECX + 0x28))();
      }
    }
    else {
      in_ECX[0xd9] = (int)(((float)in_ECX[0x2ef] - (float)in_ECX[0xd0]) * 0.5);
    }
    fVar12 = (float)in_ECX[0xcf];
    if (0.0 < (float)in_ECX[0xcd] || (float)in_ECX[0xcd] == 0.0) {
      fVar11 = local_1c + 80.0;
      bVar10 = fVar12 < fVar11;
    }
    else {
      fVar11 = local_20 - 80.0;
      bVar10 = fVar11 < fVar12;
    }
    if (bVar10 || fVar11 == fVar12) {
      return;
    }
    if ((5 < in_ECX[0x2e8]) || (in_ECX[0xef] == 0)) {
      (**(code **)(*in_ECX + 0x28))();
    }
    iVar4 = FUN_006be840();
    local_14 = *(float *)(iVar4 + 0x340);
    iVar4 = in_ECX[0x2e8];
    if ((iVar4 == 0) || (iVar4 == 4)) {
      local_14 = local_28 + 120.0;
    }
    iVar4 = iVar4 + 1;
    in_ECX[0x2e8] = iVar4;
    if ((iVar4 == 6) && (in_ECX[0xef] != 0)) {
      local_14 = *(float *)(in_ECX[0xef] + 0x340);
      cVar3 = FUN_006ac530();
      if (cVar3 != '\0') {
        iVar6 = FUN_006b6af0(&local_30,"ShootPos");
        iVar4 = in_ECX[0x2e8];
        local_14 = local_14 + *(float *)(iVar6 + 4);
      }
    }
    if (0.0 < (float)in_ECX[0xcd] || (float)in_ECX[0xcd] == 0.0) {
      local_1c = local_20 - 80.0;
    }
    else {
      local_1c = local_1c + 80.0;
    }
    in_ECX[0xd0] = (int)local_14;
    in_ECX[0xcf] = (int)local_1c;
    in_ECX[0x2ef] = in_ECX[0xd0];
    if (iVar4 != 3) {
      return;
    }
    in_ECX[0x2ee] = in_ECX[0xcd] ^ 0x80000000;
    return;
  }
  pbVar2 = (byte *)in_ECX[0x1f];
  if (pbVar2 != (byte *)0x0) {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pcVar9 = "Maggot";
    do {
      bVar1 = *pbVar7;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_0044bc10:
        uVar8 = -(uint)bVar10 | 1;
        goto LAB_0044bc15;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_0044bc10;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_0044bc15:
    if ((uVar8 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_0044bc4c;
  }
  cVar3 = FUN_0040a5d0("Maggot",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_0044bc4c:
  in_ECX[0x2d9] = 3;
  in_ECX[0xd5] = 400;
  in_ECX[0x2ee] = DAT_00c7b640;
  in_ECX[0x2ef] = DAT_00c7b644;
  return;
}

