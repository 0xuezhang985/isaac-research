/* Static decompiler output; not original source. Address 0x00474e00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00474e00(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  float local_4c;
  float local_48;
  int local_44;
  char local_40 [12];
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  char local_28 [12];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af29e5;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.95;
  local_14 = uVar2;
  cVar1 = FUN_006ac710(7,0);
  if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x2c) == 1)) {
    uVar3 = FUN_006eef60(uVar2);
    uVar12 = 0;
    pTVar11 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar10 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_00428b20(1000,0x16,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar3);
    piVar4 = (int *)__RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    (**(code **)(*piVar4 + 0xc))();
  }
  local_30 = 0xf;
  local_34 = 8;
  local_44._0_1_ = 'W';
  local_44._1_1_ = 'a';
  local_44._2_1_ = 'l';
  local_44._3_1_ = 'k';
  builtin_strncpy(local_40,"Vert",5);
  local_18 = 0xf;
  local_1c = 8;
  local_2c._0_1_ = 'W';
  local_2c._1_1_ = 'a';
  local_2c._2_1_ = 'l';
  local_2c._3_1_ = 'k';
  builtin_strncpy(local_28,"Hori",5);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_006c1330(&local_2c,&local_44,0x3dcccccd);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_18) {
    uVar7 = local_18 + 1;
    uVar2 = local_2c;
    if (0xfff < uVar7) {
      uVar2 = *(uint *)(local_2c - 4);
      uVar7 = local_18 + 0x24;
      if (0x1f < (local_2c - uVar2) - 4) goto LAB_00474f78;
    }
    FUN_00aef15c(uVar2,uVar7);
  }
  local_8 = -1;
  local_1c = 0;
  local_18 = 0xf;
  local_2c = local_2c & 0xffffff00;
  if (0xf < local_30) {
    uVar2 = local_30 + 1;
    iVar6 = local_44;
    if (0xfff < uVar2) {
      iVar6 = *(int *)(local_44 + -4);
      uVar2 = local_30 + 0x24;
      if (0x1f < (local_44 - iVar6) - 4U) {
LAB_00474f78:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar2);
  }
  pfVar5 = (float *)FUN_006bec40(local_54,0);
  iVar6 = FUN_006be840();
  local_48 = (*(float *)(iVar6 + 0x360) * 10.0 + *pfVar5) - *(float *)(in_ECX + 0x33c);
  local_4c = (*(float *)(iVar6 + 0x364) * 10.0 + pfVar5[1]) - *(float *)(in_ECX + 0x340);
  uVar3 = FUN_006bec40(local_54,0);
  cVar1 = FUN_007f0df0((float *)(in_ECX + 0x33c),uVar3,0,0,0,0,0);
  if (cVar1 == '\0') {
    uVar13 = 1;
    uVar12 = 900;
    uVar9 = 0x3f7ef9db;
    uVar3 = FUN_006bec40(local_5c,0);
    FUN_007e33c0(uVar3,uVar9,uVar12,uVar13);
  }
  else {
    fVar8 = local_48 * local_48 + local_4c * local_4c;
    FUN_00435a50();
    if (0.0 < fVar8) {
      local_4c = local_4c * (1.0 / fVar8);
      local_48 = local_48 * (1.0 / fVar8);
    }
    fVar8 = *(float *)(in_ECX + 0x36c);
    if (fVar8 != 0.0) {
      *(float *)(in_ECX + 0x364) =
           (*(float *)(in_ECX + 0x39c) * local_4c * 0.65) / fVar8 + *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x360) =
           (*(float *)(in_ECX + 0x39c) * local_48 * 0.65) / fVar8 + *(float *)(in_ECX + 0x360);
    }
  }
  ExceptionList = local_10;
  return;
}

