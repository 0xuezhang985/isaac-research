/* Static decompiler output; not original source. Address 0x00771d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00771d30(uint param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff10d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (((int)(param_1 & 0x7fff) <
       *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
     (iVar1 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (param_1 & 0x7fff) * 4), iVar1 != 0)) {
    if (*(char *)(iVar1 + 0xb2) != '\0') {
      FUN_0075d1d0(iVar1,0);
    }
    uVar6 = 1;
    cVar2 = FUN_007706e0(0x8b,0);
    if ((cVar2 != '\0') || (cVar2 = FUN_007706e0(0x1ca,0), cVar2 != '\0')) {
      uVar6 = 2;
    }
    uVar5 = 0;
    piVar3 = (int *)(in_ECX + 0x16c0);
    do {
      if (*piVar3 == 0) {
        *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)(iVar1 + 0x54);
        *(uint *)(in_ECX + 0x16c0 + uVar5 * 4) = param_1;
        break;
      }
      uVar5 = uVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar5 < uVar6);
    piVar3 = (int *)(in_ECX + 0x13c4);
    if (0xf < *(uint *)(in_ECX + 0x13d8)) {
      piVar3 = (int *)*piVar3;
    }
    uVar7 = *(undefined4 *)(in_ECX + 0x161c);
    puVar4 = (undefined4 *)FUN_0072ff10(local_2c,0);
    local_8 = 0;
    if (0xf < (uint)puVar4[5]) {
      puVar4 = (undefined4 *)*puVar4;
    }
    FUN_00a112c0(1,"Adding trinket %d (%s) to player %d (%s)\n",param_1,puVar4,uVar7,piVar3);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar5 = local_18 + 1;
      uVar6 = local_2c[0];
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_2c[0] - 4);
        uVar5 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - uVar6) - 4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar6,uVar5);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = local_2c[0] & 0xffffff00;
    FUN_007ad860(param_1,param_2);
    if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
      uVar8 = 0;
      uVar7 = 0x10;
      cVar2 = FUN_0072fec0(0x10,0);
      if ((cVar2 != '\0') && (uVar6 = FUN_0075f020(0x10,0,uVar7,uVar8), 2 < uVar6)) {
        FUN_00929a20(0x16f);
      }
      FUN_007584b0();
    }
    iVar1 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
      *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
      *(undefined4 *)(iVar1 + 0x22edc) = 2;
    }
    if (*(int *)(in_ECX + 0x3bc) != 0) {
      FUN_00771800(in_ECX + 0x33c,1);
    }
  }
  ExceptionList = local_10;
  return;
}

