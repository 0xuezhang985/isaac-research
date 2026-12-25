/* Static decompiler output; not original source. Address 0x006a0150 */

void FUN_006a0150(undefined4 param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *in_ECX;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  
  iVar5 = (in_ECX[1] - *in_ECX) / 100;
  uVar7 = (in_ECX[2] - *in_ECX) / 100;
  if (0x28f5c28 - (uVar7 >> 1) < uVar7) {
    uVar7 = 0x28f5c28;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    if (uVar7 < 0x68) {
      uVar7 = 0x68;
    }
    else if (0x28f5c28 < uVar7) {
      FUN_0040cee0();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  puVar8 = (undefined4 *)FUN_0040cf00();
  FUN_0069fa70(puVar8 + iVar5 * 0x19,0x68 - iVar5,*param_2);
  puVar1 = (undefined4 *)in_ECX[1];
  puVar11 = (undefined4 *)*in_ECX;
  puVar9 = puVar8;
  if (puVar11 != puVar1) {
    puVar12 = puVar11 + 6;
    puVar14 = puVar8 + 6;
    do {
      *puVar9 = *puVar11;
      puVar14[-5] = 0;
      puVar11 = puVar11 + 0x19;
      puVar14[-1] = 0;
      *puVar14 = 0;
      uVar2 = puVar12[-4];
      uVar3 = puVar12[-3];
      uVar4 = puVar12[-2];
      puVar14[-5] = puVar12[-5];
      puVar14[-4] = uVar2;
      puVar14[-3] = uVar3;
      puVar14[-2] = uVar4;
      *(undefined8 *)(puVar14 + -1) = *(undefined8 *)(puVar12 + -1);
      puVar12[-1] = 0;
      *puVar12 = 0xf;
      *(undefined1 *)(puVar12 + -5) = 0;
      puVar14[1] = 0;
      puVar14[5] = 0;
      puVar14[6] = 0;
      uVar2 = puVar12[2];
      uVar3 = puVar12[3];
      uVar4 = puVar12[4];
      puVar14[1] = puVar12[1];
      puVar14[2] = uVar2;
      puVar14[3] = uVar3;
      puVar14[4] = uVar4;
      *(undefined8 *)(puVar14 + 5) = *(undefined8 *)(puVar12 + 5);
      puVar12[5] = 0;
      puVar12[6] = 0xf;
      *(undefined1 *)(puVar12 + 1) = 0;
      puVar14[7] = 0;
      puVar14[0xb] = 0;
      puVar14[0xc] = 0;
      uVar2 = puVar12[8];
      uVar3 = puVar12[9];
      uVar4 = puVar12[10];
      puVar14[7] = puVar12[7];
      puVar14[8] = uVar2;
      puVar14[9] = uVar3;
      puVar14[10] = uVar4;
      *(undefined8 *)(puVar14 + 0xb) = *(undefined8 *)(puVar12 + 0xb);
      puVar12[0xb] = 0;
      puVar12[0xc] = 0xf;
      *(undefined1 *)(puVar12 + 7) = 0;
      uVar2 = puVar12[0xd];
      puVar14[0xe] = puVar12[0xe];
      puVar14[0xd] = uVar2;
      puVar14[0xf] = puVar12[0xf];
      uVar2 = puVar12[0x11];
      uVar3 = puVar12[0x12];
      uVar4 = puVar12[0x10];
      puVar12[0x12] = 0;
      puVar12[0x11] = 0;
      puVar12[0x10] = 0;
      puVar14[0x11] = uVar2;
      puVar9 = puVar9 + 0x19;
      puVar14[0x10] = uVar4;
      puVar14[0x12] = uVar3;
      puVar12 = puVar12 + 0x19;
      puVar14 = puVar14 + 0x19;
    } while (puVar11 != puVar1);
  }
  FUN_0069f520(puVar9);
  if (*in_ECX != 0) {
    FUN_0069f520(*in_ECX);
    iVar5 = *in_ECX;
    uVar10 = ((in_ECX[2] - iVar5) / 100) * 100;
    iVar13 = iVar5;
    if (0xfff < uVar10) {
      iVar13 = *(int *)(iVar5 + -4);
      uVar10 = uVar10 + 0x23;
      if (0x1f < (iVar5 - iVar13) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar13,uVar10);
  }
  *in_ECX = (int)puVar8;
  in_ECX[1] = (int)(puVar8 + 0xa28);
  in_ECX[2] = (int)(puVar8 + uVar7 * 0x19);
  return;
}

