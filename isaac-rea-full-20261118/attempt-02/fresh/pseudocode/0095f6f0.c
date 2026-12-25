/* Static decompiler output; not original source. Address 0x0095f6f0 */

void FUN_0095f6f0(void)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  double dVar10;
  int local_5c;
  
  if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) != 0) {
    return;
  }
  uVar9 = FUN_00a68490();
  uVar4 = (uint)(uVar9 >> 0x20);
  uVar2 = (ulonglong)uVar4 * 0xd7b634db + ((uVar9 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar7 = (uint)(uVar2 >> 0x20);
  uVar6 = (uint)((uVar9 & 0xffffffff) * 0x431bde82 + (uVar2 & 0xffffffff) >> 0x20);
  lVar3 = (ulonglong)uVar4 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6);
  uVar6 = (((((uint)lVar3 >> 0x12 | (int)((ulonglong)lVar3 >> 0x20) * 0x4000) -
            *(int *)(in_ECX + 0x198)) - *(int *)(in_ECX + 0x38)) * 0x1e) / 1000;
  if (*(int *)(in_ECX + 0xb4) == 0) {
    local_5c = 0;
    iVar8 = -1;
  }
  else {
    local_5c = *(int *)(*(int *)(in_ECX + 0xb4) + 0x30);
    dVar10 = floor((double)*(float *)(in_ECX + 0xc0));
    iVar8 = (int)dVar10;
  }
  uVar4 = iVar8 - uVar6;
  uVar7 = (int)uVar4 >> 0x1f;
  if (((int)((uVar4 ^ uVar7) - uVar7) < 3) || (local_5c <= (int)uVar6)) {
    if (*(char *)(in_ECX + 0x189) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
  }
  else {
    uVar5 = FUN_0040a780();
    FUN_00a112c0(1,"Cutscene: correct anm2 timing: f%d -> f%d\n",uVar5);
    if (*(int *)(in_ECX + 0xb4) == 0) goto LAB_0095f882;
    FUN_00408e00();
  }
  if (*(int *)(in_ECX + 0xb4) != 0) {
    floor((double)*(float *)(in_ECX + 0xc0));
  }
LAB_0095f882:
  FUN_0095f1a0();
  iVar1 = *(int *)(in_ECX + 0x74);
  if (iVar8 < iVar1) {
    if (*(int *)(in_ECX + 0xb4) == 0) {
      iVar8 = -1;
    }
    else {
      dVar10 = floor((double)*(float *)(in_ECX + 0xc0));
      iVar8 = (int)dVar10;
    }
    if (iVar1 <= iVar8) {
      if (*(char *)(DAT_00c7169c + 0x2a2e4) == '\0') {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(DAT_00c7169c + 0x2a354);
      }
      FUN_007e1d50(*(undefined4 *)(in_ECX + 0x70),uVar5);
    }
  }
  return;
}

