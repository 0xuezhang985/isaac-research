/* Static decompiler output; not original source. Address 0x00a9c9a0 */

uint FUN_00a9c9a0(void)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  byte *pbVar6;
  
  puVar3 = (undefined4 *)in_ECX[6];
  pbVar6 = (byte *)*puVar3;
  iVar5 = puVar3[1];
  do {
    if (iVar5 == 0) {
      uVar4 = (*(code *)puVar3[3])(in_ECX);
      if ((char)uVar4 == '\0') {
LAB_00a9ca50:
        return uVar4 & 0xffffff00;
      }
      pbVar6 = (byte *)*puVar3;
      iVar5 = puVar3[1];
    }
    bVar2 = *pbVar6;
    while( true ) {
      pbVar6 = pbVar6 + 1;
      iVar5 = iVar5 + -1;
      if (bVar2 == 0xff) break;
      *(int *)(in_ECX[0x69] + 0x14) = *(int *)(in_ECX[0x69] + 0x14) + 1;
      *puVar3 = pbVar6;
      puVar3[1] = iVar5;
      if (iVar5 == 0) {
        uVar4 = (*(code *)puVar3[3])(in_ECX);
        if ((char)uVar4 == '\0') goto LAB_00a9ca50;
        pbVar6 = (byte *)*puVar3;
        iVar5 = puVar3[1];
      }
      bVar2 = *pbVar6;
    }
    do {
      if (iVar5 == 0) {
        uVar4 = (*(code *)puVar3[3])(in_ECX);
        if ((char)uVar4 == '\0') goto LAB_00a9ca50;
        pbVar6 = (byte *)*puVar3;
        iVar5 = puVar3[1];
      }
      uVar4 = (uint)*pbVar6;
      iVar5 = iVar5 + -1;
      pbVar6 = pbVar6 + 1;
    } while (uVar4 == 0xff);
    if (uVar4 != 0) {
      if (*(int *)(in_ECX[0x69] + 0x14) != 0) {
        *(undefined4 *)(*in_ECX + 0x14) = 0x77;
        *(undefined4 *)(*in_ECX + 0x18) = *(undefined4 *)(in_ECX[0x69] + 0x14);
        *(uint *)(*in_ECX + 0x1c) = uVar4;
        (**(code **)(*in_ECX + 4))(in_ECX,0xffffffff);
        *(undefined4 *)(in_ECX[0x69] + 0x14) = 0;
      }
      in_ECX[99] = uVar4;
      *puVar3 = pbVar6;
      puVar3[1] = iVar5;
      return 1;
    }
    piVar1 = (int *)(in_ECX[0x69] + 0x14);
    *piVar1 = *piVar1 + 2;
    *puVar3 = pbVar6;
    puVar3[1] = iVar5;
  } while( true );
}

