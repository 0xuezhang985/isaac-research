/* Static decompiler output; not original source. Address 0x004bcfd0 */

void FUN_004bcfd0(float *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  uint local_5c;
  int local_54;
  
  FUN_006b10f0();
  fVar7 = DAT_00bf941c * DAT_00bf93e8;
  dVar8 = floor((double)((((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) * 0.65
                         + (DAT_00c78dc4 - 338.0) * 0.5) * fVar7 + 0.5));
  dVar9 = floor((double)((((*(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350)) - 140.0) * 0.65
                         + (DAT_00c78edc - 182.0) * 0.5) * fVar7 + 0.5));
  pfVar1 = (float *)(in_ECX + 0x1a4);
  fVar2 = param_1[1];
  *pfVar1 = (float)dVar8 / fVar7 + *param_1;
  *(float *)(in_ECX + 0x1a8) = (float)dVar9 / fVar7 + fVar2;
  iVar3 = *(int *)(in_ECX + 0x7c);
  if ((iVar3 != 0) && (local_5c = 0, *(int *)(iVar3 + 0x1c) != 0)) {
    local_54 = 0;
    do {
      iVar4 = *(int *)(local_54 + *(int *)(iVar3 + 0x18));
      iVar5 = FUN_0040a220();
      if ((((iVar5 != 0) && (*(char *)(iVar5 + 0x2c) != '\0')) && (iVar4 - 3U < 3)) &&
         (uVar6 = *(int *)(in_ECX + 0xbfc) + -3 + iVar4,
         iVar4 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                  (uVar6 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4) +
                         (uVar6 & 3) * 4), iVar4 != 0)) {
        *(undefined4 *)(iVar4 + 0xdc) = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)(iVar4 + 0xe0) = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar4 + 0xec) = *(undefined4 *)(iVar5 + 0x5c);
        *(undefined4 *)(iVar4 + 0xe4) = *(undefined4 *)(iVar5 + 0x18);
        *(undefined4 *)(iVar4 + 0xe8) = *(undefined4 *)(iVar5 + 0x1c);
        if (*(char *)(iVar4 + 0x151) != '\0') {
          if (*(char *)(iVar4 + 0xb8) == '\0') {
            FUN_0040a030(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
        }
        *(undefined4 *)(iVar4 + 0xdc) = DAT_00c7b640;
        *(undefined4 *)(iVar4 + 0xe0) = DAT_00c7b644;
        *(undefined4 *)(iVar4 + 0xec) = 0;
        *(undefined4 *)(iVar4 + 0xe4) = DAT_00c3793c;
        *(undefined4 *)(iVar4 + 0xe8) = DAT_00c37940;
      }
      local_5c = local_5c + 1;
      local_54 = local_54 + 0x10;
    } while (local_5c < *(uint *)(iVar3 + 0x1c));
  }
  return;
}

