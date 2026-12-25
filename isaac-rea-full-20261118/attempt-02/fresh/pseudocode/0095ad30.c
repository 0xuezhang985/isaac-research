/* Static decompiler output; not original source. Address 0x0095ad30 */

void FUN_0095ad30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar2 = DAT_00c7169c;
  uVar1 = DAT_00c37940;
  local_10 = param_2;
  local_c = param_3;
  *(undefined4 *)(DAT_00c7169c + 0x4ac80) = DAT_00c3793c;
  *(undefined4 *)(iVar2 + 0x4ac84) = uVar1;
  if (*(int *)(iVar2 + 0x4ac18) != 0) {
    FUN_00408e00();
  }
  if (*(char *)(iVar2 + 0x4aced) != '\0') {
    if (*(char *)(iVar2 + 0x4ac54) == '\0') {
      FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
  }
  return;
}

