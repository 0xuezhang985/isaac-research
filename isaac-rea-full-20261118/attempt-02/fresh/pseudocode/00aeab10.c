/* Static decompiler output; not original source. Address 0x00aeab10 */

undefined4
FUN_00aeab10(uint param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            char param_6,char param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  uint uVar10;
  longlong local_c;
  
  if ((param_2 == 0x400000) && ((param_1 & 0x3fffff) == 0)) {
    if (DAT_00c69da8 == 1) {
      uVar10 = 0;
    }
    else {
      iVar7 = FUN_00ae88d0(0);
      uVar10 = 0;
      if (0 < iVar7) {
        uVar10 = DAT_00c69da8;
        if (DAT_00c69da8 == 0) {
          uVar10 = FUN_00ae8820();
        }
        uVar10 = (int)(0x10 / (ulonglong)uVar10) * iVar7;
        uVar10 = -(uint)(uVar10 < 0x10) & uVar10;
      }
    }
    FUN_00aeae80(0,param_8);
    cVar6 = FUN_00ae9180(&DAT_00c710c0,0x10,uVar10,1,&param_2);
    cVar5 = param_6;
    iVar7 = param_2;
    if (cVar6 != '\0') {
      iVar1 = param_2 * 0x38;
      *(undefined4 *)(&DAT_00c6a0c4 + param_2 * 0x38) = param_3;
      *(uint *)(&DAT_00c6a0c0 + param_2 * 0x38) = param_1;
      (&DAT_00c6a0c8)[param_2 * 0x38] = param_7;
      (&DAT_00c6a0f0)[param_2 * 7] = 0;
      uVar2 = param_4[1];
      uVar3 = param_4[2];
      uVar4 = param_4[3];
      *(undefined4 *)(&DAT_00c6a0cc + iVar1) = *param_4;
      *(undefined4 *)(iVar1 + 0xc6a0d0) = uVar2;
      *(undefined4 *)(iVar1 + 0xc6a0d4) = uVar3;
      *(undefined4 *)(iVar1 + 0xc6a0d8) = uVar4;
      uVar2 = param_5[1];
      uVar3 = param_5[2];
      uVar4 = param_5[3];
      uVar10 = 0;
      iVar8 = param_2 * 0x38;
      *(undefined4 *)(&DAT_00c6a0dc + iVar8) = *param_5;
      *(undefined4 *)(&DAT_00c6a0e0 + iVar8) = uVar2;
      *(undefined4 *)(&DAT_00c6a0e4 + iVar8) = uVar3;
      *(undefined4 *)(&DAT_00c6a0e8 + iVar8) = uVar4;
      do {
        if (param_4[uVar10] != 0) {
          if (((param_6 == '\0') && (param_7 == '\0')) &&
             (cVar6 = FUN_00ae8090(0x16), cVar6 != '\0')) {
            iVar8 = FUN_00ae8000(0x17);
            if (iVar8 == 0) {
              FUN_00aeb020();
              FUN_00aead90(&DAT_00c6a0cc + iVar1,param_1,0x400000,*(undefined4 *)(param_8 + 4));
              *(undefined4 *)(&DAT_00c6a0dc + iVar7 * 0x38) = 0;
              *(undefined4 *)(&DAT_00c6a0e0 + iVar7 * 0x38) = 0;
              *(undefined4 *)(&DAT_00c6a0e4 + iVar7 * 0x38) = 0;
              *(undefined4 *)(&DAT_00c6a0e8 + iVar7 * 0x38) = 0;
            }
            else {
              local_c = FUN_00aede40();
              local_c = local_c + iVar8;
              (&DAT_00c6a0f0)[iVar7 * 7] = local_c;
            }
          }
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      puVar9 = &DAT_00bf9340;
      if (cVar5 == '\0') {
        puVar9 = &DAT_00bf9300;
      }
      FUN_00ae9590(puVar9,0x10,1,param_2);
      return 1;
    }
  }
  return 0;
}

