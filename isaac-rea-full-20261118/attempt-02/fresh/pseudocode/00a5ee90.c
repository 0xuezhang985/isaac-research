/* Static decompiler output; not original source. Address 0x00a5ee90 */

undefined4 FUN_00a5ee90(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (DAT_00c74bf4 == 0) {
    return 0;
  }
  iVar2 = 0;
  if (DAT_00c74bf8 != 0) {
    if (DAT_00c737b8 == 0x37002) {
      iVar2 = 0x320d;
    }
    else if (DAT_00c737b8 == 0x37003) {
      iVar2 = 0x320e;
    }
  }
  if (DAT_00c74bfc != 0) {
    if (DAT_00c737b8 == 0x37004) {
      iVar2 = 0x3207;
    }
    else if (DAT_00c737b8 == 0x37005) {
      iVar2 = 0x3208;
    }
  }
  if ((DAT_00c74c00 == 0) || (DAT_00c737b8 != 0x37007)) {
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = 0x3450;
  }
  puVar1 = (undefined8 *)(*DAT_00c73684)(0xc,DAT_00c73690);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00a69f60(0x10005,0);
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
  }
  *param_1 = (int)puVar1;
  *(undefined4 *)puVar1 = 0x3203;
  *(int *)(*param_1 + 4) = iVar2;
  *(undefined4 *)(*param_1 + 8) = 0x3038;
  return 0x3202;
}

