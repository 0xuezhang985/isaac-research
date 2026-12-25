/* Static decompiler output; not original source. Address 0x00647170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00647170(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  byte bVar5;
  int in_ECX;
  char *pcVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar7;
  uint uVar8;
  int local_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined8 local_54;
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  char local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af7125;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x2c) != 0xe7) {
    FUN_00a112c0(0x10,"This should only be called on a locust\n",local_14);
  }
  iVar2 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                          &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::AbyssLocustData::RTTI_Type_Descriptor,0);
  if (*(byte *)(iVar2 + 0x50) < 0x19) {
    bVar5 = *(byte *)(iVar2 + 0x50) + 1;
    *(byte *)(iVar2 + 0x50) = bVar5;
    if ((uint)bVar5 % 5 == 1) {
      FUN_00420a80(local_34,"hungry_%d.png",bVar5 / 5);
      FUN_0040cf50(DAT_00c7169c + 0x2a454);
      pcVar6 = local_34;
      local_8 = 0;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      piVar3 = (int *)FUN_004997f0(local_34,(int)pcVar6 - (int)(local_34 + 1));
      local_64 = *piVar3;
      iStack_60 = piVar3[1];
      iStack_5c = piVar3[2];
      iStack_58 = piVar3[3];
      local_54 = *(undefined8 *)(piVar3 + 4);
      piVar3[4] = 0;
      piVar3[5] = 0xf;
      *(undefined1 *)piVar3 = 0;
      local_8._0_1_ = 1;
      FUN_0040bf30(0,&local_64);
      local_8 = (uint)local_8._1_3_ << 8;
      uVar4 = extraout_ECX;
      if (0xf < local_54._4_4_) {
        uVar7 = local_54._4_4_ + 1;
        iVar2 = local_64;
        if (0xfff < uVar7) {
          iVar2 = *(int *)(local_64 + -4);
          uVar7 = local_54._4_4_ + 0x24;
          if (0x1f < (local_64 - iVar2) - 4U) goto LAB_006472d2;
        }
        FUN_00aef15c(iVar2,uVar7);
        uVar4 = extraout_ECX_00;
      }
      local_8 = -1;
      if (0xf < local_38) {
        uVar8 = local_38 + 1;
        uVar7 = local_4c;
        if (0xfff < uVar8) {
          uVar7 = *(uint *)(local_4c - 4);
          uVar8 = local_38 + 0x24;
          if (0x1f < (local_4c - uVar7) - 4) {
LAB_006472d2:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar7,uVar8);
        uVar4 = extraout_ECX_01;
      }
      local_3c = 0;
      local_38 = 0xf;
      local_4c = local_4c & 0xffffff00;
      FUN_0040c000(uVar4);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  ExceptionList = local_10;
  return uVar4;
}

