/* Static decompiler output; not original source. Address 0x007d3350 */

void FUN_007d3350(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0xd;
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    iVar3 = 8;
  }
  cVar1 = FUN_007706e0(0x3e,0);
  if (((cVar1 != '\0') &&
      (*(int *)(in_ECX + 0x1608) = *(int *)(in_ECX + 0x1608) + 1, iVar3 <= *(int *)(in_ECX + 0x1608)
      )) && (*(char *)(in_ECX + 0x173) == '\0')) {
    uVar2 = 0x9d;
    if (*(int *)(in_ECX + 0x13c0) == 0x16) {
      uVar2 = 0x266;
    }
    FUN_00956780();
    FUN_0092dc30(uVar2,0x3f800000,2,0,0x3f800000,0);
    FUN_00758a70(1,1,0);
    *(int *)(in_ECX + 0x1608) = *(int *)(in_ECX + 0x1608) - iVar3;
    uVar2 = FUN_006eef60();
    uVar2 = FUN_006fe410(1000,0x31,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar2,0);
    iVar3 = __RTDynamicCast(uVar2,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
    *(undefined4 *)(iVar3 + 0xdc) = 0;
    *(undefined4 *)(iVar3 + 0xe0) = 0xc1c00000;
    *(undefined4 *)(iVar3 + 0x358) = 0x3f800000;
  }
  return;
}

