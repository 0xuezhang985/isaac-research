/* Static decompiler output; not original source. Address 0x004199d0 */

void FUN_004199d0(uint param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int in_ECX;
  bool bVar5;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [8];
  uint auStack_18 [2];
  byte abStack_10 [12];
  
  uVar4 = *(uint *)(in_ECX + 0xa0);
  if (uVar4 < *(uint *)(in_ECX + 0x5c)) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x54) + uVar4 * 4);
      uVar4 = (**(code **)(*piVar1 + 0x34))();
      if (param_1 <= uVar4) {
        return;
      }
      switch(*(undefined4 *)(in_ECX + 0xa4)) {
      case 2:
        break;
      case 3:
        FUN_006b6ed0(auStack_20);
        bVar5 = ((byte)auStack_20._0_4_ & 0x42) == 2;
LAB_00419a25:
        if (!bVar5) goto switchD_00419a0a_default;
        break;
      case 4:
        FUN_006b6ed0(auStack_18);
        if ((auStack_18[0] & 0x48) == 0) {
          bVar5 = (auStack_18[0] & 6) == 0;
          goto LAB_00419a25;
        }
        break;
      case 5:
        FUN_006b6ed0(abStack_10);
        fVar3 = DAT_00c7b640;
        if ((abStack_10[0] & 0x60) == 0) {
          if ((piVar1[10] == 1) &&
             ((((iVar2 = piVar1[0x61], iVar2 == 0 || (iVar2 == 3)) || (iVar2 == 1)) || (iVar2 == 2))
             )) {
            fStack_24 = DAT_00c7b644 + 4.0;
          }
          else {
            fStack_24 = DAT_00c7b644 - 0.0;
          }
          uVar4 = piVar1[0xd4];
          iVar2 = piVar1[0xd3];
          piVar1[0xd3] = iVar2;
          piVar1[0xd4] = uVar4 ^ 0x80000000;
          fStack_28 = fVar3 + *param_2;
          fStack_24 = fStack_24 + param_2[1];
          DAT_00c7977d = 1;
          (**(code **)(*piVar1 + 0x14))(&fStack_28);
          piVar1[0xd3] = iVar2;
          DAT_00c7977d = 0;
          piVar1[0xd4] = uVar4;
        }
        break;
      default:
switchD_00419a0a_default:
        (**(code **)(*piVar1 + 0x14))(param_2);
      }
      uVar4 = *(int *)(in_ECX + 0xa0) + 1;
      *(uint *)(in_ECX + 0xa0) = uVar4;
    } while (uVar4 < *(uint *)(in_ECX + 0x5c));
  }
  return;
}

