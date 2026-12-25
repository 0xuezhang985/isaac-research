/* Static decompiler output; not original source. Address 0x00a8e1b0 */

undefined4 FUN_00a8e1b0(int param_1,char param_2)

{
  int *piVar1;
  size_t _Size;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  int in_ECX;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  int iStack_20;
  
  lVar9 = (**(code **)(**(int **)(in_ECX + 0x24) + 8))();
  if (param_1 == 0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x14))(0,0);
    lVar4 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xb0);
    lVar4 = 0;
    iStack_20 = 0;
    do {
      if (-1 < *(int *)(in_ECX + 0xb4)) {
        *(undefined4 *)(in_ECX + 0xb8) = 0;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        *(undefined4 *)(in_ECX + 0xc0) = 0;
        *(undefined4 *)(in_ECX + 0xc4) = 0;
        *(undefined4 *)(in_ECX + 200) = 0;
      }
      piVar2 = *(int **)(in_ECX + 0x24);
      lVar10 = __alldiv(lVar9,2,0);
      lVar11 = __alldiv(lVar4,2,0);
      (**(code **)(*piVar2 + 0x14))(lVar11 + lVar10);
      *(undefined4 *)(in_ECX + 0xcc) = 0;
      *(undefined4 *)(in_ECX + 0xd0) = 0;
      *(undefined4 *)(in_ECX + 0xd4) = 0;
      *(undefined4 *)(in_ECX + 0xd8) = 0;
      FUN_00aac240();
      lVar3 = lVar4;
      if (iStack_20 < 1000) {
        do {
          do {
            while( true ) {
              iVar5 = FUN_00aac3e0();
              if (iVar5 == 1) break;
              iVar5 = *(int *)(in_ECX + 0xb4);
              if (iVar5 < 0) {
                iVar8 = 0;
              }
              else {
                iVar8 = *(int *)(in_ECX + 0xbc);
                if (iVar8 != 0) {
                  *(int *)(in_ECX + 0xb8) = *(int *)(in_ECX + 0xb8) - iVar8;
                  if (0 < (int)*(size_t *)(in_ECX + 0xb8)) {
                    memmove((void *)*piVar1,(void *)(*piVar1 + iVar8),*(size_t *)(in_ECX + 0xb8));
                    iVar5 = *(int *)(in_ECX + 0xb4);
                  }
                  *(undefined4 *)(in_ECX + 0xbc) = 0;
                }
                iVar8 = *(int *)(in_ECX + 0xb8);
                if (iVar5 - iVar8 < 0x1000) {
                  _Size = iVar8 + 0x2000;
                  if ((void *)*piVar1 == (void *)0x0) {
                    pvVar7 = malloc(_Size);
                  }
                  else {
                    pvVar7 = realloc((void *)*piVar1,_Size);
                  }
                  if (pvVar7 == (void *)0x0) {
                    if ((void *)*piVar1 != (void *)0x0) {
                      free((void *)*piVar1);
                    }
                    iVar8 = 0;
                    *piVar1 = 0;
                    *(undefined4 *)(in_ECX + 0xb4) = 0;
                    *(undefined4 *)(in_ECX + 0xb8) = 0;
                    *(undefined4 *)(in_ECX + 0xbc) = 0;
                    *(undefined8 *)(in_ECX + 0xc0) = 0;
                    *(undefined4 *)(in_ECX + 200) = 0;
                    goto LAB_00a8e457;
                  }
                  iVar8 = *(int *)(in_ECX + 0xb8);
                  *piVar1 = (int)pvVar7;
                  *(size_t *)(in_ECX + 0xb4) = _Size;
                }
                iVar8 = *piVar1 + iVar8;
              }
LAB_00a8e457:
              iVar5 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x10))(iVar8,0x1000);
              if (iVar5 == 0) goto LAB_00a8e375;
              if ((-1 < *(int *)(in_ECX + 0xb4)) &&
                 (iVar5 = iVar5 + *(int *)(in_ECX + 0xb8), iVar5 <= *(int *)(in_ECX + 0xb4))) {
                *(int *)(in_ECX + 0xb8) = iVar5;
              }
            }
          } while (*(int *)(*(int *)(in_ECX + 0xcc) + 0xe) != *(int *)(in_ECX + 0x398));
          lVar12 = FUN_00aabed0();
        } while (((int)((ulonglong)lVar12 >> 0x20) < 1) && (lVar12 < 0));
        iVar5 = FUN_00ae2060(*(undefined4 *)(in_ECX + 0x404),lVar12);
        if ((iVar5 < param_1) && (param_1 - iVar5 < 10)) break;
        lVar12 = lVar10 + lVar11;
        lVar3 = lVar11 + lVar10;
        if (iVar5 < param_1 + -1) goto LAB_00a8e375;
      }
      else {
LAB_00a8e375:
        lVar12 = lVar9;
        lVar4 = lVar3;
      }
      lVar9 = lVar12;
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < 100);
  }
  if (param_2 != '\0') {
    uVar6 = __allshr();
    return uVar6;
  }
  if (-1 < *(int *)(in_ECX + 0xb4)) {
    *(undefined4 *)(in_ECX + 0xb8) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  FUN_00aac240();
  if (param_1 != 0) {
    iVar5 = **(int **)(in_ECX + 0x24);
    uVar13 = __alldiv(lVar9 + lVar4,2,0);
    (**(code **)(iVar5 + 0x14))(uVar13);
  }
  return 0xffffffff;
}

