/* Static decompiler output; not original source. Address 0x0099a8e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0099a8e0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  double dVar6;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  float local_4c;
  float local_44;
  float local_40;
  int local_3c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af462d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((*(int *)(in_ECX + 8) != 1000) && (*(char *)(in_ECX + 0x149) != '\0')) {
    FUN_00409030(local_24);
    FUN_00409030();
    FUN_00452bf0();
    iVar3 = local_3c;
    local_14 = 0;
    iVar2 = FUN_00557bd0(0,"Puddle",6);
    if (iVar2 != -1) {
      local_50 = in_ECX + 0x40;
      if (*(int *)(in_ECX + 0x74) != 0) {
        *(undefined1 *)(in_ECX + 0x84) = 0;
      }
      uVar5 = 0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
        do {
          iVar3 = FUN_00417870();
          if (*(int *)(iVar3 + 0x184) == 5) {
            puVar4 = (undefined4 *)FUN_00709e50();
            local_58 = *puVar4;
            local_44 = DAT_00bf941c * DAT_00bf93e8;
            local_54 = puVar4[1];
            local_40 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)(iVar3 + 0x33c) - 60.0) * 0.65) *
                       local_44 + 0.5;
            dVar6 = floor((double)local_40);
            local_4c = (float)dVar6 / local_44;
            local_40 = ((DAT_00c78edc - 182.0) * 0.5 + (*(float *)(iVar3 + 0x340) - 140.0) * 0.65) *
                       local_44 + 0.5;
            dVar6 = floor((double)local_40);
            local_40 = (float)dVar6;
            local_5c = local_40 / local_44;
            local_60 = local_4c;
            FUN_0040b590(&local_74,local_4c,local_5c,local_58,local_54,0x3c23d70a,0xffffffff);
            if ((0.0 < local_68) && (FUN_007b9940(), *(char *)(iVar3 + 0x1570) == '\0')) {
              cVar1 = FUN_007b9940();
              if (cVar1 == '\0') {
                *(undefined4 *)(iVar3 + 0x1848) = local_74;
                *(undefined4 *)(iVar3 + 0x184c) = local_70;
                *(undefined4 *)(iVar3 + 0x1850) = local_6c;
              }
              else {
                *(undefined4 *)(iVar3 + 0x1874) = local_74;
                *(undefined4 *)(iVar3 + 0x1878) = local_70;
                *(undefined4 *)(iVar3 + 0x187c) = local_6c;
              }
            }
          }
          uVar5 = uVar5 + 1;
          iVar3 = local_3c;
        } while (uVar5 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                               >> 2));
      }
    }
    if (0xf < local_28) {
      uVar5 = local_28 + 1;
      iVar2 = iVar3;
      if (0xfff < uVar5) {
        iVar2 = *(int *)(iVar3 + -4);
        uVar5 = local_28 + 0x24;
        if (0x1f < (iVar3 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar2,uVar5);
    }
  }
  ExceptionList = local_1c;
  return;
}

