/* Static decompiler output; not original source. Address 0x00759e20 */

undefined4 FUN_00759e20(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)(in_ECX + 0x1360) == '\0') {
    if (*(int *)(in_ECX + 0x135c) < 1) {
      return 0;
    }
    *(int *)(in_ECX + 0x135c) = *(int *)(in_ECX + 0x135c) + -1;
    iVar1 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
      *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
      *(undefined4 *)(iVar1 + 0x22edc) = 2;
    }
    FUN_007597e0(2);
    cVar2 = FUN_00771550(0x57,0);
    if (cVar2 != '\0') {
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = FUN_007cb6e0(0x57);
      FUN_00758a70(uVar3,uVar4,uVar5);
      uVar3 = 0x9d;
      if (*(int *)(in_ECX + 0x13c0) == 0x16) {
        uVar3 = 0x266;
      }
      FUN_00956780();
      FUN_0092dc30(uVar3,0x3f800000,2,0,0x3f800000,0);
      uVar3 = FUN_006eef60();
      uVar3 = FUN_006fe410(1000,0x31,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar3,0);
      __RTDynamicCast(uVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                      &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
    }
  }
  return 1;
}

