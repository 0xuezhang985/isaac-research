/* Static decompiler output; not original source. Address 0x00ae81b0 */

int FUN_00ae81b0(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 *param_5,
                undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_3 < 0x400001) {
    if (param_3 == 0) {
      if (param_1 != 0) {
        uVar2 = FUN_00ae85d0(param_1);
        uVar6 = DAT_00bf8228 - 1;
        if ((uVar6 & DAT_00bf8228) == 0) {
          uVar6 = ~uVar6 & param_2 + uVar6;
        }
        else {
          uVar6 = ((param_2 + uVar6) / DAT_00bf8228) * DAT_00bf8228;
        }
        uVar7 = param_3 >> 8;
        param_3 = param_3 & 0xffffff00;
        puVar5 = &param_3;
        if (param_5 != (undefined4 *)0x0) {
          param_3 = CONCAT31((int3)uVar7,*(undefined1 *)param_5);
          *(undefined1 *)param_5 = 0;
          puVar5 = param_5;
        }
        iVar3 = FUN_00ae8c00(uVar2,uVar6,param_4,param_3,puVar5,&DAT_00c69e00);
        return iVar3;
      }
    }
    else {
      uVar6 = param_2 - 1;
      uVar7 = uVar6 + param_3;
      if ((param_2 & uVar6) == 0) {
        uVar7 = ~uVar6 & uVar7;
      }
      else {
        uVar7 = uVar7 - uVar7 % param_2;
      }
      uVar7 = uVar7 - param_3;
      if (param_1 + uVar7 != 0) {
        uVar4 = FUN_00ae85d0(param_1 + uVar7);
        uVar2 = param_4;
        uVar6 = DAT_00bf8228 - 1;
        if ((uVar6 & DAT_00bf8228) == 0) {
          uVar6 = ~uVar6 & uVar6 + param_2;
        }
        else {
          uVar6 = ((uVar6 + param_2) / DAT_00bf8228) * DAT_00bf8228;
        }
        uVar1 = param_3 >> 8;
        param_3 = param_3 & 0xffffff00;
        puVar5 = &param_3;
        if (param_5 != (undefined4 *)0x0) {
          param_3 = CONCAT31((int3)uVar1,*(undefined1 *)param_5);
          *(undefined1 *)param_5 = 0;
          puVar5 = param_5;
        }
        iVar3 = FUN_00ae8c00(uVar4,uVar6,param_4,param_3,puVar5,&DAT_00c69e00);
        if (iVar3 != 0) {
          if (((char)uVar2 != '\0') && (DAT_00bf8228 < uVar7)) {
            FUN_00ae8400(iVar3,uVar7,param_6);
          }
          return iVar3 + uVar7;
        }
      }
    }
  }
  return 0;
}

