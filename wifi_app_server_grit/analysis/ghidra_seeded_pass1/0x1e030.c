
bool cJSON_IsFalse(int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = *(char *)(param_1 + 0xc) == '\x01';
  }
  return bVar1;
}

