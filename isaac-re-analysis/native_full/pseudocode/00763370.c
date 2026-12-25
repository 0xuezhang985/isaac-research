/* Static decompiler output; not original source. Address 0x00763370 */

void FUN_00763370(undefined4 param_1,int param_2,uint *param_3,int param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  char local_30 [4];
  int local_2c;
  uint local_24;
  undefined1 local_20 [8];
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff05d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar6 = 0;
  if (0 < param_2) {
    iVar6 = param_2;
  }
  iVar8 = 0;
  FUN_0041af60(local_30,3,param_1,0xffffffff,0,0);
  uVar9 = 0;
  local_8 = 0;
  if (local_24 != 0) {
    do {
      piVar3 = (int *)__RTDynamicCast(*(undefined4 *)(local_2c + uVar9 * 4),0,
                                      &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0,
                                      uVar2);
      if ((((((char)piVar3[0x372] == '\0') && (*(char *)((int)piVar3 + 0xd76) == '\0')) &&
           (*(char *)((int)piVar3 + 0x172) != '\0')) && ((param_5 < 0 || (piVar3[0xc] == param_5))))
         && ((piVar3[0x104] == local_18 || ((piVar3[0x105] != 0 && (piVar3[0x105] == local_18))))))
      {
        if (iVar8 < iVar6) {
          iVar8 = iVar8 + 1;
          piVar3[0x3ba] = param_4;
        }
        else {
          (**(code **)(*piVar3 + 0x28))();
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_24);
  }
  if (iVar8 < iVar6) {
    if (param_5 < 0) {
      param_5 = 0;
    }
    iVar4 = local_18 + 0x33c;
    do {
      uVar2 = *param_3;
      if (uVar2 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar2 = *param_3;
        if (uVar2 == 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      uVar2 = uVar2 >> ((byte)param_3[1] & 0x1f) ^ uVar2;
      uVar2 = uVar2 << ((byte)param_3[2] & 0x1f) ^ uVar2;
      uVar2 = uVar2 >> ((byte)param_3[3] & 0x1f) ^ uVar2;
      *param_3 = uVar2;
      piVar3 = (int *)FUN_00428b20(3,param_1,iVar4,&DAT_00c7b640,local_18,param_5,uVar2);
      piVar5 = (int *)FUN_0063b4a0(local_20,1);
      piVar3[0xcf] = *piVar5;
      piVar3[0xd0] = piVar5[1];
      piVar3[0x3ba] = param_4;
      (**(code **)(*piVar3 + 0xc))();
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
  if (local_30[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    else {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_2c != 0) {
      uVar9 = *(uint *)(local_2c + -4);
      uVar2 = *puVar7;
      *puVar7 = *puVar7 - uVar9;
      puVar7[1] = puVar7[1] - (uint)(uVar2 < uVar9);
      free((uint *)(local_2c + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

