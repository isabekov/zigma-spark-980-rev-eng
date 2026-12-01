
void FUN_001f685c(int param_1)

{
  uint local_c;
  
  for (local_c = 0; (int)local_c < 0x14; local_c = local_c + 1) {
    if (*(int *)(param_1 + (local_c + 0x3c) * 4) != 0) {
      FUN_001f6760((int)(param_1),(uint)(local_c));
    }
  }
  return;
}

