/* Static decompiler output; not original source. Address 0x00943830 */

void FUN_00943830(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_10;
  float local_c;
  
  FUN_009beba0(&local_10,0);
  fVar3 = DAT_00c7b644;
  fVar7 = DAT_00c78edc;
  if ((*(char *)(in_ECX + 0x8c) != '\0') && (0 < *(int *)(in_ECX + 0x58))) {
    iVar4 = (*(int *)(in_ECX + 0x58) + -1 + *(int *)(in_ECX + 0x5c)) % *(int *)(in_ECX + 0x54);
    local_10 = *(float *)(*(int *)(in_ECX + 0x50) + iVar4 * 8);
    local_c = *(float *)(*(int *)(in_ECX + 0x50) + iVar4 * 8 + 4);
  }
  iVar4 = *(int *)(in_ECX + 0x68);
  iVar2 = *(int *)(iVar4 + 0x10);
  fVar1 = *(float *)(iVar4 + 0x1200);
  fVar6 = DAT_00c78dc4 * *(float *)(in_ECX + 0x74) -
          ((DAT_00c78dc4 - 338.0) * 0.5 + (local_10 - 60.0) * 0.65);
  fVar5 = -(((float)*(int *)(iVar4 + 0xc) + 2.0) * 26.0 +
           *(float *)(iVar4 + 0x11fc) + *(float *)(iVar4 + 0x11fc)) + DAT_00c78dc4;
  if (fVar6 <= fVar5) {
    fVar6 = fVar5;
  }
  if (DAT_00c7b640 <= fVar6) {
    fVar6 = DAT_00c7b640;
  }
  fVar5 = *(float *)(in_ECX + 0x78) * DAT_00c78edc -
          ((DAT_00c78edc - 182.0) * 0.5 + (local_c - 140.0) * 0.65);
  fVar6 = fVar6 + *(float *)(in_ECX + 0x6c);
  *(float *)(in_ECX + 0x6c) = fVar6;
  fVar7 = -(fVar1 + fVar1 + ((float)iVar2 + 2.0) * 26.0) + fVar7;
  if (fVar5 <= fVar7) {
    fVar5 = fVar7;
  }
  if (fVar3 <= fVar5) {
    fVar5 = fVar3;
  }
  *(float *)(in_ECX + 0x70) = fVar5 + *(float *)(in_ECX + 0x70);
  iVar4 = *(int *)(in_ECX + 0x68);
  *(float *)(iVar4 + 0x1204) = fVar6;
  *(undefined4 *)(iVar4 + 0x1208) = *(undefined4 *)(in_ECX + 0x70);
  return;
}

