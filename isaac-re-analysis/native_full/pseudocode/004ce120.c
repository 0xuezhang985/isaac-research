/* Static decompiler output; not original source. Address 0x004ce120 */

void FUN_004ce120(char param_1)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  undefined1 local_24 [4];
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  char local_9 [5];
  
  local_14 = *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x364);
  local_10 = *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x360);
  local_18 = *(int *)(DAT_00c71678 + 0x18300);
  if (param_1 == '\0') {
    *(float *)(in_ECX + 0x360) = local_10;
    *(float *)(in_ECX + 0x364) = local_14;
    *(undefined4 *)(in_ECX + 0x36c) = *(undefined4 *)(in_ECX + 0x368);
  }
  fVar9 = local_10 * local_10 + local_14 * local_14;
  FUN_00435a50();
  if ((*(int *)(in_ECX + 0x2c) == 10) && (*(int *)(in_ECX + 0xb64) == 4)) {
    fVar9 = fVar9 + 0.5;
  }
  fVar10 = 40.0;
  if (fVar9 <= 40.0) {
    fVar10 = fVar9;
  }
  local_1c = fVar10;
  if ((0.0 < DAT_00c7e848) && (local_1c = DAT_00c7e848, fVar10 <= DAT_00c7e848)) {
    local_1c = fVar10;
  }
  if (param_1 != '\0') {
    local_1c = local_1c * 0.5;
  }
  local_44 = local_10;
  local_40 = local_14;
  fVar9 = local_10 * local_10 + local_14 * local_14;
  local_20 = local_1c;
  FUN_00435a50();
  if (0.0 < fVar9) {
    local_44 = local_10 * (1.0 / fVar9);
    local_40 = local_14 * (1.0 / fVar9);
    local_14 = local_40;
    local_10 = local_44;
  }
  pfVar1 = (float *)(in_ECX + 0x33c);
  local_38 = 0.0;
  local_3c = 0.0;
  local_30 = 0.0;
  local_34 = 0.0;
  iVar8 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar8) && (iVar8 < *(int *)(local_18 + 0xc))) &&
      (iVar3 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5), -1 < iVar3)) &&
     (iVar3 < *(int *)(local_18 + 0x10))) {
    uVar4 = *(int *)(local_18 + 0xc) * iVar3 + iVar8;
    if ((uVar4 < 0x1c0) &&
       (bVar2 = *(byte *)(*(int *)(DAT_00c71678 + 0x18300) + 0x746c + uVar4), bVar2 != 0xff)) {
      local_28 = local_18 + 0x7468;
      FUN_009e38a0(pfVar1,&local_44,uVar4,bVar2 & 0xf,&local_3c,&local_34,local_24,&local_1c,local_9
                  );
      iVar8 = DAT_00c71678;
      *pfVar1 = local_3c;
      *(float *)(in_ECX + 0x340) = local_38;
      local_2c = (local_34 * local_10 + local_30 * local_14) * local_20;
      local_20 = local_2c;
      do {
        if (local_20 <= 0.0) {
          if (param_1 != '\0') {
            return;
          }
          *(float *)(in_ECX + 0x360) = local_10 * local_2c;
          *(float *)(in_ECX + 0xbb0) = local_10 * local_2c;
          *(float *)(in_ECX + 0x364) = local_14 * local_2c;
          *(float *)(in_ECX + 0xbb4) = local_14 * local_2c;
          return;
        }
        fVar9 = 3.0;
        if (local_20 <= 3.0) {
          fVar9 = local_20;
        }
        local_20 = local_20 - fVar9;
        fVar10 = local_10 * fVar9 + *pfVar1;
        fVar9 = local_14 * fVar9 + *(float *)(in_ECX + 0x340);
        *pfVar1 = fVar10;
        *(float *)(in_ECX + 0x340) = fVar9;
        iVar3 = (int)((fVar10 - 40.0) / 40.0 + 0.5);
        if (((iVar3 < 0) || (*(int *)(local_18 + 0xc) <= iVar3)) ||
           ((iVar5 = (int)((fVar9 - 120.0) / 40.0 + 0.5), iVar5 < 0 ||
            (iVar8 = DAT_00c71678, *(int *)(local_18 + 0x10) <= iVar5)))) {
          uVar4 = 0xffffffff;
LAB_004ce469:
          uVar6 = 0xffffffff;
        }
        else {
          uVar4 = *(int *)(local_18 + 0xc) * iVar5 + iVar3;
          if (0x1bf < uVar4) goto LAB_004ce469;
          bVar2 = *(byte *)(*(int *)(DAT_00c71678 + 0x18300) + 0x746c + uVar4);
          if (bVar2 == 0xff) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = bVar2 & 0xf;
          }
        }
        if (((int)uVar4 < 1) || ((int)uVar6 < 0)) {
          if (param_1 == '\0') {
            *(undefined4 *)(in_ECX + 0xbc4) = 0xffffffff;
          }
          *pfVar1 = local_10 * local_20 + *pfVar1;
          *(float *)(in_ECX + 0x340) = local_14 * local_20 + *(float *)(in_ECX + 0x340);
          return;
        }
        if (param_1 == '\0') {
          *(uint *)(in_ECX + 0xbc4) = uVar4;
        }
        FUN_009e38a0(pfVar1,&local_44,uVar4,uVar6,&local_3c,&local_34,local_24,&local_1c,local_9);
        if (local_9[0] != '\0') {
          local_34 = local_34 * -1.0;
          local_30 = local_30 * -1.0;
        }
        if ((local_34 == DAT_00c7b640) && (local_30 == DAT_00c7b644)) {
          if (param_1 == '\0') {
            *(undefined4 *)(in_ECX + 0xbc4) = 0xffffffff;
          }
          *pfVar1 = local_10 * local_20 + *pfVar1;
          goto LAB_004ce6ae;
        }
        *pfVar1 = local_3c;
        *(float *)(in_ECX + 0x340) = local_38;
        local_44 = local_34;
        local_40 = local_30;
        local_14 = local_30;
        local_10 = local_34;
        if ((*(int *)(in_ECX + 0x2c) == 10) && (*(int *)(in_ECX + 0xb64) == 4)) {
          iVar3 = *(int *)(iVar8 + 0x18300);
          iVar5 = (int)(((local_34 * 10.0 + *pfVar1) - 40.0) / 40.0 + 0.5);
          iVar8 = DAT_00c71678;
          if (((-1 < iVar5) &&
              ((((iVar5 < *(int *)(iVar3 + 0xc) &&
                 (iVar7 = (int)(((local_30 * 10.0 + local_38) - 120.0) / 40.0 + 0.5), -1 < iVar7))
                && (iVar7 < *(int *)(iVar3 + 0x10))) &&
               ((uVar4 = *(int *)(iVar3 + 0xc) * iVar7 + iVar5, uVar4 < 0x1c0 &&
                (iVar3 = *(int *)(iVar3 + 0x24 + uVar4 * 4), iVar3 != 0)))))) &&
             (*(int *)(iVar3 + 4) == 0x10)) {
            FUN_00710dd0();
            FUN_0070fb60(1,0);
            FUN_0070fb60(1,0);
            iVar8 = DAT_00c71678;
          }
        }
      } while( true );
    }
  }
  *pfVar1 = local_10 * local_1c + *(float *)(in_ECX + 0x33c);
LAB_004ce6ae:
  *(float *)(in_ECX + 0x340) = local_14 * local_20 + *(float *)(in_ECX + 0x340);
  return;
}

