/* Static decompiler output; not original source. Address 0x00a286f0 */

void FUN_00a286f0(undefined4 *param_1)

{
  undefined1 *puVar1;
  int in_ECX;
  undefined1 local_10 [4];
  undefined4 local_c;
  
  if (*(int **)(in_ECX + 4) == (int *)0x0) {
    local_c = 0;
    puVar1 = local_10;
  }
  else {
    puVar1 = (undefined1 *)(**(code **)(**(int **)(in_ECX + 4) + 0x20))(local_10);
  }
  param_1[1] = *(undefined4 *)(puVar1 + 4);
  *param_1 = KAGE::System::UserProfile::vftable;
  return;
}

