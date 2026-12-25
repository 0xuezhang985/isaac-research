/* Static decompiler output; not original source. Address 0x004207c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004207c0(int param_1)

{
  float unaff_EDI;
  undefined1 *puVar1;
  undefined1 auStack_1c [4];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (DAT_00c78ed1 != '\0')) {
    FUN_00409030();
    FUN_00409030();
  }
  FUN_009c06a0(local_18);
  puVar1 = local_10;
  (**(code **)(*(int *)(param_1 + 200) + 8))();
  (**(code **)(*(int *)(param_1 + 0xf0) + 8))(auStack_1c);
  FUN_008370b0();
  (**(code **)(*(int *)(param_1 + 0xf0) + 8))(&stack0xffffffd0);
  _DAT_00c78e64 = (float)puVar1 * 0.8;
  _DAT_00c78e68 = unaff_EDI * 0.8;
  if (DAT_00c78ed1 != '\0') {
    if (DAT_00c78e38 == '\0') {
      FUN_0040a030(&stack0xffffffd4,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&stack0xffffffd4,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&stack0xffffffd4,&DAT_00c7b640,&DAT_00c7b640);
  }
  _DAT_00c78e64 = (float)DAT_00c3793c;
  _DAT_00c78e68 = (float)DAT_00c37940;
  return;
}

