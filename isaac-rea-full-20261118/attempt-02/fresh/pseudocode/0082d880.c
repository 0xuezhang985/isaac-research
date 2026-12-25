/* Static decompiler output; not original source. Address 0x0082d880 */

undefined4
FUN_0082d880(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10
            ,undefined4 param_11,undefined4 param_12)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  
  uVar4 = param_1;
  if ((param_4 == 1) && (param_5 != 0xd)) {
    piVar10 = (int *)(&PTR_DAT_00b1f494)[param_5];
    iVar6 = 0;
    piVar2 = piVar10;
    if (*piVar10 != 0) {
      do {
        piVar2 = piVar2 + 8;
        iVar6 = iVar6 + 1;
      } while (*piVar2 != 0);
      if (iVar6 != 0) {
        iVar6 = FUN_007e9020(iVar6);
        piVar10 = piVar10 + iVar6 * 8;
        uVar7 = 0;
        param_4 = piVar10[3];
        param_1 = piVar10[7];
        do {
          if ((*(uint *)(param_10 + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) != 0) {
            if (((0 < piVar10[2]) && ((uVar7 == 4 || (uVar7 == 6)))) ||
               ((uVar9 = uVar7, 0 < piVar10[1] && ((uVar7 == 5 || (uVar7 == 7)))))) {
              uVar9 = uVar7 - 4;
            }
            uVar8 = 1 << ((byte)uVar9 & 0x1f);
            if ((*(uint *)(&DAT_00b1f894 + (*piVar10 + (uVar9 >> 5)) * 4) & uVar8) != 0) {
              if (7 < uVar9) goto LAB_0082dab9;
              (&param_4)[uVar9 >> 5] = (&param_4)[uVar9 >> 5] | uVar8;
            }
            if (((0 < piVar10[6]) && ((uVar7 == 4 || (uVar7 == 6)))) ||
               ((uVar9 = uVar7, 0 < piVar10[5] && ((uVar7 == 5 || (uVar7 == 7)))))) {
              uVar9 = uVar7 - 4;
            }
            uVar8 = 1 << ((byte)uVar9 & 0x1f);
            if ((*(uint *)(&DAT_00b1f894 + (piVar10[4] + (uVar9 >> 5)) * 4) & uVar8) != 0) {
              if (7 < uVar9) {
LAB_0082dab9:
                FUN_0042a030();
                pcVar1 = (code *)swi(3);
                uVar3 = (*pcVar1)();
                return uVar3;
              }
              (&param_1)[uVar9 >> 5] = (&param_1)[uVar9 >> 5] | uVar8;
            }
          }
          uVar7 = uVar7 + 1;
          if (7 < uVar7) {
            if (uVar4 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              uVar3 = (*pcVar1)();
              return uVar3;
            }
            uVar4 = uVar4 >> 7 ^ uVar4;
            uVar4 = uVar4 << 0x11 ^ uVar4;
            uVar4 = uVar4 >> 0x15 ^ uVar4;
            iVar6 = FUN_0082c7d0(uVar4,param_2,param_3,1,*piVar10,param_6,param_7,param_8,param_9,
                                 &param_4,param_11,param_12);
            if (uVar4 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              uVar3 = (*pcVar1)();
              return uVar3;
            }
            uVar4 = uVar4 >> 7 ^ uVar4;
            uVar4 = uVar4 << 0x11 ^ uVar4;
            iVar5 = FUN_0082c7d0(uVar4 >> 0x15 ^ uVar4,param_2,param_3,1,piVar10[4],param_6,param_7,
                                 param_8,param_9,&param_1,param_11,param_12);
            if ((iVar6 != 0) && (iVar5 != 0)) {
              uVar3 = FUN_0082d4a0(iVar6,iVar5,param_5);
              return uVar3;
            }
            return 0;
          }
        } while( true );
      }
    }
  }
  return 0;
}

