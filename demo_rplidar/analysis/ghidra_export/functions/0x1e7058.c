
float FUN_001e7058(int param_1,int param_2)

{
  int iVar1;
  int local_10;
  float local_c;
  
  local_c = 100.0;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    iVar1 = (local_10 + param_1 + 0xc) % 0xc;
    if ((*(float *)(&DAT_004d4b5c + iVar1 * 4) != 0.0) &&
       (*(float *)(&DAT_004d4b5c + iVar1 * 4) < local_c)) {
      local_c = *(float *)(&DAT_004d4b5c + iVar1 * 4);
    }
  }
  return local_c;
}

