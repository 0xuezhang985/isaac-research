/* Static decompiler output; not original source. Address 0x007d7290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007d7290(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  uint *puVar6;
  undefined1 auStack_68 [4];
  int *local_64;
  int *local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_68;
  iVar5 = *(int *)(in_ECX + 6000);
  puVar6 = (uint *)(iVar5 + 0x17a0);
  if (((-1 < (int)param_1) && (param_1 < 0xc)) &&
     (local_64 = (int *)(&PTR_00b6ba00)[param_1], 0 < (int)local_64)) {
    uVar2 = *puVar6;
    if (uVar2 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar2 = *puVar6;
      if (uVar2 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar2 = uVar2 >> ((byte)*(undefined4 *)(iVar5 + 0x17a4) & 0x1f) ^ uVar2;
    uVar2 = uVar2 << ((byte)*(undefined4 *)(iVar5 + 0x17a8) & 0x1f) ^ uVar2;
    uVar2 = uVar2 >> ((byte)*(undefined4 *)(iVar5 + 0x17ac) & 0x1f) ^ uVar2;
    *puVar6 = uVar2;
    piVar3 = (int *)FUN_006fe410(0xf5,local_64,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar2,0);
    (**(code **)(*piVar3 + 0xc))();
    if (piVar3[0x1f] != 0) {
      FUN_00408d00(*(int *)(piVar3[0x1f] + 0x30) + -1);
    }
    FUN_007d2170(piVar3);
    local_64 = (int *)0x25f;
    FUN_00956780();
    FUN_0092dc30(local_64,0x3f800000,2,0,0x3f800000,0);
    return;
  }
  switch(param_1) {
  case 8:
    local_64 = (int *)0x25;
    FUN_00956780();
    FUN_0092dc30(local_64,0x3f800000,2,0,0x3f800000,0);
    local_64 = (int *)0x95;
    FUN_00956780();
    FUN_0092dc30(local_64,0x3f800000,2,0,0x3fc00000,0);
    uVar4 = FUN_006eef60();
    local_60 = (int *)FUN_006fe410(1000,0xc3,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,1,uVar4,0);
    local_60[0x117] = 0x24;
    piVar3 = local_60 + 0xef;
    local_60[0x118] = 0x24;
    if (local_60[0xef] != 0) {
      local_64 = piVar3;
      FUN_004cf210(&local_64);
    }
    *piVar3 = in_ECX;
    FUN_004cdcf0(piVar3);
    (**(code **)(*local_60 + 0xc))();
    break;
  case 9:
    uVar4 = FUN_00407170();
    iVar5 = in_ECX + 0x33c;
    FUN_00703be0(iVar5,0x42aa0000,in_ECX,0x3f800000,0,uVar4);
    FUN_00704360(iVar5,0x42f00000,in_ECX,0,0);
    uVar4 = FUN_006eef60();
    piVar3 = (int *)FUN_006fe410(1000,0x8d,iVar5,&DAT_00c7b640,in_ECX,1,uVar4,0);
    piVar3[0x117] = -1;
    piVar3[0x118] = -1;
    (**(code **)(*piVar3 + 0xc))();
    return;
  case 10:
    FUN_00780560(&local_50,0);
    uVar4 = FUN_006eef60();
    local_60 = (int *)(*(float *)(in_ECX + 0x360) * 0.1);
    local_5c = *(float *)(in_ECX + 0x364) * 0.1;
    uVar4 = FUN_006fe410(4,9,in_ECX + 0x33c,&local_60,in_ECX,0,uVar4,0);
    iVar5 = __RTDynamicCast(uVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor,0);
    *(undefined4 *)(iVar5 + 0x438) = local_50;
    *(undefined4 *)(iVar5 + 0x43c) = uStack_4c;
    *(undefined4 *)(iVar5 + 0x440) = uStack_48;
    *(undefined4 *)(iVar5 + 0x444) = uStack_44;
    *(undefined1 *)(iVar5 + 0x463) = 1;
    FUN_007d2170(iVar5);
    local_64 = (int *)0x25f;
    FUN_00956780();
    FUN_0092dc30(local_64,0x3f800000,2,0,0x3f800000,0);
    return;
  case 0xb:
    local_64 = (int *)0x25;
    FUN_00956780();
    FUN_0092dc30(local_64,0x3f800000,2,0,0x3f800000,0);
    FUN_00930550(0,0xffffffff);
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - (int)*(undefined4 **)(DAT_00c7169c + 0x2a41c) &
             0xfffffffcU) < 1) {
      local_60 = (int *)0x0;
    }
    else {
      local_60 = (int *)**(undefined4 **)(DAT_00c7169c + 0x2a41c);
    }
    local_5c = 0.0;
    local_54 = 0;
    local_58 = 0x3c;
    FUN_00930220(&local_60,1,1);
    FUN_007abd90();
    FUN_007a6300(extraout_ECX);
    return;
  }
  return;
}

