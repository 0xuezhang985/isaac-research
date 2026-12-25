/* Static decompiler output; not original source. Address 0x00500990 */

void FUN_00500990(void)

{
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *in_ECX;
  float fVar11;
  float fVar12;
  undefined4 *puStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  float fStack_34;
  
  iVar9 = *(int *)(DAT_00c71678 + 0x18300);
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x2d9] = 3;
    pfVar1 = (float *)(in_ECX + 0xcf);
    in_ECX[0xcd] = (int)*pfVar1;
    in_ECX[0xce] = in_ECX[0xd0];
    FUN_004071f0(&DAT_00c34d4c);
    iVar6 = FUN_00548f30(pfVar1,pfVar1,0xffffffff);
    if (iVar6 < 0) {
      (**(code **)(*in_ECX + 0x28))();
    }
    else {
      in_ECX[0x2f0] = iVar6;
      if (iVar6 < 0x1c0) {
        *(undefined2 *)(iVar9 + 0xe6c + iVar6 * 2) = 5;
        iVar6 = in_ECX[0x2f0];
      }
      fVar12 = (float)(iVar6 % *(int *)(iVar9 + 0xc)) * 40.0 + 40.0;
      fVar11 = (float)(iVar6 / *(int *)(iVar9 + 0xc)) * 40.0 + 120.0;
      *pfVar1 = fVar12;
      in_ECX[0xcd] = (int)fVar12;
      in_ECX[0xd0] = (int)fVar11;
      in_ECX[0xce] = (int)fVar11;
    }
    break;
  case 3:
    FUN_0040a380("DigIn",0);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2f0] = -1;
      if ((float)in_ECX[5] < (float)in_ECX[0xe0]) {
        in_ECX[0x2d9] = 4;
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
        in_ECX[0x62] = 0;
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
      }
      else {
        in_ECX[0x2d9] = 6;
      }
    }
    break;
  case 4:
    uVar10 = FUN_00812c90(in_ECX + 0xcf);
    uVar5 = FUN_006bec40(&puStack_38,0);
    puStack_38 = (undefined4 *)FUN_00548f30(in_ECX + 0xcf,uVar5,uVar10);
    if ((int)puStack_38 < 0) {
      (**(code **)(*in_ECX + 0x28))();
      return;
    }
    puStack_48 = (undefined4 *)((float)((int)puStack_38 % *(int *)(iVar9 + 0xc)) * 40.0 + 40.0);
    fStack_40 = (float)((int)puStack_38 / *(int *)(iVar9 + 0xc)) * 40.0 + 120.0;
    iVar6 = FUN_006be840();
    iVar7 = FUN_007f0780(*(undefined4 *)(iVar6 + 0x33c),*(undefined4 *)(iVar6 + 0x340));
    fVar11 = (float)in_ECX[0xd0] - *(float *)(iVar6 + 0x340);
    fVar12 = (float)in_ECX[0xcf] - *(float *)(iVar6 + 0x33c);
    fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
    FUN_00435a50();
    uVar8 = FUN_006eef60();
    if (((uVar8 & 1) == 0) && (((iVar7 != 1 || (100.0 < fVar11)) && (fVar11 < 1000.0)))) {
      in_ECX[0xcd] = (int)puStack_48;
      in_ECX[0xce] = (int)fStack_40;
      in_ECX[0xcf] = (int)puStack_48;
      in_ECX[0xd0] = (int)fStack_40;
    }
    if (((float)in_ECX[0xcd] != DAT_00c7b640) || ((float)in_ECX[0xce] != DAT_00c7b644)) {
      in_ECX[0x2f0] = (int)puStack_38;
      if (puStack_38 < (undefined4 *)0x1c0) {
        *(undefined2 *)(iVar9 + 0xe6c + (int)puStack_38 * 2) = 5;
      }
      in_ECX[0x2d9] = 6;
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
    }
    break;
  case 6:
    FUN_0040a380("DigOut",0);
    uVar8 = in_ECX[0x2f0];
    in_ECX[0x62] = 4;
    if (-1 < (int)uVar8) {
      piVar3 = *(int **)(*(int *)(iVar9 + 4) + 0x10);
      if (((piVar3 != (int *)0x0) && (piVar3[2] == 0x10)) && (*piVar3 == 0x23)) {
LAB_00500f32:
        uVar10 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x24))(uVar10);
        return;
      }
      iVar6 = *(int *)(iVar9 + 0x24 + uVar8 * 4);
      if (iVar6 == 0) {
        iVar6 = *(int *)(iVar9 + 0x76c + uVar8 * 4);
        if ((iVar6 < 3000) || (3999 < iVar6)) goto LAB_00500f32;
      }
      else if (*(int *)(iVar6 + 0x3c) != 1) goto LAB_00500f32;
      if (uVar8 < 0x1c0) {
        *(undefined2 *)(iVar9 + 0xe6c + uVar8 * 2) = 5;
      }
    }
    if (in_ECX[0x1f] != 0) {
      cVar4 = FUN_0040add0("Shoot");
      if (cVar4 != '\0') {
        iVar9 = FUN_006be840();
        puStack_48 = *(undefined4 **)(iVar9 + 0x33c);
        fStack_44 = *(float *)(iVar9 + 0x340);
        fStack_40 = fStack_44;
        puStack_38 = puStack_48;
        cVar4 = FUN_00417430(0x1000a00,0);
        if (cVar4 == '\0') {
          pfVar1 = (float *)(in_ECX + 0xcf);
          cVar4 = FUN_007f0df0(pfVar1,&puStack_48,3,999,0,0,0);
          if (cVar4 != '\0') {
            FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
            puStack_38 = (undefined4 *)((float)puStack_38 - *pfVar1);
            fStack_34 = fStack_40 - (float)in_ECX[0xd0];
            FUN_00a10030(&fStack_40);
            uVar10 = FUN_006eef60();
            puStack_38 = (undefined4 *)(fStack_40 * 14.0);
            puStack_48 = (undefined4 *)(fStack_40 * 10.0 + *pfVar1);
            fStack_34 = fStack_3c * 14.0;
            fStack_44 = fStack_3c * 10.0 + (float)in_ECX[0xd0];
            iVar9 = FUN_006fe410(0x21,10,&puStack_48,&puStack_38,in_ECX,1,uVar10,0);
            puVar2 = (undefined4 *)(iVar9 + 0x3bc);
            if (*(int *)(iVar9 + 0x3bc) != 0) {
              puStack_38 = puVar2;
              FUN_004cf210(&puStack_38);
            }
            *puVar2 = in_ECX;
            FUN_004cdcf0(puVar2);
          }
        }
      }
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
    }
    in_ECX[0x2d9] = 3;
  }
  if (((float)in_ECX[0xcd] != DAT_00c7b640) || ((float)in_ECX[0xce] != DAT_00c7b644)) {
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  }
  return;
}

