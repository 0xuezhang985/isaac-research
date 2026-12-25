/* Static decompiler output; not original source. Address 0x009f6610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_009f6610(float *param_1,int param_2,float *param_3,char param_4,undefined1 param_5,
                  undefined4 param_6)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  int in_ECX;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_f8 [14];
  undefined1 local_ea;
  char local_e9;
  int local_e8;
  int local_e4;
  float local_e0;
  float *local_dc;
  undefined4 local_d8;
  float *local_d4;
  int local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_a8 [52];
  undefined4 uStack_74;
  float fStack_54;
  undefined1 local_40 [44];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_f8;
  local_d4 = param_1;
  local_e9 = param_4;
  local_e0 = (float)CONCAT31(local_e0._1_3_,param_4);
  local_ea = param_5;
  local_e4 = CONCAT31(local_e4._1_3_,param_5);
  iVar8 = *(int *)(in_ECX + 4);
  local_d0 = param_2;
  local_dc = param_3;
  local_c4 = param_6;
  if (iVar8 == 0) goto LAB_009f690b;
  local_e8 = in_ECX;
  if (*(int *)(iVar8 + 0x28) == 1) {
    piVar2 = (int *)FUN_007aab70(param_1,param_2,param_3,local_e0,local_e4,0,param_6);
  }
  else {
    if (*(int *)(iVar8 + 0x28) != 3) goto LAB_009f690b;
    local_e4 = *(int *)(iVar8 + 0x410);
    fVar4 = param_3[1];
    FUN_00499d60();
    iVar8 = local_d0;
    local_e0 = fVar4;
    FUN_009f5a30(&local_cc,local_d0,param_3);
    fStack_bc = local_c8;
    local_cc = local_cc + *local_d4;
    local_c0 = 0.0;
    local_c8 = local_d4[1] + 0.0;
    piVar2 = (int *)FUN_0096f310(2,&local_cc,local_e0 * 57.295776,3,&local_c0,
                                 *(undefined4 *)(in_ECX + 4),0);
    *(undefined1 *)((int)piVar2 + 0x515) = local_ea;
    *(undefined1 *)(piVar2 + 0x139) = 1;
    if ((iVar8 == 2) && (uVar3 = FUN_006eef60(), uVar3 % 100 < 5)) {
      uVar3 = FUN_006eef60();
      uVar3 = uVar3 % 0x54;
      fVar4 = (float)(1 << (uVar3 & 0x1f));
      uStack_b8 = 0;
      fVar7 = 0.0;
      if (0x1f < uVar3) {
        fVar7 = fVar4;
      }
      fVar4 = (float)((uint)fVar4 ^ (uint)fVar7);
      if (0x3f < uVar3) {
        fVar7 = fVar4;
      }
      uStack_b8._0_4_ = 0.0;
      uStack_b8._4_4_ = 0.0;
      fVar9 = (float)uStack_b8;
      fVar10 = uStack_b8._4_4_;
      local_c0 = fVar4;
      fStack_bc = fVar7;
    }
    else {
      pfVar5 = (float *)FUN_009f3d00(&local_c0);
      fVar4 = *pfVar5;
      fVar7 = pfVar5[1];
      fVar9 = pfVar5[2];
      fVar10 = pfVar5[3];
    }
    piVar2[0x10a] = (int)fVar4;
    piVar2[0x10b] = (int)fVar7;
    piVar2[0x10c] = (int)fVar9;
    piVar2[0x10d] = (int)fVar10;
    pcVar1 = *(code **)(*piVar2 + 0x3c);
    uVar6 = FUN_009f3f60(local_40);
    (*pcVar1)(uVar6,0xffffffff,0xff,0,1);
    if (local_e4 != 0) {
      if (local_d0 == 1) {
        pcVar1 = *(code **)(*piVar2 + 0x40);
        FUN_009f3c80();
        (*pcVar1)(fVar4);
      }
      else {
        uVar6 = *(undefined4 *)(local_e8 + 4);
        uVar3 = FUN_006eef60();
        FUN_007bf6c0(auStack_a8,3,local_c4,(uVar3 & 1) * 2 + -1,uVar6);
        (**(code **)(*piVar2 + 0x40))(uStack_74);
        piVar2[0xdf] = (int)(fStack_54 * (float)piVar2[0xdf]);
      }
    }
    piVar2[0x61] = 6;
    if (local_e9 == '\0') {
      if ((local_dc[1] <= -0.5) || (*local_dc <= -0.5)) goto LAB_009f68d2;
      iVar8 = 0x453b8000;
    }
    else if ((local_dc[1] < -0.5) || (0.5 < *local_dc)) {
LAB_009f68d2:
      iVar8 = -0x3ee00000;
    }
    else {
      iVar8 = 0x453b8000;
    }
    piVar2[0xd6] = iVar8;
    *(undefined1 *)((int)piVar2 + 0x517) = 1;
    param_3 = local_dc;
  }
  in_ECX = local_e8;
  if (piVar2 != (int *)0x0) {
    return piVar2;
  }
LAB_009f690b:
  fVar4 = param_3[1];
  iVar8 = *(int *)(in_ECX + 4);
  FUN_00499d60();
  local_dc = DAT_00c7b640;
  local_d8 = DAT_00c7b644;
  if (iVar8 != 0) {
    local_dc = *(float **)(iVar8 + 0x33c);
    local_d8 = *(undefined4 *)(iVar8 + 0x340);
  }
  piVar2 = (int *)FUN_0096f310(2,&local_dc,fVar4 * 57.295776,3,&DAT_00c7b640,iVar8,0);
  return piVar2;
}

