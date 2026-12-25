/* Static decompiler output; not original source. Address 0x007d93b0 */

void FUN_007d93b0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  local_18 = 0x100000;
  do {
    *(undefined1 *)(in_ECX + 0x20a9) = 0;
    *(undefined1 *)(in_ECX + 0x3b0) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 4;
    FUN_00408830(0);
    iVar3 = DAT_00c7169c;
    _Find_lower_bound<>(local_14,&local_18);
    if ((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) < 0x100001)) {
      iVar5 = local_c;
      iVar3 = *(int *)(iVar3 + 0x2a670);
    }
    else {
      iVar5 = *(int *)(iVar3 + 0x2a670);
      iVar3 = iVar5;
    }
    iVar2 = iVar5 + 0x8c;
    if (iVar5 == iVar3) {
      iVar2 = 0x74;
    }
    FUN_0040bd50(iVar2,0);
    FUN_007bebb0();
    if (*(char *)(DAT_00c71678 + 0x269eb) == '\0') {
      FUN_007abe20("Appear");
    }
    *(undefined4 *)(in_ECX + 0x13bc) = 0x3c;
    FUN_0075bf00();
    *(undefined4 *)(in_ECX + 0x17a4) = *(undefined4 *)(in_ECX + 0x20b0);
    *(undefined4 *)(in_ECX + 0x17a0) = *(undefined4 *)(in_ECX + 0x20ac);
    *(undefined4 *)(in_ECX + 0x17ac) = *(undefined4 *)(in_ECX + 0x20b8);
    *(undefined4 *)(in_ECX + 0x17a8) = *(undefined4 *)(in_ECX + 0x20b4);
    *(undefined4 *)(in_ECX + 0x17b4) = *(undefined4 *)(in_ECX + 0x20c0);
    *(undefined4 *)(in_ECX + 0x17b0) = *(undefined4 *)(in_ECX + 0x20bc);
    *(undefined4 *)(in_ECX + 0x17bc) = *(undefined4 *)(in_ECX + 0x20c8);
    *(undefined4 *)(in_ECX + 0x17b8) = *(undefined4 *)(in_ECX + 0x20c4);
    *(undefined4 *)(in_ECX + 0x16c0) = *(undefined4 *)(in_ECX + 0x20cc);
    *(undefined4 *)(in_ECX + 0x16c4) = *(undefined4 *)(in_ECX + 0x20d0);
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    FUN_00763570();
    iVar3 = *(int *)(in_ECX + 0x1340);
    *(undefined4 *)(in_ECX + 0x134c) = 0;
    *(undefined4 *)(in_ECX + 0x1350) = 0;
    *(undefined4 *)(in_ECX + 0x1348) = 0;
    *(undefined4 *)(in_ECX + 0x1d8c) = 0;
    *(undefined4 *)(in_ECX + 0x1d88) = 0;
    *(undefined4 *)(in_ECX + 0x1da4) = 0;
    if (iVar3 < 1) {
      iVar3 = FUN_007cafe0();
      if (iVar3 == 4) {
        *(undefined4 *)(in_ECX + 0x1344) = 2;
        FUN_007ca840(1);
      }
      else {
        iVar3 = FUN_007cafe0();
        if (iVar3 == 3) {
          *(undefined4 *)(in_ECX + 0x1344) = 4;
          *(undefined4 *)(in_ECX + 0x1340) = 4;
        }
        else {
          iVar3 = FUN_007cafe0();
          *(undefined4 *)(in_ECX + 0x1344) = 0;
          *(uint *)(in_ECX + 0x134c) = (uint)(iVar3 != 2) * 2 + 1;
        }
      }
    }
    else {
      if (3 < iVar3) {
        iVar3 = 3;
      }
      *(int *)(in_ECX + 0x1344) = iVar3;
      iVar3 = FUN_007cafe0();
      if (iVar3 == 3) {
        *(undefined4 *)(in_ECX + 0x1344) = 2;
      }
    }
    FUN_00956780();
    FUN_0092dc30(0x50,0x3f800000,2,0,0x3f800000,0);
    uVar4 = FUN_006eef60();
    FUN_006fe410(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar4,0);
    if (*(int *)(in_ECX + 0x13c0) == 0x23) {
      iVar3 = FUN_007d2000(0x28);
      FUN_007bc740();
      *(undefined1 *)(iVar3 + 0x139a) = 0;
      FUN_00407f10();
      *(undefined4 *)(iVar3 + 0x14c) = 0x3f800000;
      FUN_00408830(0);
      cVar1 = FUN_0040a5d0("Appear",1);
      if (cVar1 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(iVar3 + 0x8c) = 1;
      }
      *(undefined1 *)(iVar3 + 0x1398) = 1;
      *(undefined1 *)(iVar3 + 0x139a) = 0;
      *(undefined4 *)(iVar3 + 0x13bc) = 0x3c;
    }
    in_ECX = *(int *)(in_ECX + 0x1e6c);
  } while ((in_ECX != 0) && (*(char *)(in_ECX + 0x20a9) != '\0'));
  return;
}

