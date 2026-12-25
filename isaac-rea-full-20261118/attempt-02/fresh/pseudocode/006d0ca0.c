/* Static decompiler output; not original source. Address 0x006d0ca0 */

undefined4 FUN_006d0ca0(undefined4 param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = DAT_00c71678;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  uVar6 = 0;
  *(undefined4 *)(iVar1 + 0x1294) = 0;
  iVar2 = *(int *)(iVar5 + 0x18300);
  if (*(int *)(iVar2 + 0x1264) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x125c) + uVar6 * 4);
      if ((*(int *)(iVar3 + 0x34) != param_2) ||
         ((param_3 != 0 && (*(int *)(iVar3 + 0x28) != param_3)))) goto LAB_006d0d94;
      if (param_4 == '\0') {
LAB_006d0d68:
        iVar4 = *(int *)(iVar1 + 0x1294);
        if (*(uint *)(iVar1 + 0x1290) < iVar4 + 1U) {
          FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
          iVar4 = *(int *)(iVar1 + 0x1294);
          iVar5 = DAT_00c71678;
        }
        *(int *)(*(int *)(iVar1 + 0x128c) + iVar4 * 4) = iVar3;
        *(int *)(iVar1 + 0x1294) = *(int *)(iVar1 + 0x1294) + 1;
      }
      else if ((*(int *)(iVar5 + 0x26614) < 2) || (*(int *)(iVar3 + 0x28) != 1)) {
        iVar4 = *(int *)(iVar3 + 0x28);
        if ((iVar4 - 10U < 0x3de) && (((iVar4 != 0x21 && (iVar4 != 0x11)) && (iVar4 != 0x124)))) {
          if (iVar4 == 0x375) {
            bVar7 = *(int *)(iVar3 + 0x2c) == 10;
          }
          else {
            if ((iVar4 == 0x3c0) || (iVar4 == 0x3c5)) goto LAB_006d0d94;
            bVar7 = iVar4 == 0xf5;
          }
          if (!bVar7) goto LAB_006d0d5f;
        }
      }
      else {
LAB_006d0d5f:
        if (*(char *)(iVar3 + 0x173) == '\0') goto LAB_006d0d68;
      }
LAB_006d0d94:
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar2 + 0x1264));
  }
  FUN_006b8320(param_1,iVar1 + 0x1288);
  return param_1;
}

