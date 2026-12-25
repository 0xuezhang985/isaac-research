/* Static decompiler output; not original source. Address 0x007bb5e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_007bb5e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  float in_ECX;
  int iVar9;
  float fVar10;
  undefined1 auStack_58 [4];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_58;
  puVar4 = *(undefined4 **)((int)in_ECX + 0x1aec);
  local_50 = in_ECX;
  if (puVar4 == (undefined4 *)0x0) {
    uVar3 = FUN_006eef60();
    puVar4 = (undefined4 *)(uVar3 / 3);
    iVar9 = uVar3 % 3 + 1;
    if (iVar9 != 0) {
      do {
        iVar5 = FUN_006eef60();
        local_50 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
        local_50 = local_50 + local_50;
        iVar5 = FUN_006eef60();
        local_54 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 40.0;
        fVar10 = local_50;
        FUN_0041d540();
        local_48 = fVar10 * local_54 + *(float *)((int)in_ECX + 0x33c);
        fVar10 = local_50;
        FUN_0041d520();
        local_44 = fVar10 * local_54 + *(float *)((int)in_ECX + 0x340);
        *(int *)((int)in_ECX + 0x1370) = *(int *)((int)in_ECX + 0x1370) + 1;
        puVar4 = (undefined4 *)FUN_00638e30(&DAT_00c7b640);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      return puVar4;
    }
  }
  else {
    if (puVar4 == (undefined4 *)0x1) {
      uVar6 = FUN_006eef60();
      uVar7 = FUN_0081e520(&local_48,(int)local_50 + 0x33c,0);
      puVar4 = (undefined4 *)FUN_006fe410(5,10,uVar7,&DAT_00c7b640,local_50,0,uVar6,0);
      return puVar4;
    }
    if (puVar4 == (undefined4 *)0x3) {
      iVar9 = 0;
      do {
        fVar10 = (float)iVar9 * 0.017453292;
        local_54 = fVar10;
        FUN_0041d540();
        local_50 = fVar10 * 10.0;
        fVar10 = local_54;
        FUN_0041d520();
        local_4c = fVar10 * 10.0;
        puVar4 = (undefined4 *)FUN_00790af0((int)in_ECX + 0x33c,local_50,local_4c,3,0,0x3f800000);
        iVar9 = iVar9 + 0x2d;
      } while (iVar9 < 0x168);
      return puVar4;
    }
    if (puVar4 == (undefined4 *)&DAT_00000006) {
      uVar6 = FUN_006eef60();
      uVar6 = FUN_006fe410(4,3,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6,0);
      iVar9 = __RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor,0);
      puVar4 = (undefined4 *)0x0;
      if (iVar9 != 0) {
        puVar4 = (undefined4 *)FUN_00780560(&local_48,0);
        uVar6 = *puVar4;
        uVar7 = puVar4[1];
        uVar1 = puVar4[2];
        uVar2 = puVar4[3];
        *(undefined1 *)(iVar9 + 0x463) = 1;
        *(undefined4 *)(iVar9 + 0x438) = uVar6;
        *(undefined4 *)(iVar9 + 0x43c) = uVar7;
        *(undefined4 *)(iVar9 + 0x440) = uVar1;
        *(undefined4 *)(iVar9 + 0x444) = uVar2;
        return puVar4;
      }
    }
    else if (puVar4 == (undefined4 *)&DAT_00000009) {
      uVar3 = FUN_006eef60();
      puVar4 = (undefined4 *)(uVar3 / 3);
      iVar9 = uVar3 % 3 + 1;
      if (iVar9 != 0) {
        do {
          FUN_00813520(&local_48,(int)in_ECX + 0x33c,0x42c80000,0,0,0);
          FUN_006c2750((int)in_ECX + 0x33c);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        return (undefined4 *)((int)in_ECX + 0x33c);
      }
    }
    else if (puVar4 == (undefined4 *)&DAT_0000000f) {
      uVar3 = FUN_006eef60();
      puVar4 = (undefined4 *)(uVar3 / 3);
      local_54 = (float)(uVar3 % 3 + 1);
      if (local_54 != 0.0) {
        do {
          uVar6 = FUN_006eef60();
          uVar7 = FUN_00813520(&local_48,(int)in_ECX + 0x33c,0x42200000,0,0,0);
          puVar4 = (undefined4 *)FUN_006fe410(5,0x14,uVar7,&DAT_00c7b640,in_ECX,0,uVar6,0);
          local_54 = (float)((int)local_54 + -1);
        } while (local_54 != 0.0);
        return puVar4;
      }
    }
    else {
      if (puVar4 == (undefined4 *)&DAT_00000013) {
        uVar6 = FUN_006eef60();
        uVar7 = FUN_0081e520(&local_48,(int)local_50 + 0x33c,0);
        puVar4 = (undefined4 *)FUN_006fe410(5,0x28,uVar7,&DAT_00c7b640,0,0,uVar6,0);
        return puVar4;
      }
      if (puVar4 == (undefined4 *)0xa) {
        uVar6 = FUN_006eef60();
        uVar6 = FUN_006fe410(1000,0x25,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6,0);
        piVar8 = (int *)__RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0)
        ;
        uVar6 = FUN_00435a80();
        (**(code **)(*piVar8 + 0x3c))(uVar6,0xffffffff,0xff,0,1);
        puVar4 = (undefined4 *)(**(code **)(*piVar8 + 0xc))();
        return puVar4;
      }
      if (puVar4 == (undefined4 *)&DAT_0000000e) {
        uVar6 = FUN_006eef60();
        puVar4 = (undefined4 *)FUN_006fe410(5,0,(int)in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6,0);
        return puVar4;
      }
      if (puVar4 == (undefined4 *)0x16) {
        uVar3 = FUN_006eef60();
        puVar4 = (undefined4 *)FUN_007599d0(uVar3 % 3 + 1,(int)in_ECX + 0x33c,0);
        return puVar4;
      }
      if ((puVar4 == (undefined4 *)0x2) || (puVar4 == (undefined4 *)&DAT_00000037)) {
        piVar8 = *(int **)((int)in_ECX + 0x1b14);
        if (piVar8 == (int *)0x0) {
          return puVar4;
        }
      }
      else {
        if (puVar4 == (undefined4 *)&DAT_00000017) {
          uVar6 = FUN_006eef60();
          uVar7 = FUN_0081e520(&local_48,(int)local_50 + 0x33c,0);
          puVar4 = (undefined4 *)FUN_006fe410(5,10,uVar7,&DAT_00c7b640,local_50,2,uVar6,0);
          return puVar4;
        }
        if (puVar4 == (undefined4 *)0x2e) {
          puVar4 = (undefined4 *)FUN_007b2230(0x14,0);
          return puVar4;
        }
        if (puVar4 != (undefined4 *)0x38) {
          return puVar4;
        }
        if (*(int **)((int)in_ECX + 0x1b14) == (int *)0x0) {
          return (undefined4 *)0x38;
        }
        (**(code **)(**(int **)((int)in_ECX + 0x1b14) + 0x28))();
        puVar4 = *(undefined4 **)((int)in_ECX + 0x1b14);
        piVar8 = (int *)puVar4[0xf0];
        if (piVar8 == (int *)0x0) {
          return puVar4;
        }
        if (piVar8[10] != 3) {
          return puVar4;
        }
        if (piVar8[0xb] != 0x21) {
          return puVar4;
        }
      }
      puVar4 = (undefined4 *)(**(code **)(*piVar8 + 0x28))();
    }
  }
  return puVar4;
}

