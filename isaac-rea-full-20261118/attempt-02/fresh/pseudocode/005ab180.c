/* Static decompiler output; not original source. Address 0x005ab180 */

void FUN_005ab180(void)

{
  float fVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  float *pfVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  int *in_ECX;
  byte *pbVar10;
  bool bVar11;
  int iVar12;
  float fVar13;
  undefined4 local_18;
  undefined4 uStack_14;
  float fStack_10;
  
  if (in_ECX[0x2d9] == 0x6d) {
    in_ECX[0x5a] = in_ECX[0x5a] & 0xffffffee;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0xe0] = in_ECX[0xe1];
    *(undefined1 *)(in_ECX + 0xec) = 0;
    (**(code **)(*in_ECX + 0x40))(*(undefined4 *)(in_ECX[0xcc] + 0x28));
  }
  local_18 = 0x3f800000;
  if (in_ECX[0x319] == 0x12) {
    local_18 = 0x3fc00000;
  }
  else if (in_ECX[0x319] == 0x13) {
    local_18 = 0x3f000000;
  }
  fStack_10 = 1.61149e-43;
  FUN_00956780();
  FUN_0092dc30(fStack_10,0x3f800000,2,0,local_18,0);
  pfVar5 = (float *)FUN_0067f1d0();
  fVar13 = *pfVar5;
  in_ECX[0xcd] = (int)fVar13;
  fVar1 = pfVar5[1];
  in_ECX[0xce] = (int)fVar1;
  if (ABS(fVar13) <= ABS(fVar1)) {
    pcVar6 = "Down";
    if (fVar1 < 0.0) {
      pcVar6 = "Up";
    }
  }
  else {
    pcVar6 = "Right";
    if (fVar13 < 0.0) {
      pcVar6 = "Left";
    }
  }
  FUN_00420a80(&DAT_00c7f858,"Charge2Loop%s",pcVar6);
  pbVar3 = (byte *)in_ECX[0x1f];
  if (pbVar3 != (byte *)0x0) {
    pbVar7 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar7 = *(byte **)pbVar3;
    }
    pbVar10 = &DAT_00c7f858;
    do {
      bVar2 = *pbVar7;
      bVar11 = bVar2 < *pbVar10;
      if (bVar2 != *pbVar10) {
LAB_005ab300:
        uVar8 = -(uint)bVar11 | 1;
        goto LAB_005ab305;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar11 = bVar2 < pbVar10[1];
      if (bVar2 != pbVar10[1]) goto LAB_005ab300;
      pbVar7 = pbVar7 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_005ab305:
    if ((uVar8 == 0) && ((pbVar3[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_005ab33c;
  }
  cVar4 = FUN_0040a5d0(&DAT_00c7f858,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_005ab33c:
  in_ECX[0x2d9] = 0x6e;
  fVar13 = (float)in_ECX[0xce] * -1.0;
  local_18 = 0;
  uStack_14 = 0xc2200000;
  fStack_10 = fVar13;
  FUN_00499d60(0x14,&local_18);
  piVar9 = (int *)FUN_0096f310(1,in_ECX + 0xcf,fVar13 * 57.295776);
  iVar12 = 0;
  if (0.0 <= fStack_10) {
    iVar12 = 0x447a0000;
  }
  piVar9[0xd6] = iVar12;
  (**(code **)(*piVar9 + 0xc))();
  return;
}

