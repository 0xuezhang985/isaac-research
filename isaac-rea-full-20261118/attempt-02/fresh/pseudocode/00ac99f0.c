/* Static decompiler output; not original source. Address 0x00ac99f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac99f0(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  int *in_ECX;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  iVar8 = in_ECX[0x30];
  if (*(char *)(in_ECX[100] + 9) == '\0') {
    if (iVar8 != 8) goto LAB_00ac9a16;
  }
  else if ((8 < iVar8) || (iVar8 < 2)) {
LAB_00ac9a16:
    *(undefined4 *)(*in_ECX + 0x14) = 0x10;
    *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
    (**(code **)*in_ECX)();
  }
  puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
  in_ECX[0x6d] = (int)puVar4;
  *puVar4 = guard_check_icall;
  switch(in_ECX[10]) {
  case 1:
    if (in_ECX[9] != 1) {
LAB_00ac9a80:
      *(undefined4 *)(*in_ECX + 0x14) = 0xb;
      (**(code **)*in_ECX)();
    }
    break;
  case 2:
  case 3:
    if (in_ECX[9] != 3) goto LAB_00ac9a80;
    break;
  case 4:
  case 5:
    if (in_ECX[9] != 4) goto LAB_00ac9a80;
    break;
  default:
    if (in_ECX[9] < 1) goto LAB_00ac9a80;
  }
  iVar8 = in_ECX[0xb];
  switch(iVar8) {
  case 1:
    if ((*(char *)(in_ECX[100] + 9) != '\0') && (in_ECX[10] != iVar8)) {
      *(undefined4 *)(*in_ECX + 0x14) = 0x1c;
      (**(code **)*in_ECX)();
    }
    iVar8 = in_ECX[10];
    in_ECX[0x19] = 1;
    if ((iVar8 == 1) || (iVar8 == 3)) {
      iVar8 = 1;
      puVar4[1] = FUN_00ac8360;
      if (1 < in_ECX[9]) {
        iVar5 = 0x58;
        do {
          iVar8 = iVar8 + 1;
          *(undefined1 *)(iVar5 + 0x34 + in_ECX[0x31]) = 0;
          iVar5 = iVar5 + 0x58;
        } while (iVar8 < in_ECX[9]);
      }
      goto LAB_00ac9ddd;
    }
    if (iVar8 == 2) {
      puVar4[1] = &LAB_00ac80c0;
      iVar8 = in_ECX[0x6d];
      iVar5 = (**(code **)in_ECX[1])();
      *(int *)(iVar8 + 0x20) = iVar5;
      auVar3 = _DAT_00baba00;
      auVar2 = _DAT_00bab9d0;
      auVar1 = _DAT_00bab970;
      iVar8 = 0;
      piVar7 = (int *)(iVar5 + 0x800);
      if (DAT_00c7162c < 2) {
        iVar9 = 0;
        iVar5 = 0x8000;
        do {
          *piVar7 = iVar5;
          piVar7[-0x200] = iVar9;
          iVar5 = iVar5 + 0x1d2f;
          piVar7[-0x100] = iVar8;
          iVar9 = iVar9 + 0x4c8b;
          iVar8 = iVar8 + 0x9646;
          piVar7 = piVar7 + 1;
        } while (iVar5 < 0x1d91d2);
      }
      else {
        do {
          auVar13._0_8_ = CONCAT44(iVar8 + 1,iVar8);
          auVar13._8_4_ = iVar8 + 2;
          auVar13._12_4_ = iVar8 + 3;
          iVar5 = iVar8 + 8;
          auVar10._8_4_ = auVar13._8_4_;
          auVar10._0_8_ = auVar13._0_8_;
          auVar10._12_4_ = auVar13._12_4_;
          auVar10 = pmulld(auVar10,auVar2);
          *(undefined1 (*) [16])(piVar7 + -0x200) = auVar10;
          auVar15._8_4_ = auVar13._8_4_;
          auVar15._0_8_ = auVar13._0_8_;
          auVar15._12_4_ = auVar13._12_4_;
          auVar10 = pmulld(auVar15,auVar3);
          *(undefined1 (*) [16])(piVar7 + -0x100) = auVar10;
          auVar10 = pmulld(auVar13,auVar1);
          *piVar7 = auVar10._0_4_ + 0x8000;
          piVar7[1] = auVar10._4_4_ + 0x8000;
          piVar7[2] = auVar10._8_4_ + 0x8000;
          piVar7[3] = auVar10._12_4_ + 0x8000;
          auVar14._0_8_ = CONCAT44(iVar8 + 5,iVar8 + 4);
          auVar14._8_4_ = iVar8 + 6;
          auVar14._12_4_ = iVar8 + 7;
          auVar11._8_4_ = auVar14._8_4_;
          auVar11._0_8_ = auVar14._0_8_;
          auVar11._12_4_ = auVar14._12_4_;
          auVar10 = pmulld(auVar11,auVar2);
          *(undefined1 (*) [16])(piVar7 + -0x1fc) = auVar10;
          auVar12._8_4_ = auVar14._8_4_;
          auVar12._0_8_ = auVar14._0_8_;
          auVar12._12_4_ = auVar14._12_4_;
          auVar15 = pmulld(auVar14,auVar1);
          auVar10 = pmulld(auVar12,auVar3);
          *(undefined1 (*) [16])(piVar7 + -0xfc) = auVar10;
          piVar7[4] = auVar15._0_4_ + 0x8000;
          piVar7[5] = auVar15._4_4_ + 0x8000;
          piVar7[6] = auVar15._8_4_ + 0x8000;
          piVar7[7] = auVar15._12_4_ + 0x8000;
          piVar7 = piVar7 + 8;
          iVar8 = iVar5;
        } while (iVar5 < 0x100);
      }
      goto LAB_00ac9ddd;
    }
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if ((*(char *)(in_ECX[100] + 9) != '\0') && (in_ECX[10] != 2)) {
      *(undefined4 *)(*in_ECX + 0x14) = 0x1c;
      (**(code **)*in_ECX)();
    }
    iVar8 = in_ECX[0xb];
    iVar5 = in_ECX[10];
    iVar9 = *(int *)(&DAT_00b5e2a8 + iVar8 * 4);
    in_ECX[0x19] = iVar9;
    if (iVar5 == 3) {
      puVar4[1] = FUN_00ac7890;
      FUN_00ac77c0();
      goto LAB_00ac9ddd;
    }
    if (iVar5 == 1) {
      puVar4[1] = FUN_00ac8390;
      goto LAB_00ac9ddd;
    }
    if (iVar5 == 2) {
      if ((((*(int *)(&DAT_00b5e148 + iVar8 * 4) != 0) || (*(int *)(&DAT_00b5e350 + iVar8 * 4) != 1)
           ) || (*(int *)(&DAT_00b5e1a8 + iVar8 * 4) != 2)) || (pcVar6 = FUN_00ac8180, iVar9 != 3))
      {
        pcVar6 = FUN_00ac86a0;
      }
      puVar4[1] = pcVar6;
      goto LAB_00ac9ddd;
    }
    break;
  default:
    if (iVar8 == in_ECX[10]) {
      in_ECX[0x19] = in_ECX[9];
LAB_00ac9df8:
      puVar4[1] = FUN_00ac8180;
      goto LAB_00ac9ddd;
    }
    break;
  case 4:
    if ((*(char *)(in_ECX[100] + 9) != '\0') && (in_ECX[10] != iVar8)) {
      *(undefined4 *)(*in_ECX + 0x14) = 0x1c;
      (**(code **)*in_ECX)();
    }
    in_ECX[0x19] = 4;
    if (in_ECX[10] == 5) {
      puVar4[1] = &LAB_00ac8b40;
      FUN_00ac77c0();
      goto LAB_00ac9ddd;
    }
    if (in_ECX[10] == 4) goto LAB_00ac9df8;
    break;
  case 0x10:
    if (*(char *)(in_ECX[100] + 9) != '\0') {
      *(undefined4 *)(*in_ECX + 0x14) = 0x1c;
      (**(code **)*in_ECX)();
    }
    iVar8 = in_ECX[10];
    in_ECX[0x19] = 3;
    if (in_ECX[0x13] == 0) {
      if (iVar8 == 3) {
        puVar4[1] = FUN_00ac9830;
        FUN_00ac77c0();
        goto LAB_00ac9ddd;
      }
      if (iVar8 == 1) {
        puVar4[1] = FUN_00ac98b0;
        goto LAB_00ac9ddd;
      }
      if (iVar8 == 2) {
        puVar4[1] = FUN_00ac9870;
        goto LAB_00ac9ddd;
      }
    }
    else {
      if (iVar8 == 3) {
        puVar4[1] = FUN_00ac9850;
        FUN_00ac77c0();
        goto LAB_00ac9ddd;
      }
      if (iVar8 == 1) {
        puVar4[1] = FUN_00ac99d0;
        goto LAB_00ac9ddd;
      }
      if (iVar8 == 2) {
        puVar4[1] = FUN_00ac9890;
        goto LAB_00ac9ddd;
      }
    }
  }
  *(undefined4 *)(*in_ECX + 0x14) = 0x1c;
  (**(code **)*in_ECX)();
LAB_00ac9ddd:
  if (*(char *)((int)in_ECX + 0x4a) != '\0') {
    in_ECX[0x1a] = 1;
    return;
  }
  in_ECX[0x1a] = in_ECX[0x19];
  return;
}

