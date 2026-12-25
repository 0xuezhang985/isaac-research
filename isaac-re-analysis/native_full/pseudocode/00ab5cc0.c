/* Static decompiler output; not original source. Address 0x00ab5cc0 */

void FUN_00ab5cc0(void)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *_Dst;
  int iVar6;
  int *in_ECX;
  int iVar7;
  undefined4 *puVar8;
  int local_c;
  
  iVar2 = in_ECX[100];
  if (*(char *)(iVar2 + 9) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x41) = 0;
    in_ECX[0xd] = 1;
    in_ECX[0xc] = 1;
  }
  FUN_00ab5960();
  FUN_00ab5b30();
  *(undefined4 *)(iVar2 + 0x70) = 0;
  uVar3 = FUN_00ab5480();
  *(undefined1 *)(iVar2 + 0x74) = uVar3;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  if ((*(char *)((int)in_ECX + 0x4a) == '\0') || ((char)in_ECX[0x10] == '\0')) {
    *(undefined2 *)(in_ECX + 0x16) = 0;
    *(undefined1 *)((int)in_ECX + 0x5a) = 0;
    if (*(char *)((int)in_ECX + 0x4a) != '\0') goto LAB_00ab5d35;
  }
  else {
LAB_00ab5d35:
    if (*(char *)((int)in_ECX + 0x41) != '\0') {
      *(undefined4 *)(*in_ECX + 0x14) = 0x30;
      (**(code **)*in_ECX)();
    }
    if ((in_ECX[0x19] == 3) && (in_ECX[0xb] != 0x10)) {
      if (in_ECX[0x1d] == 0) {
        if ((char)in_ECX[0x14] == '\0') {
          *(undefined1 *)(in_ECX + 0x16) = 1;
        }
        else {
          *(undefined1 *)((int)in_ECX + 0x5a) = 1;
        }
      }
      else {
        *(undefined1 *)((int)in_ECX + 0x59) = 1;
      }
    }
    else {
      *(undefined2 *)(in_ECX + 0x16) = 1;
      *(undefined1 *)((int)in_ECX + 0x5a) = 0;
      in_ECX[0x1d] = 0;
    }
    if ((char)in_ECX[0x16] != '\0') {
      if (in_ECX[0x30] == 8) {
        if (*(char *)(in_ECX[100] + 9) != '\0') {
          *(undefined4 *)(*in_ECX + 0x14) = 0x30;
          (**(code **)*in_ECX)();
        }
        puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
        in_ECX[0x6e] = (int)puVar4;
        *puVar4 = FUN_00abedc0;
        puVar4[3] = guard_check_icall;
        puVar4[4] = FUN_00abef70;
        puVar4[0x12] = 0;
        puVar4[0xe] = 0;
        if (4 < in_ECX[0x19]) {
          *(undefined4 *)(*in_ECX + 0x14) = 0x39;
          *(undefined4 *)(*in_ECX + 0x18) = 4;
          (**(code **)*in_ECX)();
        }
        if (0x100 < in_ECX[0x15]) {
          *(undefined4 *)(*in_ECX + 0x14) = 0x3b;
          *(undefined4 *)(*in_ECX + 0x18) = 0x100;
          (**(code **)*in_ECX)();
        }
        FUN_00abe4f0();
        FUN_00abe750();
        if (in_ECX[0x13] == 2) {
          FUN_00abed70();
        }
      }
      else {
        *(undefined4 *)(*in_ECX + 0x14) = 0x10;
        *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
        (**(code **)*in_ECX)();
      }
      *(int *)(iVar2 + 0x78) = in_ECX[0x6e];
    }
    if ((*(char *)((int)in_ECX + 0x5a) != '\0') || (*(char *)((int)in_ECX + 0x59) != '\0')) {
      if (in_ECX[0x30] == 8) {
        FUN_00ac4ac0();
      }
      else {
        *(undefined4 *)(*in_ECX + 0x14) = 0x10;
        *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
        (**(code **)*in_ECX)();
      }
      *(int *)(iVar2 + 0x7c) = in_ECX[0x6e];
    }
  }
  if (*(char *)((int)in_ECX + 0x41) != '\0') goto LAB_00ab6010;
  if (*(char *)(iVar2 + 0x74) == '\0') {
    if (8 < in_ECX[0x30]) goto LAB_00ab5f00;
    FUN_00ac99f0();
    FUN_00ab5200();
  }
  else if (in_ECX[0x30] == 8) {
    FUN_00ac1280();
  }
  else {
LAB_00ab5f00:
    *(undefined4 *)(*in_ECX + 0x14) = 0x10;
    *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
    (**(code **)*in_ECX)();
  }
  iVar6 = in_ECX[0x30];
  if (8 < iVar6) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x10;
    *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
    (**(code **)*in_ECX)();
    goto LAB_00ab6010;
  }
  cVar1 = *(char *)((int)in_ECX + 0x5a);
  if (*(char *)(in_ECX[100] + 9) == '\0') {
    if (iVar6 != 8) goto LAB_00ab5f4b;
  }
  else if (iVar6 < 2) {
LAB_00ab5f4b:
    *(undefined4 *)(*in_ECX + 0x14) = 0x10;
    *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
    (**(code **)*in_ECX)();
  }
  puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
  in_ECX[0x67] = (int)puVar4;
  *puVar4 = FUN_00acb400;
  puVar4[4] = 0;
  puVar4[5] = 0;
  if (*(char *)((int)in_ECX + 0x4a) != '\0') {
    puVar4[6] = in_ECX[0x45];
    if (cVar1 == '\0') {
      uVar5 = (**(code **)(in_ECX[1] + 8))();
      puVar4[5] = uVar5;
    }
    else {
      uVar5 = (**(code **)(in_ECX[1] + 0x10))();
      puVar4[4] = uVar5;
    }
  }
LAB_00ab6010:
  iVar6 = in_ECX[0x30];
  if (*(char *)(in_ECX[100] + 9) == '\0') {
    if (iVar6 == 8) {
      puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
      in_ECX[0x6b] = (int)puVar4;
      local_c = 0;
      *puVar4 = FUN_00acae00;
      if (0 < in_ECX[9]) {
        puVar8 = (undefined4 *)(in_ECX[0x31] + 0x54);
        puVar4 = puVar4 + 0x15;
        do {
          _Dst = (void *)(**(code **)in_ECX[1])();
          *puVar8 = _Dst;
          memset(_Dst,0,0x100);
          local_c = local_c + 1;
          *puVar4 = 0xffffffff;
          puVar8 = puVar8 + 0x16;
          puVar4 = puVar4 + 1;
        } while (local_c < in_ECX[9]);
      }
    }
    else {
      *(undefined4 *)(*in_ECX + 0x14) = 0x10;
      *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
      (**(code **)*in_ECX)();
    }
    if (*(char *)((int)in_ECX + 0xca) == '\0') {
      if (*(char *)((int)in_ECX + 0xc9) == '\0') {
        FUN_00ac21c0(&DAT_00b5e190,&DAT_00b5ddac);
        FUN_00ac21c0(&DAT_00b5e130,&DAT_00b5e088);
        FUN_00ac21c0(&DAT_00b5e070,&DAT_00b5df44);
        FUN_00ac21c0(&DAT_00b5dfb0,&DAT_00b5dfc8);
        puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
        in_ECX[0x6a] = (int)puVar4;
        *puVar4 = FUN_00ac22c0;
        puVar4[1] = FUN_00ac3450;
        puVar4[0x10] = 0;
        puVar4[0xc] = 0;
        puVar4[0x11] = 0;
        puVar4[0xd] = 0;
        puVar4[0x12] = 0;
        puVar4[0xe] = 0;
        puVar4[0x13] = 0;
        puVar4[0xf] = 0;
      }
      else {
        puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
        in_ECX[0x6a] = (int)puVar4;
        *puVar4 = FUN_00ac1410;
        puVar4[0xd] = 0;
        puVar4[0xe] = 0;
        puVar4[0xf] = 0;
        puVar4[0x10] = 0;
        puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
        iVar6 = 0;
        in_ECX[0x23] = (int)puVar4;
        if (0 < in_ECX[9]) {
          do {
            iVar6 = iVar6 + 1;
            puVar8 = puVar4;
            for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = 0xffffffff;
              puVar8 = puVar8 + 1;
            }
            puVar4 = puVar4 + 0x40;
          } while (iVar6 < in_ECX[9]);
        }
      }
    }
    else {
      puVar8 = (undefined4 *)(**(code **)in_ECX[1])();
      in_ECX[0x6a] = (int)puVar8;
      iVar6 = 0x10;
      *puVar8 = FUN_00ac5840;
      puVar4 = puVar8 + 0x21;
      do {
        puVar4[-0x10] = 0;
        *puVar4 = 0;
        iVar6 = iVar6 + -1;
        puVar4 = puVar4 + 1;
      } while (iVar6 != 0);
      *(undefined1 *)(puVar8 + 0x31) = 0x71;
      if (*(char *)((int)in_ECX + 0xc9) != '\0') {
        puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
        iVar6 = 0;
        in_ECX[0x23] = (int)puVar4;
        if (0 < in_ECX[9]) {
          do {
            iVar6 = iVar6 + 1;
            puVar8 = puVar4;
            for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = 0xffffffff;
              puVar8 = puVar8 + 1;
            }
            puVar4 = puVar4 + 0x40;
          } while (iVar6 < in_ECX[9]);
        }
      }
    }
    FUN_00ac71d0();
  }
  else {
    if (iVar6 < 9) {
      if (iVar6 < 2) {
        *(undefined4 *)(*in_ECX + 0x14) = 0x10;
        *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
        (**(code **)*in_ECX)();
      }
      puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
      in_ECX[0x6b] = (int)puVar4;
      *puVar4 = FUN_00acba80;
    }
    if (*(char *)((int)in_ECX + 0xca) == '\0') {
      puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
      in_ECX[0x6a] = (int)puVar4;
      *puVar4 = FUN_00ac7390;
      puVar4[2] = FUN_00ac7550;
      puVar4[3] = FUN_00ac74f0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
    }
    else {
      *(undefined4 *)(*in_ECX + 0x14) = 0x31;
      (**(code **)*in_ECX)();
    }
    if (in_ECX[0x30] < 9) {
      FUN_00aca570();
    }
  }
  if (*(char *)((int)in_ECX + 0x41) == '\0') {
    if (in_ECX[0x30] < 9) {
      FUN_00acac20();
    }
    else {
      *(undefined4 *)(*in_ECX + 0x14) = 0x10;
      *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
      (**(code **)*in_ECX)();
    }
  }
  (**(code **)(in_ECX[1] + 0x18))();
  (**(code **)(in_ECX[0x68] + 8))();
  *(undefined4 *)(in_ECX[100] + 0xc) = 0;
  *(int *)(in_ECX[100] + 0x10) = in_ECX[0x4f] + -1;
  *(undefined4 *)(in_ECX[100] + 0x68) = 0;
  if (((in_ECX[2] != 0) && ((char)in_ECX[0x10] == '\0')) && (*(char *)(in_ECX[0x68] + 0x10) != '\0')
     ) {
    iVar6 = in_ECX[9];
    if (*(char *)((int)in_ECX + 0xc9) != '\0') {
      iVar6 = iVar6 * 3 + 2;
    }
    *(undefined4 *)(in_ECX[2] + 4) = 0;
    *(int *)(in_ECX[2] + 8) = in_ECX[0x48] * iVar6;
    *(undefined4 *)(in_ECX[2] + 0xc) = 0;
    *(uint *)(in_ECX[2] + 0x10) = (*(char *)((int)in_ECX + 0x5a) != '\0') + 2;
    *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  }
  return;
}

