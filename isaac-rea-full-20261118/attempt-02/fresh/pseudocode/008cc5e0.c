/* Static decompiler output; not original source. Address 0x008cc5e0 */

void FUN_008cc5e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar3 = DAT_00c7169c;
  iVar6 = 0;
  iVar1 = *(int *)(DAT_00c7169c + 0x4b0dc);
  iVar2 = *(int *)(DAT_00c7169c + 0x4b0d8);
  do {
    uVar8 = 0;
    iVar7 = in_ECX + 0x114 + iVar6 * 0x120;
    if (*(int *)(iVar7 + 0x80) != 0) {
      do {
        iVar4 = FUN_0040b220(uVar8);
        uVar8 = uVar8 + 1;
        *(undefined1 *)(iVar4 + 0x74) = 0;
      } while (uVar8 < *(uint *)(iVar7 + 0x80));
    }
    iVar7 = FUN_0040b430("Paper");
    *(undefined1 *)(iVar7 + 0x74) = 1;
    if (iVar6 == 0) {
      if (*(int *)(iVar3 + 0x4b0d8) == 2) {
        iVar7 = FUN_0040b430("DailyMode");
        *(undefined1 *)(iVar7 + 0x74) = 1;
        puVar5 = (undefined4 *)FUN_0040b430("DailyMode");
        if (puVar5 == (undefined4 *)0x0) {
          FUN_00a112c0(4,"[warn] no layer named %s\n","DailyMode");
        }
        else {
          FUN_0040a7e0(*(undefined4 *)*puVar5,*(undefined4 *)(in_ECX + 0x7f0));
        }
      }
      else {
        iVar7 = FUN_0040b430("ModeTitle");
        *(undefined1 *)(iVar7 + 0x74) = 1;
        iVar7 = FUN_0040b430(&DAT_00b734e0);
        *(undefined1 *)(iVar7 + 0x74) = 1;
        puVar5 = (undefined4 *)FUN_0040b430("ModeTitle");
        if (puVar5 == (undefined4 *)0x0) {
          FUN_00a112c0(4,"[warn] no layer named %s\n","ModeTitle");
        }
        else {
          FUN_0040a7e0(*(undefined4 *)*puVar5,1);
        }
        iVar7 = *(int *)(iVar3 + 0x4b0dc);
        puVar5 = (undefined4 *)FUN_0040b430(&DAT_00b734e0);
        if (puVar5 == (undefined4 *)0x0) {
          FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b734e0);
        }
        else {
          FUN_0040a7e0(*(undefined4 *)*puVar5,iVar7 + 1);
        }
      }
      iVar7 = FUN_0040b430("Arrows");
      *(undefined1 *)(iVar7 + 0x74) = *(undefined1 *)(in_ECX + 0x229);
    }
    else if (iVar6 == 2) {
      if (iVar1 == 4) {
LAB_008cc99f:
        iVar7 = FUN_0040b430("Password");
        *(undefined1 *)(iVar7 + 0x74) = 1;
        uVar8 = (uint)(*(int *)(iVar3 + 0x4b118) != 0);
        puVar5 = (undefined4 *)FUN_0040b430("Password");
        if (puVar5 != (undefined4 *)0x0) goto LAB_008cc9e5;
        FUN_00a112c0(4,"[warn] no layer named %s\n","Password");
      }
      else {
        iVar7 = FUN_0040b430("TagTitle");
        *(undefined1 *)(iVar7 + 0x74) = 1;
        iVar7 = FUN_0040b430(&DAT_00b75640);
        *(undefined1 *)(iVar7 + 0x74) = 1;
        iVar7 = *(int *)(iVar3 + 0x4b0ec);
        puVar5 = (undefined4 *)FUN_0040b430("TagTitle");
        if (puVar5 == (undefined4 *)0x0) {
          FUN_00a112c0(4,"[warn] no layer named %s\n","TagTitle");
        }
        else {
          FUN_0040a7e0(*(undefined4 *)*puVar5,iVar7 != 0);
        }
        puVar5 = (undefined4 *)FUN_0040b430(&DAT_00b75640);
        if (puVar5 == (undefined4 *)0x0) {
          FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b75640);
        }
        else {
          FUN_0040a7e0(*(undefined4 *)*puVar5,*(undefined4 *)(iVar3 + 0x4b0ec));
        }
        iVar7 = FUN_0040b430("Arrows");
        *(undefined1 *)(iVar7 + 0x74) = *(undefined1 *)(in_ECX + 0x469);
      }
    }
    else if (iVar6 == 1) {
      iVar7 = FUN_0040b430("Players");
      *(undefined1 *)(iVar7 + 0x74) = 1;
      iVar7 = *(int *)(iVar3 + 0x4b0e4);
      puVar5 = (undefined4 *)FUN_0040b430("Players");
      if (puVar5 == (undefined4 *)0x0) {
        FUN_00a112c0(4,"[warn] no layer named %s\n","Players");
      }
      else {
        FUN_0040a7e0(*(undefined4 *)*puVar5,iVar7 + -2);
      }
      iVar7 = FUN_0040b430("Arrows");
      *(undefined1 *)(iVar7 + 0x74) = *(undefined1 *)(in_ECX + 0x349);
    }
    else if (iVar6 == 3) {
      if (iVar1 == 4) {
        iVar7 = FUN_0040b430("ChallengeTitle");
        *(undefined1 *)(iVar7 + 0x74) = 1;
        iVar7 = *(int *)(iVar3 + 0x4b0e0);
        puVar5 = (undefined4 *)FUN_0040b430("ChallengeTitle");
        if (puVar5 == (undefined4 *)0x0) {
          FUN_00a112c0(4,"[warn] no layer named %s\n","ChallengeTitle");
        }
        else {
          FUN_0040a7e0(*(undefined4 *)*puVar5,0 < iVar7);
        }
        iVar7 = FUN_0040b430("Challenge");
        *(undefined1 *)(iVar7 + 0x74) = 1;
        puVar5 = (undefined4 *)FUN_0040b430("Challenge");
        if (puVar5 == (undefined4 *)0x0) {
          FUN_00a112c0(4,"[warn] no layer named %s\n","Challenge");
        }
        else {
          uVar8 = *(uint *)(iVar3 + 0x4b0e0);
LAB_008cc9e5:
          FUN_0040a7e0(*(undefined4 *)*puVar5,uVar8);
        }
      }
      else if (iVar2 != 2) {
        iVar7 = FUN_0040b430(&DAT_00b7562c);
        *(undefined1 *)(iVar7 + 0x74) = 1;
        if ((*(int *)(iVar3 + 0x4b100) == 0) && (*(char *)(in_ECX + 0x7e4) == '\0')) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
        puVar5 = (undefined4 *)FUN_0040b430(&DAT_00b7562c);
        if (puVar5 != (undefined4 *)0x0) goto LAB_008cc9e5;
        FUN_00a112c0(4,"[warn] no layer named %s\n",&DAT_00b7562c);
      }
    }
    else if (iVar6 == 4) goto LAB_008cc99f;
    iVar6 = iVar6 + 1;
    if (5 < iVar6) {
      return;
    }
  } while( true );
}

