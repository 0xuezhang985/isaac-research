/* Static decompiler output; not original source. Address 0x00aa9e80 */

undefined4 FUN_00aa9e80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  int *local_c;
  
  iVar6 = *(int *)(in_ECX + 0x1c);
  if (iVar6 == 0) {
    return 0xffffff7f;
  }
  iVar1 = FUN_00ab7120();
  *(int *)(iVar6 + 0x18) = iVar1 + 1;
  if (0 < iVar1 + 1) {
    local_c = (int *)(iVar6 + 0x720);
    iVar1 = 0;
    do {
      iVar2 = FUN_00ab7220();
      *local_c = iVar2;
      if (iVar2 == 0) goto LAB_00aaa136;
      iVar1 = iVar1 + 1;
      local_c = local_c + 1;
    } while (iVar1 < *(int *)(iVar6 + 0x18));
    iVar1 = FUN_00ab7120();
    if (0 < iVar1 + 1) {
      iVar2 = 0;
      do {
        iVar3 = FUN_00ab7120();
        if (iVar3 != 0) goto LAB_00aaa136;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1 + 1);
      iVar1 = FUN_00ab7120();
      *(int *)(iVar6 + 0x10) = iVar1 + 1;
      if (0 < iVar1 + 1) {
        local_c = (int *)0x0;
        piVar7 = (int *)(iVar6 + 0x420);
        do {
          iVar1 = FUN_00ab7120();
          piVar7[-0x40] = iVar1;
          if ((iVar1 < 0) || (1 < iVar1)) goto LAB_00aaa136;
          iVar1 = (**(code **)((&PTR_DAT_00b4f938)[iVar1] + 4))(in_ECX);
          *piVar7 = iVar1;
          if (iVar1 == 0) goto LAB_00aaa136;
          piVar7 = piVar7 + 1;
          local_c = (int *)((int)local_c + 1);
        } while ((int)local_c < *(int *)(iVar6 + 0x10));
        iVar1 = FUN_00ab7120();
        *(int *)(iVar6 + 0x14) = iVar1 + 1;
        if (0 < iVar1 + 1) {
          local_c = (int *)0x0;
          piVar7 = (int *)(iVar6 + 0x620);
          do {
            iVar1 = FUN_00ab7120();
            piVar7[-0x40] = iVar1;
            if ((iVar1 < 0) || (2 < iVar1)) goto LAB_00aaa136;
            iVar1 = (**(code **)((&PTR_DAT_00b4f7b4)[iVar1] + 4))(in_ECX);
            *piVar7 = iVar1;
            if (iVar1 == 0) goto LAB_00aaa136;
            piVar7 = piVar7 + 1;
            local_c = (int *)((int)local_c + 1);
          } while ((int)local_c < *(int *)(iVar6 + 0x14));
          iVar1 = FUN_00ab7120();
          *(int *)(iVar6 + 0xc) = iVar1 + 1;
          if (0 < iVar1 + 1) {
            local_c = (int *)0x0;
            piVar7 = (int *)(iVar6 + 0x220);
            do {
              iVar1 = FUN_00ab7120();
              piVar7[-0x40] = iVar1;
              if ((iVar1 < 0) || (0 < iVar1)) goto LAB_00aaa136;
              iVar1 = (**(code **)((&PTR_PTR_00b4f9b4)[iVar1] + 4))(in_ECX);
              *piVar7 = iVar1;
              if (iVar1 == 0) goto LAB_00aaa136;
              piVar7 = piVar7 + 1;
              local_c = (int *)((int)local_c + 1);
            } while ((int)local_c < *(int *)(iVar6 + 0xc));
            iVar1 = FUN_00ab7120();
            *(int *)(iVar6 + 8) = iVar1 + 1;
            if (0 < iVar1 + 1) {
              local_c = (int *)0x0;
              piVar7 = (int *)(iVar6 + 0x20);
              do {
                pvVar4 = calloc(1,0x10);
                *piVar7 = (int)pvVar4;
                uVar5 = FUN_00ab7120();
                *(undefined4 *)*piVar7 = uVar5;
                uVar5 = FUN_00ab7120();
                *(undefined4 *)(*piVar7 + 4) = uVar5;
                uVar5 = FUN_00ab7120();
                *(undefined4 *)(*piVar7 + 8) = uVar5;
                uVar5 = FUN_00ab7120();
                *(undefined4 *)(*piVar7 + 0xc) = uVar5;
                iVar1 = *piVar7;
                if ((((0 < *(int *)(iVar1 + 4)) || (0 < *(int *)(iVar1 + 8))) ||
                    (*(int *)(iVar6 + 0xc) <= *(int *)(iVar1 + 0xc))) || (*(int *)(iVar1 + 0xc) < 0)
                   ) goto LAB_00aaa136;
                piVar7 = piVar7 + 1;
                local_c = (int *)((int)local_c + 1);
              } while ((int)local_c < *(int *)(iVar6 + 8));
              iVar6 = FUN_00ab7120();
              if (iVar6 == 1) {
                return 0;
              }
            }
          }
        }
      }
    }
  }
LAB_00aaa136:
  FUN_00aa9c20();
  return 0xffffff7b;
}

