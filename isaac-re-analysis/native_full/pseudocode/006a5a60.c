/* Static decompiler output; not original source. Address 0x006a5a60 */

void FUN_006a5a60(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  float local_c8;
  float local_b8;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_6c [26];
  
  if ((*(char *)(in_ECX + 0x172) != '\0') && (*(char *)(in_ECX + 0x171) != '\0')) {
    if (*(char *)(in_ECX + 0x463) != '\0') {
      FUN_006a6f10();
    }
    fVar12 = DAT_00bf941c * DAT_00bf93e8;
    dVar13 = floor((double)((((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) *
                             0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * fVar12 + 0.5));
    dVar14 = floor((double)((((*(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350)) - 140.0) *
                             0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar12 + 0.5));
    pfVar1 = (float *)(in_ECX + 0x1a4);
    fVar2 = param_1[1];
    *pfVar1 = (float)dVar13 / fVar12 + *param_1;
    *(float *)(in_ECX + 0x1a8) = (float)dVar14 / fVar12 + fVar2;
    if (*(char *)(in_ECX + 0x462) != '\0') {
      iVar4 = FUN_0040a220();
      fVar2 = *(float *)(in_ECX + 0xe4);
      fVar8 = (*(float *)(iVar4 + 0x10) + *(float *)(in_ECX + 0xdc)) * fVar2;
      fVar12 = *(float *)(in_ECX + 0xe8);
      fVar9 = (*(float *)(in_ECX + 0xe0) + *(float *)(iVar4 + 0x14)) * fVar12;
      fVar3 = *(float *)(in_ECX + 0xec);
      fVar10 = fVar3 * 0.017453292;
      fVar11 = fVar10;
      FUN_0041d540();
      FUN_0041d520();
      local_b8 = fVar11 * fVar8 - fVar10 * fVar9;
      local_c8 = fVar11 * fVar9 + fVar10 * fVar8;
      if (*(char *)(in_ECX + 0x148) != '\0') {
        local_b8 = local_b8 * -1.0;
      }
      if (*(char *)(in_ECX + 0x149) != '\0') {
        local_c8 = local_c8 * -1.0;
      }
      fVar11 = *(float *)(iVar4 + 0x5c);
      local_78 = *(undefined4 *)(in_ECX + 0x118);
      fVar8 = *(float *)(iVar4 + 0x18);
      fVar9 = *(float *)(iVar4 + 0x1c);
      local_a0 = *(undefined4 *)(in_ECX + 0xf0);
      uStack_9c = *(undefined4 *)(in_ECX + 0xf4);
      uStack_98 = *(undefined4 *)(in_ECX + 0xf8);
      uStack_94 = *(undefined4 *)(in_ECX + 0xfc);
      local_90 = *(undefined4 *)(in_ECX + 0x100);
      uStack_8c = *(undefined4 *)(in_ECX + 0x104);
      uStack_88 = *(undefined4 *)(in_ECX + 0x108);
      uStack_84 = *(undefined4 *)(in_ECX + 0x10c);
      local_80 = *(undefined4 *)(in_ECX + 0x110);
      uStack_7c = *(undefined4 *)(in_ECX + 0x114);
      FUN_006831c0();
      uVar7 = 0;
      do {
        iVar5 = uVar7 * 0x114;
        if ((*(char *)(iVar5 + 0x56d + in_ECX) != '\0') && (*(char *)(iVar4 + 0x2c) != '\0')) {
          *(float *)(iVar5 + 0x508 + in_ECX) = fVar3 + fVar11;
          puVar6 = (undefined4 *)(in_ECX + 0x50c + iVar5);
          *(float *)(iVar5 + 0x500 + in_ECX) = fVar2 * fVar8;
          *(float *)(iVar5 + 0x504 + in_ECX) = fVar12 * fVar9;
          if (puVar6 != local_6c) {
            *(ulonglong *)(puVar6 + 8) = CONCAT44(uStack_7c,local_80);
            *puVar6 = local_a0;
            puVar6[1] = uStack_9c;
            puVar6[2] = uStack_98;
            puVar6[3] = uStack_94;
            puVar6[10] = local_78;
            puVar6[4] = local_90;
            puVar6[5] = uStack_8c;
            puVar6[6] = uStack_88;
            puVar6[7] = uStack_84;
          }
          local_a8 = local_b8 + *pfVar1;
          local_a4 = local_c8 + *(float *)(in_ECX + 0x1a8);
          if (*(char *)(iVar5 + 0x56d + in_ECX) != '\0') {
            if (*(char *)(iVar5 + 0x4d4 + in_ECX) == '\0') {
              FUN_0040a030(&local_a8,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_a8,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_a8,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
        if ((uVar7 == 0) && (*(char *)(in_ECX + 0x151) != '\0')) {
          if (*(char *)(in_ECX + 0xb8) == '\0') {
            FUN_0040a030(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 5);
      FUN_00862060();
      return;
    }
    FUN_0040a0d0(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
    FUN_00862060();
  }
  return;
}

