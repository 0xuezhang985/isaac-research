/* Static decompiler output; not original source. Address 0x00942710 */

void FUN_00942710(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 *puVar12;
  
  iVar11 = *in_ECX;
  uVar4 = (param_3 - param_2) / 0x24;
  puVar2 = (undefined4 *)in_ECX[1];
  if (uVar4 != 0) {
    if ((uint)((in_ECX[2] - (int)puVar2) / 0x24) < uVar4) {
      iVar1 = ((int)puVar2 - iVar11) / 0x24;
      if (0x71c71c7U - iVar1 < uVar4) {
        FUN_00415bc0();
      }
      else {
        iVar1 = iVar1 + uVar4;
        uVar9 = FUN_0041ff00(iVar1);
        if (uVar9 < 0x71c71c8) {
          iVar10 = FUN_0040cf00();
          iVar5 = ((int)param_1 - iVar11) / 0x24;
          FUN_004200a0(iVar10 + iVar5 * 0x24,(int)param_1 - iVar11);
          if ((uVar4 == 1) && (param_1 == puVar2)) {
            FUN_004200a0(iVar10,extraout_ECX);
          }
          else {
            FUN_0041ff50(iVar11,param_1,iVar10);
            FUN_0041ff50(param_1,puVar2,iVar10 + (iVar5 + uVar4) * 0x24);
          }
          FID_conflict__Change_array(iVar10,iVar1,uVar9);
          return;
        }
      }
      FUN_0040cee0();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (uVar4 < (uint)(((int)puVar2 - (int)param_1) / 0x24)) {
      puVar12 = puVar2 + uVar4 * -9;
      iVar11 = FUN_0041ff50(puVar12,puVar2,puVar2);
      in_ECX[1] = iVar11;
      for (; puVar12 != param_1; puVar12 = puVar12 + -9) {
        uVar6 = puVar12[-8];
        uVar7 = puVar12[-7];
        uVar8 = puVar12[-6];
        puVar2[-9] = puVar12[-9];
        puVar2[-8] = uVar6;
        puVar2[-7] = uVar7;
        puVar2[-6] = uVar8;
        uVar6 = puVar12[-4];
        uVar7 = puVar12[-3];
        uVar8 = puVar12[-2];
        puVar2[-5] = puVar12[-5];
        puVar2[-4] = uVar6;
        puVar2[-3] = uVar7;
        puVar2[-2] = uVar8;
        puVar2[-1] = puVar12[-1];
        puVar2 = puVar2 + -9;
      }
    }
    else {
      iVar11 = FUN_0041ff50(param_1,puVar2,param_1 + uVar4 * 9);
      in_ECX[1] = iVar11;
    }
    FUN_004200a0(param_1,in_ECX);
  }
  return;
}

