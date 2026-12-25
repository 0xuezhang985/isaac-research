/* Static decompiler output; not original source. Address 0x0092c7e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0092c7e0(char *param_1)

{
  char cVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  byte ****ppppbVar6;
  int iVar7;
  byte bVar8;
  int in_ECX;
  char *pcVar9;
  byte ****ppppbVar10;
  byte ****ppppbVar11;
  bool bVar12;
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
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (byte ***)0x0;
  pcVar9 = param_1;
  do {
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  local_24 = uVar2;
  FUN_0040ccd0(param_1,(int)pcVar9 - (int)(param_1 + 1));
  local_14 = 0;
  pbVar3 = (byte *)FUN_0040cf00(uVar2);
  pbVar3[0] = 'B';
  pbVar3[1] = 'i';
  pbVar3[2] = 'n';
  pbVar3[3] = 'd';
  pbVar3[4] = 'i';
  pbVar3[5] = 'n';
  pbVar3[6] = 'g';
  pbVar3[7] = ' ';
  pbVar3[8] = 'o';
  pbVar3[9] = 'f';
  pbVar3[10] = ' ';
  pbVar3[0xb] = 'I';
  pbVar3[0xc] = 's';
  pbVar3[0xd] = 'a';
  pbVar3[0xe] = 'a';
  pbVar3[0xf] = 'c';
  pbVar3[0x10] = 0x20;
  pbVar3[0x11] = 0x52;
  pbVar3[0x12] = 0x65;
  pbVar3[0x13] = 0x70;
  pbVar3[0x14] = 0x65;
  pbVar3[0x15] = 0x6e;
  pbVar3[0x16] = 0x74;
  pbVar3[0x17] = 0x61;
  pbVar3[0x18] = 'n';
  pbVar3[0x19] = 'c';
  pbVar3[0x1a] = 'e';
  pbVar3[0x1b] = '+';
  pbVar3[0x1c] = 0;
  local_14 = CONCAT31(local_14._1_3_,1);
  ppppbVar6 = local_3c;
  if (0xf < local_28) {
    ppppbVar6 = (byte ****)local_3c[0];
  }
  if (local_2c < 0x1c) {
LAB_0092c948:
    ppppbVar6 = local_3c;
    if (0xf < local_28) {
      ppppbVar6 = (byte ****)local_3c[0];
    }
    piVar5 = (int *)FUN_00a24fd0(ppppbVar6);
    if (piVar5 == (int *)0x0) {
      ppppbVar6 = local_3c;
      if (0xf < local_28) {
        ppppbVar6 = (byte ****)local_3c[0];
      }
      FUN_00a112c0(1,"No Repentance save found! (%s)\n",ppppbVar6);
      local_55 = 0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x30))();
      if ((cVar1 != '\0') && (iVar7 = _fileno((FILE *)piVar5[3]), -1 < iVar7)) {
        FUN_00a52890();
      }
      cVar1 = FUN_00926f10(piVar5);
      *(bool *)(in_ECX + 0xf8c) = cVar1 != '\0';
      cVar1 = (**(code **)(*piVar5 + 0x30))();
      if ((cVar1 != '\0') && (iVar7 = _fileno((FILE *)piVar5[3]), -1 < iVar7)) {
        FUN_00a52890();
      }
      (**(code **)(*piVar5 + 0x34))();
      (**(code **)*piVar5)(1);
      local_55 = *(undefined1 *)(in_ECX + 0xf8c);
    }
    FUN_00aef15c(pbVar3,0x20);
    if (0xf < local_28) {
      uVar2 = local_28 + 1;
      ppppbVar6 = (byte ****)local_3c[0];
      if (0xfff < uVar2) {
        ppppbVar6 = (byte ****)local_3c[0][-1];
        uVar2 = local_28 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_3c[0] + (-4 - (int)ppppbVar6))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppbVar6,uVar2);
    }
    ExceptionList = local_1c;
    return local_55;
  }
  iVar7 = -1;
  if (local_2c - 0x1c != -1) {
    iVar7 = local_2c - 0x1c;
  }
  ppppbVar11 = (byte ****)((int)ppppbVar6 + iVar7);
  do {
    if (*(byte *)ppppbVar11 == *pbVar3) {
      uVar2 = 0x18;
      pbVar4 = pbVar3;
      ppppbVar10 = ppppbVar11;
      do {
        if (*ppppbVar10 != *(byte ****)pbVar4) {
          bVar8 = (byte)*ppppbVar10;
          bVar12 = bVar8 < *pbVar4;
          if ((((bVar8 == *pbVar4) &&
               (bVar12 = *(byte *)((int)ppppbVar10 + 1) < pbVar4[1],
               *(byte *)((int)ppppbVar10 + 1) == pbVar4[1])) &&
              (bVar12 = *(byte *)((int)ppppbVar10 + 2) < pbVar4[2],
              *(byte *)((int)ppppbVar10 + 2) == pbVar4[2])) &&
             (bVar12 = *(byte *)((int)ppppbVar10 + 3) < pbVar4[3],
             *(byte *)((int)ppppbVar10 + 3) == pbVar4[3])) {
            uVar2 = 0;
          }
          else {
            uVar2 = -(uint)bVar12 | 1;
          }
          goto LAB_0092c91a;
        }
        ppppbVar10 = ppppbVar10 + 1;
        pbVar4 = pbVar4 + 4;
        bVar12 = 3 < uVar2;
        uVar2 = uVar2 - 4;
      } while (bVar12);
      uVar2 = 0;
LAB_0092c91a:
      if (uVar2 == 0) {
        if ((int)ppppbVar11 - (int)ppppbVar6 != -1) {
          FUN_00499580((int)ppppbVar11 - (int)ppppbVar6,0x1c,"Binding of Isaac Repentance",0x1b);
        }
        goto LAB_0092c948;
      }
    }
    if (ppppbVar11 == ppppbVar6) goto LAB_0092c948;
    ppppbVar11 = (byte ****)((int)ppppbVar11 + -1);
  } while( true );
}

