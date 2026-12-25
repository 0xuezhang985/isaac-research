/* Static decompiler output; not original source. Address 0x0095f4f0 */

void FUN_0095f4f0(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  ulonglong uVar10;
  float local_8;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  piVar8 = (int *)(in_ECX + 0x58);
  if (0xf < *(uint *)(in_ECX + 0x6c)) {
    piVar8 = (int *)*piVar8;
  }
  cVar4 = FUN_0040a5d0(piVar8,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xc4) = 1;
  }
  iVar3 = DAT_00c7169c;
  if (*(int *)(in_ECX + 0x74) == 0) {
    local_8 = 0.0;
    if (*(char *)(DAT_00c7169c + 0x2a2e4) != '\0') {
      local_8 = *(float *)(DAT_00c7169c + 0x2a354);
    }
    if (*(int *)(in_ECX + 0x70) == 0x3c) {
      if ((*(char *)(DAT_00c7169c + 0x2c9) == '\0') &&
         (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
          ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))
         ) {
        if ((*(char *)(DAT_00c7169c + 0x6c) == '\0') &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
            ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))
            ))) {
          iVar9 = *(int *)(in_ECX + 0x70);
          if (iVar9 < 0) goto LAB_0095f67a;
        }
        else {
          *(undefined4 *)(in_ECX + 0x70) = 0x46;
          iVar9 = 0x46;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x70) = 0x47;
        iVar9 = 0x47;
      }
      piVar8 = (int *)(iVar3 + 0x29fbc);
      if (iVar9 < (*(int *)(iVar3 + 0x2a2dc) - *(int *)(iVar3 + 0x2a2d8)) / 0x60) {
        FUN_007e1d50(iVar9,0);
        piVar8[*piVar8 * 0x61 + 0x5e] = 0;
        piVar8[*piVar8 * 0x61 + 0x5f] = (int)local_8;
        piVar8[*piVar8 * 0x61 + 0x60] = 0x3da3d70a;
      }
    }
    else {
      FUN_007e1d50(*(int *)(in_ECX + 0x70),local_8 + local_8);
    }
  }
LAB_0095f67a:
  uVar10 = FUN_00a68490();
  uVar6 = (uint)(uVar10 >> 0x20);
  lVar1 = (uVar10 & 0xffffffff) * 0x431bde82;
  lVar2 = (ulonglong)uVar6 * 0xd7b634db + ((uVar10 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar5 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar6 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar5),uVar7 + uVar5);
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  *(uint *)(in_ECX + 0x38) = (uint)lVar1 >> 0x12 | uVar5 * 0x4000;
  *(uint *)(in_ECX + 0x3c) = uVar5 >> 0x12;
  return;
}

