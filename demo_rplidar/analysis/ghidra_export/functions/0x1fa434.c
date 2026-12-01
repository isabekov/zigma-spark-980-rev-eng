
int FUN_001fa434(int param_1,int param_2)

{
  int local_10;
  int local_c;
  
  local_c = 0;
  local_10 = *(int *)(param_1 + 8);
  if ((*(char *)(param_1 + 0x18) != '\0') && (*(int *)(param_1 + 0x14) <= param_2)) {
    local_c = *(int *)(param_1 + 0x14);
    local_10 = *(int *)(param_1 + 0x10);
  }
  for (; (local_c < param_2 && (local_10 != 0)); local_10 = *(int *)(local_10 + 0x18)) {
    local_c = local_c + 1;
  }
  if (local_c == param_2) {
    *(undefined1 *)(param_1 + 0x18) = 1;
    *(int *)(param_1 + 0x14) = param_2;
    *(int *)(param_1 + 0x10) = local_10;
  }
  else {
    local_10 = 0;
  }
  return local_10;
}

