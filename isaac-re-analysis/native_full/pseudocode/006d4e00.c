/* Static decompiler output; not original source. Address 0x006d4e00 */

void FUN_006d4e00(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined4 uVar5;
  float fVar6;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar2 = FUN_00708250();
  if (0 < iVar2) {
    FUN_006b9450();
    return;
  }
  local_18 = DAT_00c7b640;
  local_14 = DAT_00c7b644;
  if ((*(int *)(in_ECX + 0x7c) != 0) &&
     (((*(int *)(in_ECX + 0x28) != 0x38d || (*(int *)(in_ECX + 0x2c) != 10)) &&
      (iVar2 = FUN_0040a220(0), iVar2 != 0)))) {
    local_18 = (*(float *)(iVar2 + 8) * 0.5 - *(float *)(iVar2 + 0x20)) + *(float *)(iVar2 + 0x10);
    local_14 = (*(float *)(iVar2 + 0xc) * 0.5 - *(float *)(iVar2 + 0x24)) + *(float *)(iVar2 + 0x14)
    ;
  }
  if ((*(uint *)(in_ECX + 0x168) & 0x10000) != 0) {
    return;
  }
  if ((*(uint *)(*(int *)(in_ECX + 0x330) + 0x60) >> 5 & 1) != 0) {
    local_10 = 3.32108e-43;
    FUN_00956780();
    FUN_0092dc30(local_10,0x3f666666,2,0,0x3f800000,0);
    uVar5 = 0x2b;
    goto LAB_006d51b2;
  }
  iVar2 = *(int *)(in_ECX + 0x28);
  if (iVar2 < 0x11a) {
    if (iVar2 != 0x119) {
      switch(iVar2) {
      case 0xd:
      case 0xe:
      case 0x12:
      case 0xd6:
      case 0xde:
      case 0xf9:
      case 0x100:
        break;
      default:
        goto LAB_006d4f7c;
      case 0x55:
      case 0x5e:
      case 0xd7:
      case 0xfa:
code_r0x006d519f:
        uVar5 = 0x26;
        goto LAB_006d51b2;
      }
    }
LAB_006d51a6:
    uVar5 = 3;
  }
  else {
    if (0x346 < iVar2) {
      switch(iVar2) {
      case 0x355:
        uVar5 = 0x83;
        goto LAB_006d51b2;
      default:
        goto LAB_006d4f7c;
      case 0x364:
        goto LAB_006d51a6;
      case 0x365:
      case 0x374:
        goto code_r0x006d519f;
      }
    }
    if (iVar2 == 0x346) goto LAB_006d51a6;
    if (iVar2 < 0x32b) {
      if (iVar2 != 0x32a) {
        if ((iVar2 != 0x128) && (iVar2 != 0x328)) goto LAB_006d4f7c;
        goto LAB_006d51a6;
      }
      uVar5 = 0x82;
    }
    else {
      if (iVar2 != 0x332) {
LAB_006d4f7c:
        fVar6 = *(float *)(in_ECX + 0x370);
        uVar5 = 2;
        if (fVar6 < 13.0) {
          uVar5 = 1;
        }
        if ((18.0 <= fVar6) || (30.0 < *(float *)(in_ECX + 0x15c))) {
          uVar5 = 3;
        }
        if ((40.0 <= fVar6) || (50.0 < *(float *)(in_ECX + 0x15c))) {
          uVar5 = 4;
        }
        uVar3 = FUN_006eef60();
        uVar5 = FUN_006fe410(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,uVar5,uVar3,0);
        piVar4 = (int *)__RTDynamicCast(uVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0)
        ;
        piVar4[0x37] = (int)local_18;
        piVar4[0x38] = (int)local_14;
        (**(code **)(*piVar4 + 0x3c))(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
        piVar4[0xd6] = 0x41200000;
        goto LAB_006d505b;
      }
      uVar5 = 0x91;
    }
  }
LAB_006d51b2:
  uVar3 = FUN_006eef60();
  local_10 = local_18 + *(float *)(in_ECX + 0x33c);
  local_c = local_14 + *(float *)(in_ECX + 0x340);
  piVar4 = (int *)FUN_006fe410(1000,uVar5,&local_10,&DAT_00c7b640,0,0,uVar3,0);
  (**(code **)(*piVar4 + 0x3c))(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
LAB_006d505b:
  if (*(int *)(in_ECX + 0x28) == 0x372) {
    uVar5 = FUN_006eef60();
    piVar4 = (int *)FUN_006fe410(1000,0x12,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar5,0);
    piVar4[0x40] = 0x40a00000;
    piVar4[0x41] = 0x40a00000;
    piVar4[0x42] = 0x40a00000;
    piVar4[0x43] = 0x3f800000;
    (**(code **)(*piVar4 + 0xc))();
    uVar5 = FUN_006eef60();
    piVar4 = (int *)FUN_006fe410(1000,0x10,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,1,uVar5,0);
    fVar6 = DAT_00c37940 * 0.6;
    piVar4[0x39] = (int)(DAT_00c3793c * 0.6);
    piVar4[0x3a] = (int)fVar6;
    bVar1 = FUN_006eef60();
    *(byte *)(piVar4 + 0x52) = ~bVar1 & 1;
    (**(code **)(*piVar4 + 0xc))();
    FUN_006d6ba0(0xcf,0x3f800000,2,0,0x3f800000);
    FUN_006d6ba0(0x50,0x3f4ccccd,2,0,0x3f800000);
  }
  return;
}

