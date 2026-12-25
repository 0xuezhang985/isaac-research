/* Static decompiler output; not original source. Address 0x007135d0 */

void FUN_007135d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afc9e5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  uVar1 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  local_28 = (float)(int)(*(uint *)(in_ECX + 0x24) % uVar1) * 26.0 + 39.0 + DAT_00c7b640;
  local_24 = (float)(int)(*(uint *)(in_ECX + 0x24) / uVar1) * 26.0 + 39.0 + DAT_00c7b644;
  FUN_0040b220(0);
  FUN_00408590(local_20);
  uVar5 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  uVar4 = 0x713682;
  FUN_0040b220(0);
  FUN_0040c550(&param_2);
  FUN_00408640(uVar4,uVar5);
  if (((*(int *)(in_ECX + 0x74) != 0) && (0 < *(int *)(*(int *)(in_ECX + 0x70) + 0x80))) &&
     (iVar2 = *(int *)(*(int *)(in_ECX + 0x74) + 0x38), -1 < iVar2)) {
    FUN_00409120(&local_28,*(undefined4 *)(*(int *)(in_ECX + 0x78) + iVar2 * 4),&DAT_00c7b640,
                 &DAT_00c7b640,*(int *)(in_ECX + 0x70));
  }
  uVar5 = 0;
  uVar4 = 0x7136df;
  FUN_0040b220(0);
  FUN_0040c550(local_20);
  FUN_00408640(uVar4,uVar5);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_1c != (int *)0x0) {
    cVar3 = (**(code **)(*local_1c + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_20);
    }
  }
  local_8 = 3;
  if (param_3 != (int *)0x0) {
    cVar3 = (**(code **)(*param_3 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&param_2);
    }
  }
  ExceptionList = local_10;
  return;
}

