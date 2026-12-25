/* Static decompiler output; not original source. Address 0x007b9b50 */

void FUN_007b9b50(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  byte *in_ECX;
  char *pcVar11;
  byte *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar12;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [52];
  
  iVar8 = *(int *)(in_ECX + 0x3fc);
  if (iVar8 != 0) {
    if (*(int *)(DAT_00c71678 + 0x1b83c) == 0) {
      if (in_ECX[0x173] != 0) {
        return;
      }
      pcVar11 = (char *)in_ECX;
      if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] == 0)) {
        pbVar5 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar5 + 0x14)) {
          pbVar5 = *(byte **)pbVar5;
        }
        pcVar11 = "FallIn";
        do {
          bVar1 = *pbVar5;
          bVar12 = bVar1 < (byte)*pcVar11;
          if (bVar1 != *pcVar11) {
LAB_007b9bd8:
            uVar6 = -(uint)bVar12 | 1;
            goto LAB_007b9bdd;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar12 = bVar1 < (byte)pcVar11[1];
          if (bVar1 != pcVar11[1]) goto LAB_007b9bd8;
          pbVar5 = pbVar5 + 2;
          pcVar11 = pcVar11 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_007b9bdd:
        if ((uVar6 == 0) && (iVar8 == 1)) {
          in_ECX[0x3fc] = 2;
          in_ECX[0x3fd] = 0;
          in_ECX[0x3fe] = 0;
          in_ECX[0x3ff] = 0;
          uVar7 = FUN_00435c70();
          (**(code **)(*(int *)in_ECX + 0x20))(0x3f800000,0x80000,0,uVar7,0x1e);
          pcVar11 = (char *)extraout_ECX;
        }
      }
      if (((*(int *)(in_ECX + 0x3fc) != 4) && (*(int *)(in_ECX + 0x3fc) == 2)) &&
         (*(int *)(in_ECX + 0x400) = *(int *)(in_ECX + 0x400) + 1, 0x27 < *(int *)(in_ECX + 0x400)))
      {
        bVar1 = FUN_00956110(0,*(undefined4 *)(in_ECX + 0x1618),in_ECX,pcVar11);
        bVar2 = FUN_00956110(1,*(undefined4 *)(in_ECX + 0x1618),in_ECX,extraout_ECX_00);
        cVar3 = FUN_00956110(2,*(undefined4 *)(in_ECX + 0x1618),in_ECX,bVar1 | bVar2);
        cVar4 = FUN_00956110(3,*(undefined4 *)(in_ECX + 0x1618),in_ECX,extraout_ECX_01);
        if ((cVar4 != '\0' || ((bVar1 | bVar2) != 0 || cVar3 != '\0')) ||
           (0x77 < *(int *)(in_ECX + 0x400))) {
          uStack_48 = *(undefined4 *)(in_ECX + 0x33c);
          uStack_44 = *(undefined4 *)(in_ECX + 0x340);
          iVar8 = FUN_007f0780(uStack_48,uStack_44);
          if (iVar8 < 1) {
            in_ECX[0x3fc] = 3;
            in_ECX[0x3fd] = 0;
            in_ECX[0x3fe] = 0;
            in_ECX[0x3ff] = 0;
            FUN_007abe20("JumpOut");
          }
          else {
            FUN_00813520(&uStack_48,&uStack_48,0,1,0,0);
            iVar8 = *(int *)(DAT_00c71678 + 0x18300);
            iVar9 = FUN_007f0780(uStack_48,uStack_44);
            if (((0 < iVar9) && (*(int *)(DAT_00c71678 + 0x1831c) + 1U < 9)) &&
               (*(int *)(iVar8 + 0x724 + *(int *)(DAT_00c71678 + 0x1831c) * 4) != 0)) {
              uVar7 = FUN_00709df0(auStack_40);
              puVar10 = (undefined4 *)FUN_00813520(auStack_38,uVar7,0,1,0,0);
              uStack_48 = *puVar10;
              uStack_44 = puVar10[1];
            }
            FUN_007cd950(&uStack_48,0,0);
            in_ECX[0x3fc] = 3;
            in_ECX[0x3fd] = 0;
            in_ECX[0x3fe] = 0;
            in_ECX[0x3ff] = 0;
            FUN_007abe20("JumpOut");
            FUN_0040a760();
          }
          in_ECX[0x13bc] = 0x78;
          in_ECX[0x13bd] = 0;
          in_ECX[0x13be] = 0;
          in_ECX[0x13bf] = 0;
        }
      }
      if ((*(int *)(in_ECX + 0x3fc) == 3) && ((*(int *)(in_ECX + 0x7c) == 0 || (in_ECX[0x8c] == 0)))
         ) {
        in_ECX[0x1398] = 0;
        in_ECX[0x400] = 0;
        in_ECX[0x401] = 0;
        in_ECX[0x402] = 0;
        in_ECX[0x403] = 0;
        in_ECX[0x3fc] = 0;
        in_ECX[0x3fd] = 0;
        in_ECX[0x3fe] = 0;
        in_ECX[0x3ff] = 0;
        in_ECX[0x410] = 1;
        in_ECX[0x188] = 4;
        in_ECX[0x189] = 0;
        in_ECX[0x18a] = 0;
        in_ECX[0x18b] = 0;
        return;
      }
    }
    else {
      if (iVar8 == 3) {
        return;
      }
      if (*(int *)(DAT_00c71678 + 0x1b858) != 2) {
        return;
      }
    }
    in_ECX[0x1398] = 1;
  }
  return;
}

