/* Static decompiler output; not original source. Address 0x00704f20 */

void FUN_00704f20(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(float *)(in_ECX + 0x265b0) <= 0.0) {
    if (*(int *)(DAT_00c71678 + 0x26584) != 0) {
      cVar3 = FUN_009595e0(in_ECX);
      iVar2 = DAT_00c7169c;
      if (cVar3 == '\0') {
        FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n","False");
        iVar1 = DAT_00c71678;
        *(undefined1 *)(iVar2 + 0x15) = 0;
        FUN_0092a7b0(*(undefined4 *)(iVar1 + 0x26584));
        iVar2 = DAT_00c7169c;
        FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",&DAT_00b64ff0);
        *(undefined1 *)(iVar2 + 0x15) = 1;
      }
    }
    *(undefined1 *)(DAT_00c7169c + 0x29fb8) = 1;
    FUN_00959130();
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      FUN_00a0f550(0xff000000);
      *(undefined4 *)(in_ECX + 0x265bc) = 4;
    }
    else {
      uVar5 = 0;
      uVar4 = 1;
      FUN_0090cd10(1,0);
      FUN_00907690(uVar4,uVar5);
      FUN_00a0f550(0xff000000);
      *(undefined4 *)(in_ECX + 0x265bc) = 3;
    }
    *(undefined4 *)(in_ECX + 0x265b8) = 0x3d23d70a;
    *(undefined4 *)(in_ECX + 0x265a4) = local_2c;
    *(undefined4 *)(in_ECX + 0x265a8) = local_28;
    *(undefined4 *)(in_ECX + 0x265ac) = local_24;
    *(undefined4 *)(in_ECX + 0x265b0) = *(undefined4 *)(in_ECX + 0x265b0);
    *(undefined4 *)(in_ECX + 0x265b4) = 0;
    *(float *)(in_ECX + 0x265b0) = *(float *)(in_ECX + 0x265b0) + 0.04;
  }
  return;
}

