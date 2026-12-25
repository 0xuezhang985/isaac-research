/* Static decompiler output; not original source. Address 0x00aaf9d0 */

int FUN_00aaf9d0(void)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  
  if (((in_ECX != (int *)0x0) && (puVar2 = (uint *)in_ECX[7], puVar2 != (uint *)0x0)) &&
     (*in_ECX != 0)) {
    iVar5 = -5;
    uVar3 = *puVar2;
    while (uVar3 < 0xe) {
      switch(uVar3) {
      case 0:
        if (in_ECX[1] == 0) {
          return iVar5;
        }
        in_ECX[2] = in_ECX[2] + 1;
        in_ECX[1] = in_ECX[1] + -1;
        iVar5 = 0;
        bVar1 = *(byte *)*in_ECX;
        *in_ECX = (int)((byte *)*in_ECX + 1);
        puVar2[1] = (uint)bVar1;
        if ((bVar1 & 0xf) == 8) {
          puVar4 = (undefined4 *)in_ECX[7];
          if (((uint)puVar4[1] >> 4) + 8 <= (uint)puVar4[4]) {
            *puVar4 = 1;
            goto switchD_00aafa12_caseD_1;
          }
          *puVar4 = 0xd;
          in_ECX[6] = (int)"invalid window size";
        }
        else {
          *(undefined4 *)in_ECX[7] = 0xd;
          in_ECX[6] = (int)"unknown compression method";
        }
        goto LAB_00aafc0a;
      case 1:
switchD_00aafa12_caseD_1:
        if (in_ECX[1] == 0) {
          return iVar5;
        }
        in_ECX[2] = in_ECX[2] + 1;
        puVar4 = (undefined4 *)in_ECX[7];
        in_ECX[1] = in_ECX[1] + -1;
        iVar5 = 0;
        bVar1 = *(byte *)*in_ECX;
        *in_ECX = (int)((byte *)*in_ECX + 1);
        if ((puVar4[1] * 0x100 + (uint)bVar1) % 0x1f != 0) {
          *puVar4 = 0xd;
          in_ECX[6] = (int)"incorrect header check";
          goto LAB_00aafc0a;
        }
        if ((bVar1 & 0x20) != 0) {
          *puVar4 = 2;
          goto switchD_00aafa12_caseD_2;
        }
        *puVar4 = 7;
        break;
      case 2:
switchD_00aafa12_caseD_2:
        if (in_ECX[1] == 0) {
          return iVar5;
        }
        in_ECX[2] = in_ECX[2] + 1;
        in_ECX[1] = in_ECX[1] + -1;
        iVar5 = 0;
        bVar1 = *(byte *)*in_ECX;
        *in_ECX = (int)((byte *)*in_ECX + 1);
        *(uint *)(in_ECX[7] + 8) = (uint)bVar1 << 0x18;
        *(undefined4 *)in_ECX[7] = 3;
      case 3:
        if (in_ECX[1] != 0) {
          in_ECX[2] = in_ECX[2] + 1;
          in_ECX[1] = in_ECX[1] + -1;
          iVar5 = 0;
          bVar1 = *(byte *)*in_ECX;
          *in_ECX = (int)((byte *)*in_ECX + 1);
          *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)bVar1 * 0x10000;
          *(undefined4 *)in_ECX[7] = 4;
switchD_00aafa12_caseD_4:
          if (in_ECX[1] != 0) {
            in_ECX[2] = in_ECX[2] + 1;
            in_ECX[1] = in_ECX[1] + -1;
            iVar5 = 0;
            bVar1 = *(byte *)*in_ECX;
            *in_ECX = (int)((byte *)*in_ECX + 1);
            *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)bVar1 * 0x100;
            *(undefined4 *)in_ECX[7] = 5;
switchD_00aafa12_caseD_5:
            if (in_ECX[1] != 0) {
              in_ECX[2] = in_ECX[2] + 1;
              in_ECX[1] = in_ECX[1] + -1;
              bVar1 = *(byte *)*in_ECX;
              *in_ECX = (int)((byte *)*in_ECX + 1);
              *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)bVar1;
              in_ECX[0xc] = ((undefined4 *)in_ECX[7])[2];
              *(undefined4 *)in_ECX[7] = 6;
              return 2;
            }
          }
        }
        return iVar5;
      case 4:
        goto switchD_00aafa12_caseD_4;
      case 5:
        goto switchD_00aafa12_caseD_5;
      case 6:
        *puVar2 = 0xd;
        in_ECX[6] = (int)"need dictionary";
        *(undefined4 *)(in_ECX[7] + 4) = 0;
        return -2;
      case 7:
        iVar5 = FUN_00abd900(iVar5);
        if (iVar5 == -3) {
          *(undefined4 *)in_ECX[7] = 0xd;
          *(undefined4 *)(in_ECX[7] + 4) = 0;
          iVar5 = -3;
        }
        else {
          if (iVar5 == 0) {
            return 0;
          }
          if (iVar5 != 1) {
            return iVar5;
          }
          iVar5 = 0;
          FUN_00abd870(in_ECX[7] + 4);
          puVar4 = (undefined4 *)in_ECX[7];
          if (puVar4[3] == 0) {
            *puVar4 = 8;
            goto switchD_00aafa12_caseD_8;
          }
          *puVar4 = 0xc;
        }
        break;
      case 8:
switchD_00aafa12_caseD_8:
        if (in_ECX[1] == 0) {
          return iVar5;
        }
        in_ECX[2] = in_ECX[2] + 1;
        in_ECX[1] = in_ECX[1] + -1;
        iVar5 = 0;
        bVar1 = *(byte *)*in_ECX;
        *in_ECX = (int)((byte *)*in_ECX + 1);
        *(uint *)(in_ECX[7] + 8) = (uint)bVar1 << 0x18;
        *(undefined4 *)in_ECX[7] = 9;
      case 9:
        if (in_ECX[1] == 0) {
          return iVar5;
        }
        in_ECX[2] = in_ECX[2] + 1;
        in_ECX[1] = in_ECX[1] + -1;
        iVar5 = 0;
        bVar1 = *(byte *)*in_ECX;
        *in_ECX = (int)((byte *)*in_ECX + 1);
        *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)bVar1 * 0x10000;
        *(undefined4 *)in_ECX[7] = 10;
switchD_00aafa12_caseD_a:
        if (in_ECX[1] == 0) {
          return iVar5;
        }
        in_ECX[2] = in_ECX[2] + 1;
        in_ECX[1] = in_ECX[1] + -1;
        iVar5 = 0;
        bVar1 = *(byte *)*in_ECX;
        *in_ECX = (int)((byte *)*in_ECX + 1);
        *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)bVar1 * 0x100;
        *(undefined4 *)in_ECX[7] = 0xb;
switchD_00aafa12_caseD_b:
        if (in_ECX[1] == 0) {
          return iVar5;
        }
        in_ECX[2] = in_ECX[2] + 1;
        in_ECX[1] = in_ECX[1] + -1;
        bVar1 = *(byte *)*in_ECX;
        *in_ECX = (int)((byte *)*in_ECX + 1);
        *(int *)(in_ECX[7] + 8) = *(int *)(in_ECX[7] + 8) + (uint)bVar1;
        puVar4 = (undefined4 *)in_ECX[7];
        if (puVar4[1] == puVar4[2]) {
          *puVar4 = 0xc;
switchD_00aafa12_caseD_c:
          return 1;
        }
        *puVar4 = 0xd;
        in_ECX[6] = (int)"incorrect data check";
LAB_00aafc0a:
        iVar5 = 0;
        *(undefined4 *)(in_ECX[7] + 4) = 5;
        break;
      case 10:
        goto switchD_00aafa12_caseD_a;
      case 0xb:
        goto switchD_00aafa12_caseD_b;
      case 0xc:
        goto switchD_00aafa12_caseD_c;
      case 0xd:
        return -3;
      }
      puVar2 = (uint *)in_ECX[7];
      uVar3 = *puVar2;
    }
  }
  return -2;
}

