/* Static decompiler output; not original source. Address 0x00996580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00996580(void)

{
  float fVar1;
  int in_ECX;
  undefined4 *puVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  double dVar7;
  undefined1 auStack_b4 [40];
  float local_8c;
  float local_88;
  float *local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_b4;
  if (*(int *)(in_ECX + 0xc4) != 0) {
    pfVar4 = (float *)(in_ECX + 0xd8);
    local_80 = 10;
    do {
      local_84 = pfVar4;
      if (pfVar4 != (float *)0x18) {
        fVar1 = pfVar4[-6];
        local_70 = 0x3f800000;
        fVar6 = *pfVar4 * DAT_00c37940;
        uStack_6c = 0x3f800000;
        uStack_68 = 0x3f800000;
        fVar3 = pfVar4[1];
        local_50 = 0;
        *(float *)((int)fVar1 * 0x114 + 0x364 + in_ECX) = *pfVar4 * DAT_00c3793c * pfVar4[1];
        *(float *)((int)fVar1 * 0x114 + 0x368 + in_ECX) = fVar6 * fVar3;
        uStack_4c = 0;
        local_48 = 0;
        *(float *)((int)pfVar4[-6] * 0x114 + 0x36c + in_ECX) = pfVar4[-1];
        fVar3 = pfVar4[-6];
        puVar2 = (undefined4 *)(in_ECX + 0x370 + (int)fVar3 * 0x114);
        fStack_64 = ((1.0 - (float)(int)pfVar4[3] * 0.25) * 0.7 + 0.3) * pfVar4[2] * pfVar4[1];
        if (puVar2 != &local_70) {
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[7] = 0;
          *puVar2 = 0x3f800000;
          puVar2[1] = 0x3f800000;
          puVar2[2] = 0x3f800000;
          puVar2[3] = fStack_64;
          *(undefined8 *)(puVar2 + 8) = 0;
          puVar2[10] = 0;
          fVar3 = pfVar4[-6];
        }
        local_88 = DAT_00bf941c * DAT_00bf93e8;
        local_8c = ((DAT_00c78dc4 - 338.0) * 0.5 + (pfVar4[4] - 60.0) * 0.65) * local_88 + 0.5;
        dVar7 = floor((double)local_8c);
        local_74 = (float)dVar7 / local_88;
        local_8c = ((DAT_00c78edc - 182.0) * 0.5 + (pfVar4[5] - 140.0) * 0.65) * local_88 + 0.5;
        dVar7 = floor((double)local_8c);
        local_8c = (float)dVar7;
        local_7c = local_74 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204) +
                   *(float *)(DAT_00c71678 + 0x2650c);
        local_78 = local_8c / local_88 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208) +
                   *(float *)(DAT_00c71678 + 0x26510);
        if (*(char *)((int)fVar3 * 0x114 + 0x3d1 + in_ECX) != '\0') {
          if (*(char *)((int)fVar3 * 0x114 + 0x338 + in_ECX) == '\0') {
            FUN_0040a030(&local_7c,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_7c,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_7c,&DAT_00c7b640,&DAT_00c7b640);
        }
        iVar5 = 3;
        do {
          FUN_009968b0();
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      pfVar4 = local_84 + 0xd;
      local_80 = local_80 + -1;
    } while (local_80 != 0);
  }
  return;
}

