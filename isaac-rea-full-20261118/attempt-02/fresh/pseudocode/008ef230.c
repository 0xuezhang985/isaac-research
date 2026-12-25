/* Static decompiler output; not original source. Address 0x008ef230 */

undefined4 * FUN_008ef230(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *in_ECX;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  
  iVar2 = *in_ECX;
  iVar11 = (in_ECX[1] - *in_ECX) / 0x14;
  if (iVar11 == 0xccccccc) {
    FUN_00415bc0();
LAB_008ef3f0:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar6 = (undefined4 *)(*pcVar3)();
    return puVar6;
  }
  uVar1 = iVar11 + 1;
  uVar5 = (in_ECX[2] - *in_ECX) / 0x14;
  if (0xccccccc - (uVar5 >> 1) < uVar5) {
    uVar7 = 0xccccccc;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar7 = uVar1;
    if (uVar1 <= uVar5) {
      uVar7 = uVar5;
    }
    if (0xccccccc < uVar7) goto LAB_008ef3f0;
  }
  iVar4 = FUN_0040cf00();
  puVar6 = (undefined4 *)(iVar4 + ((param_1 - iVar2) / 0x14) * 0x14);
  *puVar6 = KAGE::System::UserProfileBase::vftable;
  puVar6[1] = *(undefined4 *)(param_2 + 4);
  *puVar6 = KAGE::System::UserProfile::vftable;
  *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(param_2 + 8);
  puVar6[3] = *(undefined4 *)(param_2 + 0xc);
  puVar6[4] = *(undefined4 *)(param_2 + 0x10);
  iVar2 = in_ECX[1];
  iVar11 = *in_ECX;
  if (param_1 == iVar2) {
    if (iVar11 != iVar2) {
      puVar8 = (undefined1 *)(iVar4 + 8);
      do {
        *(undefined ***)(puVar8 + -8) = KAGE::System::UserProfileBase::vftable;
        *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(iVar11 + 4);
        *(undefined ***)(puVar8 + -8) = KAGE::System::UserProfile::vftable;
        *puVar8 = *(undefined1 *)(iVar11 + 8);
        *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(iVar11 + 0xc);
        puVar9 = (undefined4 *)(iVar11 + 0x10);
        iVar11 = iVar11 + 0x14;
        *(undefined4 *)(puVar8 + 8) = *puVar9;
        puVar8 = puVar8 + 0x14;
      } while (iVar11 != iVar2);
    }
  }
  else {
    FUN_008ef450(iVar11,param_1,iVar4);
    FUN_008ef450(param_1,in_ECX[1],puVar6 + 5);
  }
  puVar9 = (undefined4 *)*in_ECX;
  if (puVar9 != (undefined4 *)0x0) {
    puVar10 = (undefined4 *)in_ECX[1];
    if (puVar9 != puVar10) {
      do {
        *puVar9 = KAGE::System::UserProfileBase::vftable;
        puVar9 = puVar9 + 5;
      } while (puVar9 != puVar10);
      puVar9 = (undefined4 *)*in_ECX;
    }
    uVar5 = ((in_ECX[2] - (int)puVar9) / 0x14) * 0x14;
    puVar10 = puVar9;
    if (0xfff < uVar5) {
      puVar10 = (undefined4 *)puVar9[-1];
      uVar5 = uVar5 + 0x23;
      if (0x1f < (uint)((int)puVar9 + (-4 - (int)puVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar10,uVar5);
  }
  *in_ECX = iVar4;
  in_ECX[1] = iVar4 + uVar1 * 0x14;
  in_ECX[2] = uVar7 * 0x14 + iVar4;
  return puVar6;
}

