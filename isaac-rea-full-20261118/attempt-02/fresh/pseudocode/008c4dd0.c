/* Static decompiler output; not original source. Address 0x008c4dd0 */

void FUN_008c4dd0(byte param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *in_ECX = luabridge::Userdata::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

