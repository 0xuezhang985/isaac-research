/* Static decompiler output; not original source. Address 0x00aec9d0 */

int FUN_00aec9d0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  uVar11 = -(uint)(0x40000 < param_3) & 0x38000;
  uVar1 = uVar11 + 0x7fff + param_3;
  iVar10 = param_5;
LAB_00aeca07:
  do {
    if ((uVar11 + 0x7fff & uVar11 + 0x8000) == 0) {
      uVar5 = ~(uVar11 + 0x7fff) & uVar1;
    }
    else {
      uVar5 = uVar1 - uVar1 % (uVar11 + 0x8000);
    }
    iVar6 = FUN_00aecbb0(uVar5 >> 0xf,*(undefined4 *)(param_1 + 0x594),iVar10);
    if (iVar6 != 0) {
      FUN_00aebb90(iVar6 - 1U & 0xffc00000,0,*(undefined4 *)(iVar10 + 0x1c0));
      return iVar6;
    }
    param_3 = param_3 & 0xffffff;
    iVar6 = FUN_00ae8040(0x15,8,0x400);
    while (0 < iVar6) {
      iVar6 = iVar6 + -1;
      puVar7 = (undefined4 *)FUN_00aeb450();
      if (puVar7 == (undefined4 *)0x0) break;
      puVar7[0x13] = puVar7[0x13] + 1;
      cVar3 = FUN_00ae65f0(param_1,*puVar7);
      cVar4 = FUN_00aeb7b0(puVar7,uVar5 >> 0xf,param_4,param_5);
      iVar10 = param_5;
      if (puVar7[0x14] == 0) {
LAB_00aecaf7:
        FUN_00aec3c0(puVar7,param_1,0,0,param_5);
      }
      else {
        if ((cVar4 != '\0') && (cVar3 != '\0')) {
          iVar6 = FUN_00aec3c0(puVar7,param_1,param_4,(int)&param_3 + 3,param_5);
          if (param_3._3_1_ != '\0') {
            return 0;
          }
          if (iVar6 != 0) goto LAB_00aeca07;
          break;
        }
        if ((3 < (uint)puVar7[0x13]) && (cVar3 != '\0')) goto LAB_00aecaf7;
        FUN_00aebb90(puVar7,1,*(undefined4 *)(param_5 + 0x1c0));
        puVar9 = DAT_00c71180;
        do {
          puVar7[0x10] = puVar9;
          LOCK();
          puVar8 = puVar9;
          puVar2 = puVar7;
          if (puVar9 != DAT_00c71180) {
            puVar8 = DAT_00c71180;
            puVar2 = DAT_00c71180;
          }
          DAT_00c71180 = puVar2;
          UNLOCK();
          bVar12 = puVar8 != puVar9;
          puVar9 = puVar8;
        } while (bVar12);
        LOCK();
        DAT_00c71240 = DAT_00c71240 + 1;
        UNLOCK();
      }
    }
    iVar6 = FUN_00aebe30(0,0,0,*(undefined4 *)(param_1 + 0x594),iVar10,param_6,0);
    if (iVar6 == 0) {
      return 0;
    }
  } while( true );
}

