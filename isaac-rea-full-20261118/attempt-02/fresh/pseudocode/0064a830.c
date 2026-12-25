/* Static decompiler output; not original source. Address 0x0064a830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0064a830(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  byte *pbVar8;
  char *pcVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar10;
  uint uVar11;
  bool bVar12;
  byte *local_78;
  int local_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined8 local_64;
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  char local_44 [32];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af7285;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar3 = FUN_006470f0(local_24);
  if (*(int *)(in_ECX + 0x330) == 0) goto LAB_0064aa74;
  FUN_0040bd50(*(int *)(in_ECX + 0x330) + 0x74,1);
  local_78 = (byte *)(in_ECX + 0x60);
  if (0xf < *(uint *)(in_ECX + 0x74)) {
    local_78 = *(byte **)local_78;
  }
  pbVar4 = *(byte **)(in_ECX + 0x7c);
  if (pbVar4 == (byte *)0x0) {
LAB_0064a90e:
    cVar2 = FUN_0040a5d0(local_78,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar8 = local_78;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar4 = *(byte **)pbVar4;
    }
    do {
      bVar1 = *pbVar4;
      bVar12 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_0064a8f6:
        uVar5 = -(uint)bVar12 | 1;
        goto LAB_0064a8fb;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar12 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_0064a8f6;
      pbVar4 = pbVar4 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0064a8fb:
    if ((uVar5 != 0) ||
       ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_0064a90e;
  }
  iVar6 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                          &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::AbyssLocustData::RTTI_Type_Descriptor,0);
  if (((*(uint *)(iVar6 + 0x18) | *(uint *)(iVar3 + 0x18)) & 0x40000) != 0) {
    FUN_00420a80(local_44,"hungry_%d.png",*(byte *)(iVar6 + 0x50) / 5);
    FUN_0040cf50(DAT_00c7169c + 0x2a454);
    pcVar9 = local_44;
    local_14 = 0;
    do {
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    piVar7 = (int *)FUN_004997f0(local_44,(int)pcVar9 - (int)(local_44 + 1));
    local_74 = *piVar7;
    iStack_70 = piVar7[1];
    iStack_6c = piVar7[2];
    iStack_68 = piVar7[3];
    local_64 = *(undefined8 *)(piVar7 + 4);
    piVar7[4] = 0;
    piVar7[5] = 0xf;
    *(undefined1 *)piVar7 = 0;
    local_14._0_1_ = 1;
    FUN_0040bf30(0,&local_74);
    local_14 = (uint)local_14._1_3_ << 8;
    uVar10 = extraout_ECX;
    if (0xf < local_64._4_4_) {
      uVar5 = local_64._4_4_ + 1;
      iVar6 = local_74;
      if (0xfff < uVar5) {
        iVar6 = *(int *)(local_74 + -4);
        uVar5 = local_64._4_4_ + 0x24;
        if (0x1f < (local_74 - iVar6) - 4U) goto LAB_0064aa4a;
      }
      FUN_00aef15c(iVar6,uVar5);
      uVar10 = extraout_ECX_00;
    }
    local_14 = -1;
    if (0xf < local_48) {
      uVar11 = local_48 + 1;
      uVar5 = local_5c;
      if (0xfff < uVar11) {
        uVar5 = *(uint *)(local_5c - 4);
        uVar11 = local_48 + 0x24;
        if (0x1f < (local_5c - uVar5) - 4) {
LAB_0064aa4a:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar5,uVar11);
      uVar10 = extraout_ECX_01;
    }
    local_4c = 0;
    local_48 = 0xf;
    local_5c = local_5c & 0xffffff00;
    FUN_0040c000(uVar10);
  }
LAB_0064aa74:
  FUN_0064aab0(iVar3 + 0x84,iVar3 + 0x9c,in_ECX + 0x48);
  ExceptionList = local_1c;
  return;
}

