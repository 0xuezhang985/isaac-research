/* Static decompiler output; not original source. Address 0x0095a4a0 */

void FUN_0095a4a0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  uint uVar9;
  undefined8 local_c;
  
  iVar7 = DAT_00c7169c;
  piVar1 = (int *)(DAT_00c7169c + 0x4b3d8);
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) goto LAB_0095a502;
  if (*(int *)(DAT_00c71678 + 0x26584) == 0) {
    local_c = CONCAT35(local_c._5_3_,0x100000000);
    if (*(int *)(DAT_00c71678 + 0x26630) != 0) goto LAB_0095a4db;
  }
  else {
LAB_0095a4db:
    local_c._4_4_ = local_c._4_4_ & 0xffffff00;
  }
  FUN_0090cd10(1,local_c._4_4_);
  *(undefined4 *)(iVar7 + 0x4cc98) = 0x25;
  FUN_009128e0();
LAB_0095a502:
  iVar4 = DAT_00c7169c;
  iVar3 = DAT_00c71678;
  if ((((*(char *)(DAT_00c71678 + 0x1bb84) == '\0') && (cVar5 = FUN_009e9b50(), cVar5 == '\0')) &&
      (cVar5 = FUN_009595e0(extraout_ECX), cVar5 == '\0')) && (*(char *)(iVar3 + 0x26588) == '\0'))
  {
    cVar5 = *(char *)(iVar4 + 0x15);
    FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n","False");
    *(undefined1 *)(iVar4 + 0x15) = 0;
    if (*piVar1 == *(int *)(iVar7 + 0x4b3dc)) {
      FUN_00929b40(0x71,-*(int *)(DAT_00c7169c + 0x494));
      FUN_00929b40(0x16,1);
      if (*(uint *)(DAT_00c7169c + 0x32c) < *(uint *)(DAT_00c7169c + 0x328)) {
        FUN_00929b40(0x17,*(uint *)(DAT_00c7169c + 0x328) - *(uint *)(DAT_00c7169c + 0x32c));
      }
    }
    iVar7 = DAT_00c7169c;
    pcVar6 = "True";
    if (cVar5 == '\0') {
      pcVar6 = "False";
    }
    FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",pcVar6);
    iVar3 = DAT_00c7169c;
    *(char *)(iVar7 + 0x15) = cVar5;
    if (2 < *(uint *)(iVar3 + 0x328)) {
      FUN_00929a20(0x142);
    }
    iVar7 = FUN_00417870(0);
    if (*(int *)(iVar7 + 0x13c0) < 0x29) {
      local_c._4_4_ = *(uint *)(DAT_00c7169c + 0xa90);
      local_c._0_4_ = *(uint *)(DAT_00c7169c + 0x5c0);
      iVar7 = FUN_00417870(0);
      uVar2 = *(uint *)(iVar7 + 0x13c0);
      uVar8 = 1 << (uVar2 & 0x1f);
      uVar9 = 0;
      if (0x1f < uVar2) {
        uVar9 = uVar8;
      }
      uVar8 = uVar8 ^ uVar9;
      if (0x3f < uVar2) {
        uVar9 = uVar8;
      }
      if ((uVar8 & (uint)local_c) != 0 || (uVar9 & local_c._4_4_) != 0) {
        local_c._4_4_ = 0;
        local_c._0_4_ = 0;
      }
      FUN_0092b270(uVar8 | (uint)local_c,uVar9 | local_c._4_4_);
    }
  }
  return;
}

