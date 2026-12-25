/* Static decompiler output; not original source. Address 0x008ef990 */

void FUN_008ef990(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_34;
  code *pcStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 local_10 [3];
  
  if (*in_ECX == 1) {
    if (*(char *)(DAT_00c71678 + 0x22ed0) != '\0') {
      iStack_24 = 0x8ef9c7;
      uVar3 = FUN_009bfa70();
      iStack_24 = in_ECX[1];
      uStack_28 = 0x8ef9d6;
      cVar2 = FUN_00a205a0();
      if ((cVar2 != '\0') && (uVar3 != 0)) {
        iStack_24 = 0x8ef9ee;
        FUN_00409100();
        iStack_24 = 0x8ef9f9;
        FUN_00409100();
        puStack_2c = local_10;
        iStack_24 = 0;
        uStack_28 = 0;
        pcStack_30 = FUN_00a209e0;
        iStack_34 = in_ECX[1];
        local_10[0] = 0xe;
        cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))();
        if ((cVar2 == '\0') &&
           (cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (in_ECX[1],FUN_00a209e0,&stack0xffffffe0,0,0), cVar2 == '\0')) {
          if (uVar3 < 2) {
            return;
          }
          iStack_24 = in_ECX[2];
          iVar7 = 0;
          cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                            (in_ECX[1],FUN_00a209e0,&stack0xffffffe0,0);
          if (cVar2 == '\0') {
            iStack_34 = 0x17;
            cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (in_ECX[1],FUN_00a209e0,&iStack_34,0,0);
            if (cVar2 == '\0') {
              iStack_34 = 0x14;
              cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                (in_ECX[1],FUN_00a209e0,&iStack_34,0,0);
              if (cVar2 == '\0') {
                iStack_34 = 0x15;
                cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                  (in_ECX[1],FUN_00a209e0,&iStack_34,0,0);
                if (cVar2 != '\0') {
                  uVar3 = in_ECX[2];
                  do {
                    uVar5 = FUN_009b9480();
                    uVar3 = (uVar3 + 1) % uVar5;
                    in_ECX[2] = uVar3;
                    iVar6 = FUN_009b9310(uVar3);
                    if (iVar6 == 0) break;
                    iVar6 = FUN_009b9310(uVar3);
                  } while (*(char *)(iVar6 + 0x20a9) == '\0');
                }
              }
              else {
                iVar6 = in_ECX[2];
                do {
                  iVar6 = iVar6 + -1;
                  in_ECX[2] = iVar6;
                  if (iVar6 < 0) {
                    iVar6 = FUN_009b9480();
                    iVar6 = iVar6 + -1;
                    in_ECX[2] = iVar6;
                  }
                  iVar4 = FUN_009b9310(iVar6);
                } while ((iVar4 != 0) &&
                        (iVar4 = FUN_009b9310(iVar6), *(char *)(iVar4 + 0x20a9) == '\0'));
              }
            }
            else {
              in_ECX[2] = in_ECX[2] + 2;
              uVar3 = in_ECX[2];
              iVar6 = FUN_009b9480();
              if (iVar6 <= (int)uVar3) {
                iVar6 = FUN_009b9480();
                uVar3 = uVar3 - iVar6;
                in_ECX[2] = uVar3;
              }
              iVar6 = FUN_009b9310(uVar3);
              while ((iVar6 != 0 && (iVar6 = FUN_009b9310(uVar3), *(char *)(iVar6 + 0x20a9) == '\0')
                     )) {
                uVar5 = FUN_009b9480();
                uVar3 = (uVar3 + 1) % uVar5;
                in_ECX[2] = uVar3;
                iVar6 = FUN_009b9310(uVar3);
              }
            }
          }
          else {
            piVar1 = in_ECX + 2;
            *piVar1 = *piVar1 + -2;
            iVar6 = in_ECX[2];
            if (*piVar1 < 0) {
              iVar4 = FUN_009b9480();
              iVar6 = iVar6 + iVar4;
              in_ECX[2] = iVar6;
            }
            iVar4 = FUN_009b9310(iVar6);
            while ((iVar4 != 0 && (iVar4 = FUN_009b9310(iVar6), *(char *)(iVar4 + 0x20a9) == '\0')))
            {
              iVar6 = iVar6 + -1;
              in_ECX[2] = iVar6;
              if (iVar6 < 0) {
                iVar6 = FUN_009b9480();
                iVar6 = iVar6 + -1;
                in_ECX[2] = iVar6;
              }
              iVar4 = FUN_009b9310(iVar6);
            }
          }
          if (in_ECX[2] == iVar7) {
            return;
          }
          uVar8 = 0x11a;
          FUN_00956780();
          FUN_0092dc30(uVar8,0x3f800000,2,0,0x3f800000,0);
          return;
        }
        if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
          uVar8 = FUN_009b9310(in_ECX[2]);
          uVar8 = FUN_009b9450(uVar8);
          FUN_009bfb20(uVar8);
          uVar8 = FUN_009bac00(in_ECX[1]);
        }
        else {
          uVar8 = FUN_009b9310(in_ECX[2]);
          FUN_0090a670(uVar8);
          uVar8 = FUN_0090b0e0();
        }
        FUN_00425ac0(0xc,uVar8);
        iStack_24 = 0x36;
        FUN_00956780();
        FUN_0092dc30(iStack_24,0x3f800000,2,0,0x3f800000,0);
      }
      *in_ECX = 2;
      in_ECX[3] = 8;
      in_ECX[1] = -1;
      return;
    }
  }
  else if ((*in_ECX == 2) && (iVar7 = in_ECX[3], in_ECX[3] = iVar7 + -1, iVar7 < 1)) {
    *in_ECX = 0;
  }
  return;
}

