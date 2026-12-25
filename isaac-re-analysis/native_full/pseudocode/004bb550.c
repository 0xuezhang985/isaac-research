/* Static decompiler output; not original source. Address 0x004bb550 */

void FUN_004bb550(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  
  uVar3 = DAT_00c7b644;
  iVar2 = *(int *)(DAT_00c71678 + 0x18300);
  iVar7 = (int)((*(float *)(in_ECX + 0x334) - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar7) && (iVar7 < *(int *)(iVar2 + 0xc))) &&
      (iVar4 = (int)((*(float *)(in_ECX + 0x338) - 120.0) / 40.0 + 0.5), -1 < iVar4)) &&
     (((iVar4 < *(int *)(iVar2 + 0x10) &&
       (uVar6 = *(int *)(iVar2 + 0xc) * iVar4 + iVar7, uVar6 < 0x1c0)) &&
      (bVar1 = *(byte *)(uVar6 + 0x746c + iVar2), bVar1 != 0xff)))) {
    if ((bVar1 & 0x40) == 0) {
      if ((bVar1 & 0x10) == 0) {
        uVar5 = bVar1 >> 5 & 1;
      }
      else {
        uVar5 = 0xffffffff;
      }
    }
    else {
      uVar5 = 0;
    }
    bVar1 = *(byte *)(iVar2 + 0x746c + uVar6);
    if (uVar5 != 0) {
      if ((bVar1 & 0xf) != 0) {
        if ((int)uVar5 < 0) {
          *param_1 = 0;
          param_1[1] = &DAT_bf800000;
          return;
        }
        *param_1 = 0;
        param_1[1] = 0x3f800000;
        return;
      }
      if ((int)uVar5 < 0) {
        *param_1 = &DAT_bf800000;
        param_1[1] = bVar1 & 0xf;
        return;
      }
      *param_1 = 0x3f800000;
      param_1[1] = 0;
      return;
    }
  }
  *param_1 = DAT_00c7b640;
  param_1[1] = uVar3;
  return;
}

