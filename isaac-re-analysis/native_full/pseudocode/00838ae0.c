/* Static decompiler output; not original source. Address 0x00838ae0 */

void FUN_00838ae0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 uVar4;
  float local_10;
  float local_c;
  
  if (*(int *)(in_ECX + 0xc) < 1) {
    *(undefined4 *)(in_ECX + 0xc) = 1;
  }
  else if (*(int *)(in_ECX + 0xc) != 1) goto LAB_00838bf3;
  if (*(int *)(in_ECX + 8) == 0) {
    uVar1 = FUN_006eef60();
    iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    iVar3 = *(int *)(in_ECX + 0x24) % iVar2;
    iVar2 = *(int *)(in_ECX + 0x24) / iVar2;
    uVar4 = 6;
  }
  else {
    if (*(int *)(in_ECX + 8) != 1) goto LAB_00838bf3;
    uVar1 = FUN_006eef60();
    iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    iVar3 = *(int *)(in_ECX + 0x24) % iVar2;
    iVar2 = *(int *)(in_ECX + 0x24) / iVar2;
    uVar4 = 9;
  }
  local_10 = (float)iVar3 * 40.0 + 40.0;
  local_c = (float)iVar2 * 40.0 + 120.0;
  uVar1 = FUN_006fe410(1000,uVar4,&local_10,&DAT_00c7b640,0,0,uVar1,0);
  *(undefined4 *)(in_ECX + 0x154) = uVar1;
LAB_00838bf3:
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    uVar1 = 0;
    if (*(int *)(in_ECX + 0xc) == 1) {
      uVar1 = 1000;
    }
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = uVar1
    ;
  }
  return;
}

