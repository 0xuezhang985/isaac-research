/* Static decompiler output; not original source. Address 0x0083d7c0 */

undefined1 FUN_0083d7c0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  if (0 < (int)uVar2) {
    if (*(int *)(param_1 + 0x2c) == 0x46) {
      uVar4 = -(uint)((uVar2 & 0x7ff) != 0) & uVar2 & 0x7ff;
      uVar2 = 0xe;
      if (uVar4 < 0xe) {
        uVar2 = uVar4;
      }
      return *(undefined1 *)(uVar2 + 0x1af20 + DAT_00c71678);
    }
    if (*(int *)(param_1 + 0x2c) == 300) {
      if (((((((*(int *)(param_1 + 0x534) != 0) && (uVar2 != 0x2b)) && (uVar2 != 0x2d)) &&
            ((uVar2 != 0x2f && (uVar2 != 0x33)))) &&
           ((uVar2 != 0x50 && ((uVar2 != 0x32 && (uVar2 != 0x31)))))) && (uVar2 != 0x4e)) &&
         ((uVar2 != 0x29 && ((uVar2 < 0x51 || (0x61 < uVar2)))))) {
        return 0;
      }
      uVar3 = FUN_009b9380();
      cVar1 = FUN_006ac6c0();
      if (cVar1 == '\0') {
        local_c = *(undefined4 *)(param_1 + 0x340);
        local_10 = *(undefined4 *)(param_1 + 0x33c);
        cVar1 = FUN_00823be0(&local_10,uVar3,1);
        if (cVar1 == '\0') {
          return 0;
        }
      }
    }
  }
  return 1;
}

