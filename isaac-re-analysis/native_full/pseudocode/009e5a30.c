/* Static decompiler output; not original source. Address 0x009e5a30 */

void FUN_009e5a30(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  int in_ECX;
  int local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  if ((*(int *)(in_ECX + 0x38) < param_1) &&
     ((*(int *)(DAT_00c71678 + 0x26630) == 0 || (param_1 <= *(int *)(DAT_00c71678 + 0x26680))))) {
    *(int *)(in_ECX + 0x38) = param_1;
    *(undefined4 *)(in_ECX + 0x3c) = param_2;
    *(undefined4 *)(in_ECX + 0x4c) = param_3;
  }
  local_10 = param_1;
  puVar1 = *(undefined8 **)(in_ECX + 0x80);
  uStack_c = param_2;
  local_8 = CONCAT31(local_8._1_3_,param_4);
  if (puVar1 != *(undefined8 **)(in_ECX + 0x84)) {
    *puVar1 = CONCAT44(param_2,param_1);
    *(undefined4 *)(puVar1 + 1) = local_8;
    *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 0xc;
    return;
  }
  FUN_009d8660(puVar1,&local_10);
  return;
}

