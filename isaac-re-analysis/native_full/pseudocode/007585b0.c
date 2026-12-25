/* Static decompiler output; not original source. Address 0x007585b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007585b0(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *piVar4;
  int *extraout_ECX_02;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *local_48;
  int local_44;
  int *local_40;
  char local_39;
  uint local_38 [13];
  
  local_38[0xc] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_44 = in_ECX;
  cVar2 = FUN_009561e0(0xd,*(undefined4 *)(in_ECX + 0x1618),0,0);
  piVar4 = extraout_ECX;
  if (cVar2 != '\0') {
    piVar4 = (int *)(in_ECX + 0x3c4);
    local_39 = *piVar4 == 0;
    local_48 = *(int **)(DAT_00c71678 + 0x18300);
    uVar7 = 0;
    piVar5 = (int *)0x0;
    in_ECX = local_44;
    local_40 = piVar4;
    if (local_48[0x499] != 0) {
      do {
        piVar6 = *(int **)(local_48[0x497] + uVar7 * 4);
        if ((piVar6 == (int *)0x0) ||
           (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (piVar6[10] != 1)) &&
            (0x3dd < piVar6[10] - 10U)))) {
          piVar6 = (int *)0x0;
        }
        piVar3 = piVar5;
        if (piVar6 == (int *)*piVar4) {
          local_39 = '\x01';
        }
        else if ((piVar6 != (int *)0x0) &&
                (cVar2 = FUN_006d8990(), piVar4 = local_40, cVar2 != '\0')) {
          piVar3 = piVar6;
          if (piVar5 != (int *)0x0) {
            piVar3 = piVar5;
          }
          if (local_39 != '\0') goto LAB_00758685;
        }
        uVar7 = uVar7 + 1;
        piVar5 = piVar3;
      } while (uVar7 < (uint)local_48[0x499]);
      piVar6 = piVar3;
      in_ECX = local_44;
      if (piVar3 != (int *)0x0) {
LAB_00758685:
        piVar5 = local_40;
        piVar4 = (int *)*local_40;
        in_ECX = local_44;
        if (piVar6 != piVar4) {
          uVar8 = 0;
          if (piVar4 == (int *)0x0) {
            iVar1 = piVar6[0xd0];
            *(int *)(local_44 + 0x33c) = piVar6[0xcf];
            *(int *)(local_44 + 0x340) = iVar1;
            *(undefined4 *)(local_44 + 0x360) = DAT_00c7b640;
            *(undefined4 *)(local_44 + 0x364) = DAT_00c7b644;
            uVar8 = 0x3f800000;
          }
          else if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (piVar4[10] == 1)) ||
                  (piVar4[10] - 10U < 0x3de)) {
            piVar4[0x3c7] = -1;
          }
          *(undefined4 *)(local_44 + 0x334) = uVar8;
          if (*local_40 != 0) {
            local_48 = local_40;
            FUN_004cf210(&local_48);
          }
          *piVar5 = (int)piVar6;
          FUN_004cdcf0(piVar5);
          if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
             (cVar2 = FUN_0090b100(*(undefined4 *)(local_44 + 0x1618)), piVar4 = extraout_ECX_00,
             cVar2 != '\0')) {
            local_40 = (int *)0xc3;
            FUN_00956780();
            FUN_0092dc30(local_40,0x3f800000,2,0,0x3f800000,0);
            piVar4 = extraout_ECX_01;
          }
        }
      }
    }
  }
  iVar1 = *(int *)(in_ECX + 0x3c4);
  if (((iVar1 != 0) &&
      (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar1 + 0x28) == 1)) ||
       (*(int *)(iVar1 + 0x28) - 10U < 0x3de)))) && (*(int *)(iVar1 + 0xf1c) == -1)) {
    uVar7 = 0;
    local_38[0] = 0;
    local_38[1] = 2;
    local_38[2] = 1;
    local_38[3] = 3;
    local_38[4] = 4;
    local_38[5] = 6;
    local_38[6] = 5;
    local_38[7] = 7;
    local_38[8] = 9;
    local_38[9] = 10;
    local_38[10] = 8;
    local_38[0xb] = 0xb;
    while (cVar2 = FUN_00956110(local_38[uVar7],*(undefined4 *)(in_ECX + 0x1618),0,piVar4),
          cVar2 == '\0') {
      uVar7 = uVar7 + 1;
      piVar4 = extraout_ECX_02;
      if (0xb < uVar7) {
        return;
      }
    }
    *(undefined4 *)(iVar1 + 0xf1c) = *(undefined4 *)(in_ECX + 0x1618);
  }
  return;
}

