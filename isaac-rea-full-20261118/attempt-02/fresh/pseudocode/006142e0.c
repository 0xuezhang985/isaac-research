/* Static decompiler output; not original source. Address 0x006142e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_006142e0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  char *pcVar9;
  undefined1 auStack_44 [4];
  int *local_40;
  int local_3c;
  uint local_38 [10];
  int local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_44;
  local_40 = in_ECX + 0x353;
  *(undefined1 *)(in_ECX + 0x52) = 0;
  iVar6 = in_ECX[0x1f];
  fVar8 = 1.0 - (float)*local_40 / 30.0;
  if (iVar6 == 0) {
    fVar8 = fVar8 * 0.0;
    local_38[0] = 0;
    local_38[5] = 0xf;
    local_38[4] = 0;
  }
  else {
    fVar8 = fVar8 * (float)*(int *)(iVar6 + 0x30);
    FUN_0040cf50(iVar6);
  }
  uVar2 = local_38[0];
  iVar6 = (int)fVar8;
  local_3c = FUN_00557bd0(0,"Charge",6);
  if (0xf < local_38[5]) {
    uVar5 = local_38[5] + 1;
    uVar7 = uVar2;
    if (0xfff < uVar5) {
      uVar7 = *(uint *)(uVar2 - 4);
      uVar5 = local_38[5] + 0x24;
      if (0x1f < (uVar2 - uVar7) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar7,uVar5);
  }
  local_38[4] = 0;
  local_38[5] = 0xf;
  if (local_3c == -1) {
    iVar6 = 0;
  }
  local_38[0] = local_38[0] & 0xffffff00;
  switch(param_1) {
  case 0:
    *(undefined1 *)(in_ECX + 0x52) = 1;
  case 2:
    pcVar9 = "FloatChargeSide";
    break;
  case 1:
    pcVar9 = "FloatChargeUp";
    break;
  case 3:
    pcVar9 = "FloatChargeDown";
    break;
  default:
    goto switchD_006143f4_default;
  }
  cVar3 = FUN_0040a5d0(pcVar9,1);
  if (((cVar3 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
    *(undefined1 *)(in_ECX + 0x23) = 0;
  }
switchD_006143f4_default:
  iVar1 = DAT_00c71678;
  if (in_ECX[0x1f] == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(in_ECX[0x1f] + 0x30);
  }
  if ((((int)piVar4 <= iVar6) && (piVar4 = local_40, *local_40 < 0)) &&
     ((piVar4 = (int *)(in_ECX[0x5a] & 0x4000), piVar4 == (int *)0x0 &&
      (piVar4 = (int *)FUN_006fd350(), (char)piVar4 == '\0')))) {
    piVar4 = (int *)(*(int *)(iVar1 + 0x264f8) / 5);
    local_38[9] = *(int *)(iVar1 + 0x264f8) % 5;
    if (local_38[9] == 0) {
      local_38[8] = 0x3e48c8ca;
      local_38[4] = 0;
      local_38[5] = 0;
      local_38[6] = 0;
      local_38[7] = 0;
      local_38[0] = 0x3f800000;
      local_38[1] = 0x3f000000;
      local_38[2] = 0x3f000000;
      local_38[3] = 0x3f800000;
      local_10 = local_38[9];
      piVar4 = (int *)(**(code **)(*in_ECX + 0x3c))(local_38,2,0,1,1);
    }
  }
  return piVar4;
}

