/* Static decompiler output; not original source. Address 0x00857400 */

undefined4 FUN_00857400(void)

{
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 8)) {
  case 0:
    return *(undefined4 *)(in_ECX + 0x238);
  case 1:
    return *(undefined4 *)(in_ECX + 0x23c);
  case 2:
    return *(undefined4 *)(in_ECX + 0x240);
  case 3:
    return *(undefined4 *)(in_ECX + 0x244);
  default:
    FUN_00a112c0(8,"Invalid leaderboard type \n");
    return 0;
  }
}

