/* Static decompiler output; not original source. Address 0x0092c2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0092c2c0(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  byte ****ppppbVar7;
  int iVar8;
  byte bVar9;
  int in_ECX;
  char *pcVar10;
  byte ****ppppbVar11;
  byte ****ppppbVar12;
  bool bVar13;
  undefined1 local_55;
  byte ***local_3c [4];
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0aad5;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (byte ***)0x0;
  pcVar10 = param_1;
  do {
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  local_24 = uVar3;
  FUN_0040ccd0(param_1,(int)pcVar10 - (int)(param_1 + 1));
  local_14 = 0;
  pbVar4 = (byte *)FUN_0040cf00(uVar3);
  pbVar4[0] = 'B';
  pbVar4[1] = 'i';
  pbVar4[2] = 'n';
  pbVar4[3] = 'd';
  pbVar4[4] = 'i';
  pbVar4[5] = 'n';
  pbVar4[6] = 'g';
  pbVar4[7] = ' ';
  pbVar4[8] = 'o';
  pbVar4[9] = 'f';
  pbVar4[10] = ' ';
  pbVar4[0xb] = 'I';
  pbVar4[0xc] = 's';
  pbVar4[0xd] = 'a';
  pbVar4[0xe] = 'a';
  pbVar4[0xf] = 'c';
  pbVar4[0x10] = 0x20;
  pbVar4[0x11] = 0x52;
  pbVar4[0x12] = 0x65;
  pbVar4[0x13] = 0x70;
  pbVar4[0x14] = 0x65;
  pbVar4[0x15] = 0x6e;
  pbVar4[0x16] = 0x74;
  pbVar4[0x17] = 0x61;
  pbVar4[0x18] = 'n';
  pbVar4[0x19] = 'c';
  pbVar4[0x1a] = 'e';
  pbVar4[0x1b] = '+';
  pbVar4[0x1c] = 0;
  local_14 = CONCAT31(local_14._1_3_,1);
  ppppbVar7 = local_3c;
  if (0xf < local_28) {
    ppppbVar7 = (byte ****)local_3c[0];
  }
  if (local_2c < 0x1c) {
LAB_0092c428:
    ppppbVar7 = local_3c;
    if (0xf < local_28) {
      ppppbVar7 = (byte ****)local_3c[0];
    }
    piVar6 = (int *)FUN_00a24fd0(ppppbVar7);
    if (piVar6 == (int *)0x0) {
      ppppbVar7 = local_3c;
      if (0xf < local_28) {
        ppppbVar7 = (byte ****)local_3c[0];
      }
      FUN_00a112c0(1,"No AB save found! (%s)\n",ppppbVar7);
      local_55 = 0;
    }
    else {
      cVar1 = (**(code **)(*piVar6 + 0x30))();
      if ((cVar1 != '\0') && (iVar8 = _fileno((FILE *)piVar6[3]), -1 < iVar8)) {
        FUN_00a52890();
      }
      uVar2 = FUN_0092b930(piVar6);
      *(undefined1 *)(in_ECX + 0xf8c) = uVar2;
      cVar1 = (**(code **)(*piVar6 + 0x30))();
      if ((cVar1 != '\0') && (iVar8 = _fileno((FILE *)piVar6[3]), -1 < iVar8)) {
        FUN_00a52890();
      }
      (**(code **)(*piVar6 + 0x34))();
      (**(code **)*piVar6)(1);
      local_55 = *(undefined1 *)(in_ECX + 0xf8c);
    }
    FUN_00aef15c(pbVar4,0x20);
    if (0xf < local_28) {
      uVar3 = local_28 + 1;
      ppppbVar7 = (byte ****)local_3c[0];
      if (0xfff < uVar3) {
        ppppbVar7 = (byte ****)local_3c[0][-1];
        uVar3 = local_28 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_3c[0] + (-4 - (int)ppppbVar7))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppbVar7,uVar3);
    }
    ExceptionList = local_1c;
    return local_55;
  }
  iVar8 = -1;
  if (local_2c - 0x1c != -1) {
    iVar8 = local_2c - 0x1c;
  }
  ppppbVar12 = (byte ****)((int)ppppbVar7 + iVar8);
  do {
    if (*(byte *)ppppbVar12 == *pbVar4) {
      uVar3 = 0x18;
      pbVar5 = pbVar4;
      ppppbVar11 = ppppbVar12;
      do {
        if (*ppppbVar11 != *(byte ****)pbVar5) {
          bVar9 = (byte)*ppppbVar11;
          bVar13 = bVar9 < *pbVar5;
          if ((((bVar9 == *pbVar5) &&
               (bVar13 = *(byte *)((int)ppppbVar11 + 1) < pbVar5[1],
               *(byte *)((int)ppppbVar11 + 1) == pbVar5[1])) &&
              (bVar13 = *(byte *)((int)ppppbVar11 + 2) < pbVar5[2],
              *(byte *)((int)ppppbVar11 + 2) == pbVar5[2])) &&
             (bVar13 = *(byte *)((int)ppppbVar11 + 3) < pbVar5[3],
             *(byte *)((int)ppppbVar11 + 3) == pbVar5[3])) {
            uVar3 = 0;
          }
          else {
            uVar3 = -(uint)bVar13 | 1;
          }
          goto LAB_0092c3fa;
        }
        ppppbVar11 = ppppbVar11 + 1;
        pbVar5 = pbVar5 + 4;
        bVar13 = 3 < uVar3;
        uVar3 = uVar3 - 4;
      } while (bVar13);
      uVar3 = 0;
LAB_0092c3fa:
      if (uVar3 == 0) {
        if ((int)ppppbVar12 - (int)ppppbVar7 != -1) {
          FUN_00499580((int)ppppbVar12 - (int)ppppbVar7,0x1c,"Binding of Isaac Afterbirth",0x1b);
        }
        goto LAB_0092c428;
      }
    }
    if (ppppbVar12 == ppppbVar7) goto LAB_0092c428;
    ppppbVar12 = (byte ****)((int)ppppbVar12 + -1);
  } while( true );
}

