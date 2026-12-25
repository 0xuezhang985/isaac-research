/* Static decompiler output; not original source. Address 0x0063b340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0063b340(void)

{
  float fVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
  float local_34 [2];
  byte local_2c [32];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_34;
  local_34[0] = *(float *)(*(int *)(in_ECX + 0x410) + 0x15c) *
                *(float *)(*(int *)(in_ECX + 0x410) + 0xe4) * 100.0;
  if (*(float *)(in_ECX + 0xd6c) == local_34[0]) {
    return;
  }
  uVar8 = 0;
  do {
    if (local_34[0] < (float)(&DAT_00b644a0)[uVar8] * 1.5) break;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 4);
  FUN_00652a30(local_2c,0x20,"Idle%d",uVar8);
  pbVar3 = *(byte **)(in_ECX + 0x7c);
  if (pbVar3 != (byte *)0x0) {
    pbVar5 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar5 = *(byte **)pbVar3;
    }
    pbVar7 = local_2c;
    do {
      bVar2 = *pbVar5;
      bVar9 = bVar2 < *pbVar7;
      if (bVar2 != *pbVar7) {
LAB_0063b402:
        uVar6 = -(uint)bVar9 | 1;
        goto LAB_0063b407;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar9 = bVar2 < pbVar7[1];
      if (bVar2 != pbVar7[1]) goto LAB_0063b402;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_0063b407:
    if ((uVar6 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_0063b43a;
  }
  cVar4 = FUN_0040a5d0(local_2c,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_0063b43a:
  fVar1 = (float)(&DAT_00b644a0)[uVar8];
  fVar10 = local_34[0] * DAT_00c37940;
  *(float *)(in_ECX + 0xe4) = (local_34[0] * DAT_00c3793c) / fVar1;
  *(float *)(in_ECX + 0xe8) = fVar10 / fVar1;
  *(float *)(in_ECX + 0xd6c) = local_34[0];
  *(float *)(in_ECX + 0x370) = local_34[0];
  return;
}

