/* Static decompiler output; not original source. Address 0x00703580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00703580(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_00709bc0(param_4,&stack0x00000014);
  perror(&DAT_00c80ea8);
  uVar1 = FUN_006eef60();
  uVar6 = 0;
  pTVar5 = &IsaacRepentancePlus::Entity_Text::RTTI_Type_Descriptor;
  pTVar4 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_00428b20(0x2329,0,param_2,&DAT_00c7b640,0,0,uVar1);
  piVar2 = (int *)__RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  local_14 = 0;
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_34 = *param_3;
  uStack_30 = param_3[1];
  uStack_2c = param_3[2];
  uStack_28 = param_3[3];
  local_c = 0;
  (**(code **)(*piVar2 + 0x3c))(&local_34,0xffffffff,0xff,0,1);
  FUN_0041e420(piVar2 + 0x106,0x100,&DAT_00b62fdc,&DAT_00c80ea8);
  (**(code **)(*piVar2 + 0xc))();
  return;
}

